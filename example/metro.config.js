const { getDefaultConfig, mergeConfig } = require('@react-native/metro-config');
const fs = require('fs');
const path = require('path');
const escape = require('escape-string-regexp');
const pack = require('../package.json');

const root = path.resolve(__dirname, '..');
const modules = Object.keys({ ...pack.peerDependencies });

const rnwPath = fs.realpathSync(
  path.resolve(require.resolve('react-native-windows/package.json'), '..')
);

// Create blockList patterns for ROOT node_modules only
const blockListPatterns = modules.map((m) => {
  const modulePath = path.join(root, 'node_modules', m);
  const escapedPath = escape(modulePath).replace(/\\\\/g, '[\\\\/]');
  const pattern = `^${escapedPath}[\\\\/].*$`;
  return new RegExp(pattern);
});

const defaultConfig = getDefaultConfig(__dirname);

/**
 * Metro configuration
 */
const config = {
  watchFolders: [root],

  resolver: {
    platforms: [... defaultConfig.resolver.platforms, 'windows'],
    sourceExts: [...defaultConfig.resolver.sourceExts],

    blockList: blockListPatterns.concat([
      new RegExp(
        `${path.resolve(__dirname, 'windows').replace(/[/\\]/g, '/')}.*`
      ),
      new RegExp(`${rnwPath.replace(/\\/g, '/')}/build/.*`),
      new RegExp(`${rnwPath.replace(/\\/g, '/')}/target/.*`),
      /.*\.ProjectImports\.zip/,
    ]),

    extraNodeModules: modules.reduce((acc, name) => {
      acc[name] = path.join(__dirname, 'node_modules', name);
      return acc;
    }, {}),

    resolveRequest: (context, moduleName, platform) => {
      // Only apply redirects for Windows platform
      if (platform === 'windows') {
        // Redirect bare 'react-native' to 'react-native-windows'
        if (moduleName === 'react-native') {
          return context.resolveRequest(
            { ...context, resolveRequest: undefined },
            'react-native-windows',
            platform
          );
        }

        // Redirect react-native/* paths to react-native-windows/*
        if (moduleName.startsWith('react-native/')) {
          const redirected = moduleName.replace('react-native/', 'react-native-windows/');
          try {
            return context.resolveRequest(
              { ...context, resolveRequest: undefined },
              redirected,
              platform
            );
          } catch (e) {
            // Fall through to default resolution
          }
        }
      }

      return context.resolveRequest(
        { ...context, resolveRequest:  undefined },
        moduleName,
        platform
      );
    },
  },

  transformer: {
    getTransformOptions: async () => ({
      transform: {
        experimentalImportSupport: false,
        inlineRequires: true,
      },
    }),
  },
};

module.exports = mergeConfig(defaultConfig, config);

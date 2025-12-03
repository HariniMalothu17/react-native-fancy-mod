# myfancymod

It exposes `FancyButton` as XAML button which can be used thus:

``` js
  <FancyButton label="Hello, World" />
```

The `//example` app shows the button in action.

**Note**: The XAML toolbar might obscure the button while debugging, so make sure it’s turned off.  Uncheck
_Visual Studio -> Tools -> Options -> Debugging -> XAML Hot Reload -> Common -> Enable in-app toolbar_

## Installation

```sh
npm install myfancymod
```

## Usage


```js
import { multiply } from 'myfancymod';

// ...

const result = multiply(3, 7);
```


## Contributing

See the [contributing guide](CONTRIBUTING.md) to learn how to contribute to the repository and the development workflow.

## License

MIT

---

Made with [create-react-native-library](https://github.com/callstack/react-native-builder-bob)

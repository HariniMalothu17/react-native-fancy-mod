import { Text, View, StyleSheet } from 'react-native';
import { multiply, FancyButton } from 'myfancymod';

const result = multiply(3, 7);

export default function App() {
  return (
    <View style={styles.container}>
      <Text>Result: {result}</Text>
      <FancyButton style={{width: 500, height: 200, backgroundColor: '#61dafb'}} />
    </View>
  );
}

const styles = StyleSheet.create({
  container: {
    flex: 1,
    alignItems: 'center',
    justifyContent: 'center',
  },
});

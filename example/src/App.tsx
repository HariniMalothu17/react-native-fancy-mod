import React from 'react';
import { Text, View, Pressable, StyleSheet } from 'react-native';
import { multiply, FancyButton } from 'myfancymod';

const result = multiply(3, 7);

export default class App extends React.Component {
  labels = ['Dog', 'Cat', 'Rat'];

  state = {
    currentIndex: 0
  };

  handlePress = () => {
    this.setState((prevState) => ({
      currentIndex: (prevState.currentIndex + 1) % this.labels.length
    }));
  };

  render() {
    const { currentIndex } = this.state;

    return (
      <View style={styles.container}>
        <Pressable onPress={this.handlePress}>
          <Text>Result: {result}</Text>
        </Pressable>
        <FancyButton
          label={this.labels[currentIndex]}
          style={{width: 500, height: 200, backgroundColor: '#61dafb'}}
        />
      </View>
    );
  }
}

const styles = StyleSheet. create({
  container: {
    flex: 1,
    alignItems: 'center',
    justifyContent: 'center',
  },
});

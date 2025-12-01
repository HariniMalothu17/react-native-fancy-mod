import Myfancymod from './NativeMyfancymod';

export function multiply(a: number, b: number): number {
  return Myfancymod.multiply(a, b);
}

export {default as FancyButton} from './FancyButtonNativeComponent';
export * from './FancyButtonNativeComponent';

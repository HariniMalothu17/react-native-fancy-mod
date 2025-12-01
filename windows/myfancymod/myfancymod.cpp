#include "pch.h"

#include "myfancymod.h"

namespace winrt::myfancymod
{

// See https://microsoft.github.io/react-native-windows/docs/native-platform for help writing native modules

void Myfancymod::Initialize(React::ReactContext const &reactContext) noexcept {
  m_context = reactContext;
}

double Myfancymod::multiply(double a, double b) noexcept {
  return a * b;
}

} // namespace winrt::myfancymod
#include "pch.h"

#include "ReactPackageProvider.h"
#if __has_include("ReactPackageProvider.g.cpp")
#include "ReactPackageProvider.g.cpp"
#endif

#include "myfancymod.h"
#include "FancyButton.h"

using namespace winrt::Microsoft::ReactNative;

namespace winrt::myfancymod::implementation
{

void ReactPackageProvider::CreatePackage(IReactPackageBuilder const &packageBuilder) noexcept
{
  AddAttributedModules(packageBuilder, true);
  RegisterFancyButtonNativeComponent(packageBuilder);
}

} // namespace winrt::myfancymod::implementation

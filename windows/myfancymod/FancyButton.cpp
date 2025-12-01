#include "pch.h"

#include "FancyButton.h"

namespace winrt::myfancymod::implementation {

void RegisterFancyButtonNativeComponent(
    winrt::Microsoft::ReactNative::IReactPackageBuilder const &packageBuilder) noexcept {
#ifdef RNW_NEW_ARCH
  myfancymodCodegen::RegisterFancyButtonNativeComponent<winrt::myfancymod::implementation::FancyButtonComponentView>(
      packageBuilder,
      [](const winrt::Microsoft::ReactNative::Composition::IReactCompositionViewComponentBuilder &builder) {
        builder.as<winrt::Microsoft::ReactNative::IReactViewComponentBuilder>().XamlSupport(true);
        // Use SetContentIslandComponentViewInitializer
        builder.SetContentIslandComponentViewInitializer(
          [](const winrt::Microsoft::ReactNative::Composition::ContentIslandComponentView &islandView) noexcept {
            auto userData = winrt::make_self<winrt::myfancymod::implementation::FancyButtonComponentView>();
            islandView.Connect(userData->CreateXamlElement().ContentIsland());
            islandView.UserData(*userData);
          });
      });
#endif
}

#ifdef RNW_NEW_ARCH

winrt::Microsoft::UI::Xaml::XamlIsland FancyButtonComponentView::CreateXamlElement() {
  auto button = winrt::Microsoft::UI::Xaml::Controls::Button();
  button.Content(winrt::box_value(L"Button!"));
  // Additional event hookup/properties
  m_island = winrt::Microsoft::UI::Xaml::XamlIsland{};
  m_island.Content(button);
  return m_island;
}

#endif // #ifdef RNW_NEW_ARCH

} // namespace winrt::testlib::implementation

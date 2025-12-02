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
            userData->InitializeContentIsland(islandView);
            islandView.UserData(*userData);
          });
      });
#endif
}

#ifdef RNW_NEW_ARCH

void FancyButtonComponentView::InitializeContentIsland(
  const winrt::Microsoft::ReactNative::Composition::ContentIslandComponentView &islandView) {
  auto button = winrt::Microsoft::UI::Xaml::Controls::Button();
  // Additional event hookup/properties
  m_island = winrt::Microsoft::UI::Xaml::XamlIsland{};
  m_island.Content(button);
  islandView.Connect(m_island.ContentIsland());
  m_islandView = winrt::make_weak(islandView);
}

void FancyButtonComponentView::UpdateProps(
    const winrt::Microsoft::ReactNative::ComponentView &view,
    const winrt::com_ptr<myfancymodCodegen::FancyButtonProps> &newProps,
    const winrt::com_ptr<myfancymodCodegen::FancyButtonProps> &oldProps) noexcept {
  BaseFancyButton::UpdateProps(view, newProps, oldProps);
  auto button = m_island.Content().as<winrt::Microsoft::UI::Xaml::Controls::Button>();
  button.Content(winrt::box_value(winrt::to_hstring(newProps->label)));
}

#endif // #ifdef RNW_NEW_ARCH

} // namespace winrt::myfancymod::implementation

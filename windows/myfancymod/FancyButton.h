#pragma once

#include "pch.h"

#ifdef RNW_NEW_ARCH

#include "codegen/react/components/RNMyfancymodSpec/FancyButton.g.h"

#include <winrt/Microsoft.ReactNative.h>
#include <winrt/Microsoft.ReactNative.Composition.h>
#include <winrt/Microsoft.ReactNative.Composition.Experimental.h>
#include <winrt/Microsoft.UI.Xaml.Controls.h>
#include <winrt/Microsoft.UI.Xaml.h>

#endif

namespace winrt::myfancymod::implementation {

void RegisterFancyButtonNativeComponent(
    winrt::Microsoft::ReactNative::IReactPackageBuilder const &packageBuilder) noexcept;

#ifdef RNW_NEW_ARCH

struct FancyButtonComponentView : winrt::implements<FancyButtonComponentView, winrt::IInspectable>,
  myfancymodCodegen::BaseFancyButton<FancyButtonComponentView> {

  void InitializeContentIsland(
    const winrt::Microsoft::ReactNative::Composition::ContentIslandComponentView &islandView);

  void UpdateProps(
    const winrt::Microsoft::ReactNative::ComponentView &/*view*/,
    const winrt::com_ptr<myfancymodCodegen::FancyButtonProps> &newProps,
    const winrt::com_ptr<myfancymodCodegen::FancyButtonProps> &oldProps) noexcept override;

 private:
  winrt::weak_ref<winrt::Microsoft::ReactNative::Composition::ContentIslandComponentView> m_islandView;
  winrt::Microsoft::UI::Xaml::XamlIsland m_island{nullptr};
};

#endif // #ifdef RNW_NEW_ARCH

} // namespace winrt::myfancymod::implementation

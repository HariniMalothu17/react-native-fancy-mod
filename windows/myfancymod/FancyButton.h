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

  winrt::Microsoft::UI::Xaml::XamlIsland CreateXamlElement();

 private:
  winrt::Microsoft::UI::Xaml::XamlIsland m_island{nullptr};
};

#endif // #ifdef RNW_NEW_ARCH

} // namespace winrt::testlib::implementation

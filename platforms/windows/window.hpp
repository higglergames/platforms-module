#pragma once

#include "core/base/window.hpp"

namespace platforms::windows
{
    class Window : public core::base::Window
    {
    public:
        void show() const noexcept override;

        void set_title(std::string_view title) const noexcept override;

    protected:
         Window() = default;
        ~Window() = default;

        HWND _handle { };
    };
}
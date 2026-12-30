#include "window.hpp"

#include "core/utf8.hpp"

namespace platforms::windows
{
    void Window::show() const noexcept
    {
        ShowWindow(_handle, SW_SHOW);
    }

    void Window::set_title(const std::string_view title) const noexcept
    {
        SetWindowTextW(_handle, core::utf8::to_path(title).c_str());
    }
}
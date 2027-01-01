#pragma once

#include "core/window_settings.hpp"

namespace core::base
{
    class Window
    {
    public:
        Window() = default;
        virtual ~Window() = default;

        Window(const Window&) = delete;
        Window& operator=(const Window&) = delete;

        virtual void  create(const window_settings& settings) = 0;
        virtual void destroy() = 0;

        virtual void show() const noexcept = 0;

        virtual void set_title(std::string_view title) const noexcept = 0;
        virtual void set_fullscreen(bool fullscreen) = 0;

        [[nodiscard]] virtual bool fullscreen() const = 0;
    };
}
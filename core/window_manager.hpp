#pragma once

#include "base/window.hpp"
#include "base/window_events.hpp"

namespace core
{
    class WindowManager
    {
    public:
        void init(std::unique_ptr<base::Window> window, const window_settings& settings);
        void release();

        [[nodiscard]] base::Window&       window() const;
        [[nodiscard]] base::WindowEvents& window_events() const;

    private:
        std::unique_ptr<base::Window>       _window;
        std::unique_ptr<base::WindowEvents> _window_events;
    };
}

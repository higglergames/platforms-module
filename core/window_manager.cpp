#include "window_manager.hpp"

namespace core
{
    void WindowManager::init(std::unique_ptr<base::Window> window, const window_settings& settings)
    {
        assert(window != nullptr);

        _window = std::move(window);
        _window->create(settings);
    }

    void WindowManager::release()
    {
        assert(_window != nullptr);

        _window_events = nullptr;

        _window->destroy();
        _window = nullptr;
    }

    base::Window& WindowManager::window() const
    {
        assert(_window != nullptr);

        return *_window;
    }

    base::WindowEvents& WindowManager::window_events() const
    {
        assert(_window_events != nullptr);

        return *_window_events;
    }
}

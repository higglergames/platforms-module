#pragma once

namespace core::base
{
    class WindowEvents
    {
    public:
        WindowEvents() = default;
        virtual ~WindowEvents() = default;

        WindowEvents(const WindowEvents&) = delete;
        WindowEvents& operator=(const WindowEvents&) = delete;
    };
}
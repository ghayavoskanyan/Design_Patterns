#pragma once
#include <string>

class PlatformImpl {
public:
    virtual ~PlatformImpl() = default;
    virtual void RenderWindow(const std::string& title) const = 0;
};
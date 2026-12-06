#pragma once
#include <iostream>
#include "PlatformImpl.cpp"

class MacPlatform : public PlatformImpl {
public:
    void RenderWindow(const std::string& title) const override {
        std::cout << "[macOS] Rendering window: " << title << "\n";
    }
};
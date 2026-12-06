#pragma once
#include <iostream>
#include "PlatformImpl.cpp"

class WinPlatform : public PlatformImpl {
public:
    void RenderWindow(const std::string& title) const override {
        std::cout << "[Windows] Rendering window: " << title << "\n";
    }
};
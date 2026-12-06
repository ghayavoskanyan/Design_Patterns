#pragma once
#include <string>
#include "PlatformImpl.cpp"

class Application {
public:
    explicit Application(PlatformImpl* impl) : platform(impl) {}
    virtual ~Application() = default;

    virtual void Run() const {
        platform->RenderWindow("Main App Window");
    }

protected:
    PlatformImpl* platform; // Bridge (Composition) դեպի Implementation
};

class DialogApplication : public Application {
public:
    explicit DialogApplication(PlatformImpl* impl) : Application(impl) {}

    void Run() const override {
        platform->RenderWindow("Dialog Box");
    }
};
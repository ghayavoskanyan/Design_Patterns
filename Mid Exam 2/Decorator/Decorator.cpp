#pragma once
#include "Component.cpp"

class Decorator : public Component {
protected:
    Component* m_component; 

public:
    explicit Decorator(Component* component) : m_component{component} {}

    void draw() override {
        m_component->draw(); 
    }
};
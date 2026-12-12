#pragma once
#include <iostream>
#include "Decorator.cpp"

class Bordered : public Decorator {
private:
    int m_width;

public:
    Bordered(Component* component, int width)
        : Decorator{component}, m_width{width} {}

    void draw() override {
        Decorator::draw();
        std::cout << "Adding border of width " << m_width << std::endl;
    }
};
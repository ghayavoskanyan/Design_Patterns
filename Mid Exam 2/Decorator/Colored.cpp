#pragma once
#include <iostream>
#include <string>
#include "Decorator.cpp"

class Colored : public Decorator {
private:
    std::string m_color; 

public:
    Colored(Component* component, const std::string& color)
        : Decorator{component}, m_color{color} {}

    void draw() override {
        Decorator::draw(); 
        std::cout << "Adding color " << m_color << std::endl; 
    }
};
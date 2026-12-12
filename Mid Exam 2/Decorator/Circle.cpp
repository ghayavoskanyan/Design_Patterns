#pragma once
#include <iostream>
#include "Component.cpp"

class Circle : public Component {
public:
    void draw() override {
        std::cout << "Drawing a circle" << std::endl;
    }
};
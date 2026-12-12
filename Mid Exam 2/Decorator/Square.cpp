#pragma once
#include <iostream>
#include "Component.cpp"

class Square : public Component {
public:
    void draw() override {
        std::cout << "Drawing a square" << std::endl;
    }
};
/*es mer obj adapter-n a*/

#pragma once
#include <iostream>
#include "Shape.cpp"
#include "TextView.cpp"

class TextShape : public Shape {
public:
    explicit TextShape(TextView* tv) : textView(tv) {}

    void BoundingBox(int& x, int& y, int& width, int& height) const override {
        textView->GetOrigin(x, y);
        textView->GetExtent(width, height);
    }

    void CreateManipulator() const override {
        std::cout << "TextManipulator created for TextShape.\n";
    }

    bool IsEmpty() const {
        return textView->IsEmpty();
    }

private:
    TextView* textView;
};
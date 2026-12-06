/*es mer client-n a*/

#include <iostream>
#include "Shape.cpp"
#include "TextView.cpp"
#include "TextShape.cpp"

void DrawInEditor(const Shape* shape) {
    int x, y, w, h;
    shape->BoundingBox(x, y, w, h);
    std::cout << "Drawing Shape at (" << x << ", " << y
              << ") with size " << w << "x" << h << "\n";
    shape->CreateManipulator();
}

int main() {
    TextView* rawText = new TextView(10, 20, 100, 50);
    Shape* adaptedText = new TextShape(rawText);

    DrawInEditor(adaptedText);

    delete adaptedText;
    delete rawText;
    return 0;
}
#include <iostream>
#include "Component.cpp"
#include "Circle.cpp"
#include "Square.cpp"
#include "Colored.cpp"
#include "Bordered.cpp"

int main() {
    Component* circle = new Circle();
    Component* square = new Square();

    circle->draw();
    square->draw();

    std::cout << "---\n";

    Component* colored_circle = new Colored(circle, "red");
    Component* bordered_square = new Bordered(square, 5);

    colored_circle->draw();
    bordered_square->draw();

    std::cout << "---\n";

    Component* a = new Bordered(new Colored(circle, "red"), 5);
    a->draw();

    delete a;
    delete bordered_square;
    delete colored_circle;
    delete square;
    delete circle;

    return 0;
}
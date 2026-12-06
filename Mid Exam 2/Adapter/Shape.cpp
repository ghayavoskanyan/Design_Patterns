/*es mer target-n a*/

#pragma once

class Shape {
public:
    virtual ~Shape() = default;
    virtual void BoundingBox(int& x, int& y, int& width, int& height) const = 0;
    virtual void CreateManipulator() const = 0;
};
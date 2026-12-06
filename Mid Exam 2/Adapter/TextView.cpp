/*es mer adaptee-n a*/

#pragma once

class TextView {
public:
    TextView(int x, int y, int w, int h)
        : originX(x), originY(y), width(w), height(h) {}

    void GetOrigin(int& x, int& y) const {
        x = originX;
        y = originY;
    }

    void GetExtent(int& w, int& h) const {
        w = width;
        h = height;
    }

    virtual bool IsEmpty() const {
        return width == 0 || height == 0;
    }

private:
    int originX, originY;
    int width, height;
};
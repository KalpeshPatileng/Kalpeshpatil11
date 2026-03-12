#include <iostream>
using namespace std;

class Box {
private:
    int length, width, height;

public:
    // Parameterized constructor
    Box(int l, int w, int h) {
        length = l;
        width = w;
        height = h;
    }

    // setDimensions using this pointer
    void setDimensions(int length, int width, int height) {
        this->length = length;
        this->width = width;
        this->height = height;
    }

    int volume() {
        return length * width * height;
    }
};

int main() {
    // Initialization using constructor
    Box b1(2,3,4);

    cout << "Volume (constructor): " << b1.volume() << endl;

    // Assignment using function
    b1.setDimensions(5,6,7);

    cout << "Volume (after setDimensions): " << b1.volume() << endl;

    return 0;
}
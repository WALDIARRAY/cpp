// O – Open/Closed Principle (OCP)
// A class should be open for extension but closed for modification


#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() = 0;
    virtual ~Shape() = default;
};

class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing Circle";
    }
};

int main() {
    Circle c;
    c.draw();

    return 0;
}


// We can add new shapes such as Rectangle without modifying the existing Circle class
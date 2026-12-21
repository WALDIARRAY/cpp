// I – Interface Segregation Principle (ISP)
// A class should not be forced to implement methods it doesn't need



#include <iostream>
using namespace std;

class Printable {
public:
    virtual void print() = 0;
    virtual ~Printable() = default;
};

class Scanner {
public:
    virtual void scan() = 0;
    virtual ~Scanner() = default;
};

class Printer : public Printable {
public:
    void print() override {
        cout << "Printing document";
    }
};

int main() {
    Printer p;
    p.print();

    return 0;
}

//A Printer only needs printing It isn't forced to implement scanning
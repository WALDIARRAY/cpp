/*    TYPES OF INHERITANCE

1) Single inheritance = single parent ---> single child class(above example)
2) multi level inheritance = parent ----> parent ---> single child class
3) multiple inheritance = 1 child class derived from 2 parnets class
4) heirarchial inheritance = multiple child class inherit from single parent class
5) hybrid inheritance = mix of everything

*/


#include <iostream>
using namespace std;

// =====================================
// 1. SINGLE INHERITANCE
// One parent -> One child
// =====================================

class Animal {
public:
    void eat() {
        cout << "Animal is eating" << endl;
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << "Dog is barking" << endl;
    }
};


// =====================================
// 2. MULTILEVEL INHERITANCE
// Grandparent -> Parent -> Child
// =====================================

class LivingThing {
public:
    void breathe() {
        cout << "Living thing is breathing" << endl;
    }
};

class Mammal : public LivingThing {
public:
    void walk() {
        cout << "Mammal is walking" << endl;
    }
};

class Human : public Mammal {
public:
    void speak() {
        cout << "Human is speaking" << endl;
    }
};


// =====================================
// 3. MULTIPLE INHERITANCE
// Multiple parents -> One child
// =====================================

class Father {
public:
    void fatherSkill() {
        cout << "Father's skill" << endl;
    }
};

class Mother {
public:
    void motherSkill() {
        cout << "Mother's skill" << endl;
    }
};

class Child : public Father, public Mother {
public:
    void ownSkill() {
        cout << "Child's own skill" << endl;
    }
};


// =====================================
// 4. HIERARCHICAL INHERITANCE
// One parent -> Multiple children
// =====================================

class Shape {
public:
    void display() {
        cout << "This is a shape" << endl;
    }
};

class Circle : public Shape {
public:
    void drawCircle() {
        cout << "Drawing circle" << endl;
    }
};

class Rectangle : public Shape {
public:
    void drawRectangle() {
        cout << "Drawing rectangle" << endl;
    }
};


// =====================================
// 5. HYBRID INHERITANCE
// Combination of two or more types
// Here: Multiple + Multilevel inheritance
// =====================================

class A {
public:
    void showA() {
        cout << "Class A" << endl;
    }
};

class B : public A {
public:
    void showB() {
        cout << "Class B" << endl;
    }
};

class C {
public:
    void showC() {
        cout << "Class C" << endl;
    }
};

class D : public B, public C {
public:
    void showD() {
        cout << "Class D" << endl;
    }
};


// =====================================
// MAIN FUNCTION
// =====================================

int main() {

    cout << "\nSingle Inheritance:" << endl;
    Dog d;
    d.eat();
    d.bark();


    cout << "\nMultilevel Inheritance:" << endl;
    Human h;
    h.breathe();
    h.walk();
    h.speak();


    cout << "\nMultiple Inheritance:" << endl;
    Child c;
    c.fatherSkill();
    c.motherSkill();
    c.ownSkill();


    cout << "\nHierarchical Inheritance:" << endl;
    Circle cir;
    cir.display();
    cir.drawCircle();

    Rectangle rect;
    rect.display();
    rect.drawRectangle();


    cout << "\nHybrid Inheritance:" << endl;
    D obj;
    obj.showA();
    obj.showB();
    obj.showC();
    obj.showD();

    return 0;
}
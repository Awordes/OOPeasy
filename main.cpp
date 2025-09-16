#include <iostream>
#include <string>

using namespace std;

class Animal {
private:
    string Type;
    string Voice;

public:
    Animal(string type, string voice)
        : Type(type), Voice(voice) {}

    virtual void Say() {
        cout << Type << " says " << Voice << "!" << endl;
    }
};

class Dog : public Animal {
public:
    Dog() : Animal("Dog", "Woof") {}
};

class Cat : public Animal {
public:
    Cat() : Animal("Cat", "Meow") {}
};

class Turtle : public Animal {
public:
    Turtle() : Animal("Turtle", "") {}

    void Say() override {
        cout << "<silence>" << endl;
    }
};

void CallAnimal(Animal& animal) {
    animal.Say();
}

int main() {
    Cat cat;
    Dog dog;
    Turtle turtle;

    CallAnimal(cat); // Cat says Meow!
    CallAnimal(dog); // Dog says Woof!
    CallAnimal(turtle); // <silence>

    return 0;
}

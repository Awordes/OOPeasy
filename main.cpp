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

    void Say() {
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

int main() {
    Cat cat;
    Dog dog;

    cat.Say(); // Cat says Meow!
    dog.Say(); // Dog says Woof!

    return 0;
}

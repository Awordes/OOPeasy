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

void CallAnimal(Cat& cat) {
    cat.Say();
}

void CallAnimal(Dog& dog) {
    dog.Say();
}

int main() {
    Cat cat;
    Dog dog;

    CallAnimal(cat); // Cat says Meow!
    CallAnimal(dog); // Dog says Woof!

    return 0;
}

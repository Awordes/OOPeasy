#include <iostream>
#include <string>

using namespace std;

class Animal {
public:
    string Type;
    string Voice;

    Animal(string type, string voice)
        : Type(type), Voice(voice) {}

    void Say() {
        cout << Type << " says " << Voice << "!" << endl;
    }
};

int main() {
    Animal cat("Cat", "Meow");
    Animal dog("Dog", "Woof");

    cat.Say(); // Cat says Meow!
    dog.Say(); // Dog says Woof!

    dog.Voice = cat.Voice;
    dog.Say(); // Dog says Meow! <ERROR!!!!>

    return 0;
}

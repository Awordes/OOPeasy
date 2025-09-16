#include <iostream>
#include <string>

using namespace std;

class Animal {
public:
    void Say(string type, string voice) {
        cout << type << " says " << voice << "!" << endl;
    }
};

int main() {
    Animal animal;
    animal.Say("Cat", "Meow"); // Cat says Meow!
    animal.Say("Dog", "Woof"); // Dog says Woof!
    return 0;
}

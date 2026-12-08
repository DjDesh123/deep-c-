#include <iostream>
#include <string>

using namespace std;


static int getAge() {
    int age;
    std::cout << "Enter your age: ";
    std::cin >> age;

    return age;
}

static string getName() {
    string name;
    std::cout << "Enter your name: ";
    std::cin >> name;

    return name;
}

int main() {
    int age = getAge();
    string name = getName();
    std::cout << "Hello, " << name << "! You are " << age << " years old." << std::endl;
    return 0;
}
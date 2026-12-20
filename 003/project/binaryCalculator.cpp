#include <iostream>
#include <cstdint>
#include <utility>

using namespace std;

static uint8_t addBinary(uint8_t a, uint8_t b);
static uint8_t subtractBinary(uint8_t a, uint8_t b);
static uint8_t multiplyBinary(uint8_t a, uint8_t b);
static uint8_t divideBinary(uint8_t a, uint8_t b);
static void mainMenu();
static std::pair<uint8_t, uint8_t> getInputs();

int main() {
    std::cout << "Welcome to the Binary Calculator!" << std::endl;
    mainMenu();

    return 0;
}

static void mainMenu(){
    const int ADD = 1;
    const int SUBTRACT = 2;
    const int MULTIPLY = 3;
    const int DIVIDE = 4;
    int choice;
    
    do{
        std::cout << "What would you like to do?" << std::endl;
        
        std::cout << "1. Add" << std::endl;
        std::cout << "2. Subtract" << std::endl;
        std::cout << "3. Multiply" << std::endl;
        std::cout << "4. Divide" << std::endl;
        std::cin >> choice;

        auto [a, b] = getInputs();
        uint8_t result;

        switch(choice){
            case (ADD):
                result = addBinary(a, b);
                std::cout << "Result: " << static_cast<int>(result) << std::endl;
                break;
            case (SUBTRACT):
                result = subtractBinary(a, b);
                std::cout << "Result: " << static_cast<int>(result) << std::endl;
                break;
            case (MULTIPLY):
                result = multiplyBinary(a, b);
                std::cout << "Result: " << static_cast<int>(result) << std::endl;
                break;
            case (DIVIDE):
                result = divideBinary(a, b);
                std::cout << "Result: " << static_cast<int>(result) << std::endl;
                break;
            default:
                std::cout << "Invalid choice. Please try again." << std::endl;  
        }
    }while(choice < 1 || choice > 4);
}

static uint8_t addBinary(uint8_t a, uint8_t b) {
    return a + b;
}

static uint8_t subtractBinary(uint8_t a, uint8_t b) {
    return a - b;
}

static uint8_t multiplyBinary(uint8_t a, uint8_t b) {
    return a * b;
}

static uint8_t divideBinary(uint8_t a, uint8_t b) {
    return a / b;
}
static std::pair<uint8_t, uint8_t> getInputs() {
    uint8_t input1, input2;

    std::cout << "Enter the first number: ";
    std::cin >> input1;
    std::cout << "Enter the second number: ";
    std::cin >> input2;
    return {input1, input2};      
}
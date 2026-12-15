#include <iostream>

void mainMenu();
void celsiusToFahrenheit();
void metersToKilometers();
void kilogramsToGrams();

using namespace std;

int main(){

    std::cout << "Welcome to the Measurement Converter!" << std::endl;
    mainMenu();

    return 0;
}

void mainMenu(){
    const int CELSIUS_TO_FAHRENHEIT = 1;
    const int METERS_TO_KILOMETERS = 2;
    const int KILOGRAMS_TO_GRAMS = 3;
    int choice;
    
    do{
        std::cout << "What would you like to convert?" << std::endl;
        std::cout << "1. Celsius to Fahrenheit" << std::endl;
        std::cout << "2. Meters to Kilometers" << std::endl;
        std::cout << "3. Kilograms to Grams" << std::endl;
        std::cin >> choice;

        switch(choice){
            case (CELSIUS_TO_FAHRENHEIT):
                celsiusToFahrenheit();
                break;
            case (METERS_TO_KILOMETERS):
                metersToKilometers();
                break;
            case (KILOGRAMS_TO_GRAMS):
                kilogramsToGrams();
                break;
            default:
                std::cout << "Invalid choice. Please try again." << std::endl;  
        }
    }while(choice < 1 || choice > 3);
}

void celsiusToFahrenheit() {
    int celsius;
    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    int fahrenheit = (celsius * 9/5) + 32;
    std::cout << "Temperature in Fahrenheit: " << fahrenheit << std::endl;
}

void metersToKilometers(){
    int meters;
    std::cout << "Enter distance in meters: ";
    std::cin >> meters;

    int kilometers = meters / 1000;
    std::cout << "Distance in kilometers: " << kilometers << std::endl;
}

void kilogramsToGrams(){
    int kilograms;
    std::cout << "Enter weight in kilograms: ";
    std::cin >> kilograms;

    int grams = kilograms * 1000;
    std::cout << "Weight in grams: " << grams << std::endl;
}
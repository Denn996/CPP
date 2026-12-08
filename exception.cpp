#include <iostream>
#include <stdexcept>

double divide(int numerator, int denominator) {
    if(denominator == 0) {
        throw std::runtime_error("Division by zero is invalid.");
    }
    return static_cast<double>(numerator) / denominator;
}

int main() {
    int num1, num2;

    std::cout <<"Enter the numerator(integer): ";
    if(!(std::cin >> num1)) {
        std::cerr << "Invalid input. Please enter an integer. \n";
        return 1;
    }

    std::cout << "Enter the denominator(integer): ";
    if(!(std::cin >> num2)) {
        std::cerr << "Invalid input. Please enter an integer. \n";
        return 1;
    }

    try {
        double result = divide(num1, num2);
        std::cout << "Result: " << num1 << " / " << num2 << " = " << result << " \n ";
    }

    catch(const std::runtime_error& e) {
        std::cerr << "Error: " << e.what() << " \n ";
    }
    
    catch(const std::exception& e) {
        std::cerr << "Unexpected error: " << e.what() << " \n ";
    }

    std::cout << "Program finished execution safely. \n";
    return 0;
}
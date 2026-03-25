#include <cstdlib>
#include <ctime>
#include <iostream>

int main() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    const int targetNumber = std::rand() % 100 + 1;

    std::cout << "Welcome to the Number Guessing Game!\n";
    std::cout << "I picked a number between 1 and 100.\n";

    int guess = 0;
    int attempts = 0;

    while (guess != targetNumber) {
        std::cout << "Enter your guess: ";
        if (!(std::cin >> guess)) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Invalid input. Please enter a whole number.\n";
            continue;
        }

        ++attempts;

        if (guess < targetNumber) {
            std::cout << "Too low! Try again.\n";
        } else if (guess > targetNumber) {
            std::cout << "Too high! Try again.\n";
        }
    }

    std::cout << "Congratulations! You guessed the number in "
              << attempts << " attempt(s).\n";
    return 0;
}

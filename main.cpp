#include <cstdlib>
#include <iostream>
#include <ostream>

#define MAX_ROUNDS 7

int main() {
    int  target = rand() % 101;
    int  guess  = 0;
    int  i      = 0;
    bool IS_WON = false;
    std::cout << "guess the number" << std::endl;
    while (i < MAX_ROUNDS && IS_WON == false) {
        std::cout << "enter the number :";
        std::cin >> guess;
        if (guess == target) {
            std::cout << "You won!!" << std::endl;
            IS_WON = true;
        } else if (guess > target) {
            std::cout << "Choose a smaller number !!" << std::endl;
            i++;
        } else if (guess < target) {
            std::cout << "Choose a larger number !!" << std::endl;
            i++;
        }
        if (i == 7) {
            std::cout << "you loose" << std::endl;
            break;
        }
    }
}

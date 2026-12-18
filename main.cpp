#include <iostream>
#include <ostream>
#include <random>

int main() {
    int target = 50;
    int guess  = 0;
    int i      = 0;
    while (i <= 7) {
        std::cin >> guess;
        if (guess == target) {
            std::cout << "You won!!" << std::endl;
            break;
        } else if (guess > target) {
            std::cout << "Choose a smaller number !!" << std::endl;
            i++;
        } else if (guess < target) {
            std::cout << "Choose a larger number !!" << std::endl;
            i++;

        }
        if (i==7) {
          std::cout<<"you loose"<<std::endl;
          break;
        }
    }
}

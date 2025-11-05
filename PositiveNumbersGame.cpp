#include <iostream>
using namespace std;
int main() {

    int variable = 0;

    int totalVariable = 0;

    std::cout << "Welcome User \n";
    do {

        std::cout << "Give positive numbers, or this loop will break \n";
        std::cin >> variable;

        if (variable >= 0) {
            totalVariable = totalVariable + variable;
            std::cout << "\n" << "Keep entering those positive numbers" << "\n";
        }

    } while (variable >= 0);

    std::cout << "\nThe total of the numbers you put in is: " << totalVariable << "\n";

    std::cout << "Thank you for participating in this program";
}
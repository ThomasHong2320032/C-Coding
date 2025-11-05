#include <iostream>

int numRepeat = 0;
int XX = 0;

int main()
{
    std::cout << "What number would you like to find the table of 1 - 10 for? \n";
    std::cin >> XX;
    do
    {
        numRepeat++;
        std::cout << XX << " x " << numRepeat << " = " << XX * numRepeat << "\n";
    } while (numRepeat < 10);
}
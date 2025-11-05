#include <iostream>

int main()
{
    double lengthFoot = 0;
    double widthFoot = 0.0;
    double priceFoot = 0.0;
    double area = 0.0;
    double totalCost = 0.0;

    std::cout << "Enter the length of the room in feet: ";
    std::cin >> lengthFoot;
    std::cout << "Enter the width of the room in feet: ";
    std::cin >> widthFoot;
    std::cout << "Enter the price of the tile used per foot: ";
    std::cin >> priceFoot;

    area = widthFoot * lengthFoot;

    std::cout << "Area of the Tileing is: " << area << std::endl;

    totalCost = priceFoot * area;

    std::cout << "Cost: $" << totalCost << std::endl;

}
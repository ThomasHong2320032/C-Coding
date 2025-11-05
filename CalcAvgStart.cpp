#include <iostream>
#include <iomanip>
using namespace std;

//function prototype
double calcAvg(int n1, int n2, int n3)
{
    double average;
    average = (n1 + n2 + n3) / 3.0;
    return average;
}

int main()
{
    int num1 = 0;
    int num2 = 0;
    int num3 = 0;
    double avg = 0.0;

    cout << "First number: ";
    cin >> num1;
    cout << "Second number: ";
    cin >> num2;
    cout << "Third number: ";
    cin >> num3;

    avg = calcAvg(num1, num2, num3);
    cout << fixed << setprecision(1);
    cout << "Average: " << avg << endl;
    return 0;
}   //end of main function

  //*****function definitions*****
    //end of calcAvg function
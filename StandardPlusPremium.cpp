#include <iostream>
#include <iomanip>
using namespace std;

//function prototypes
//create two function prototypes for the two membership //types. Each will return a double and take the total //amount as a parameter.

double standardMembership(double total);
double plusMembership(double total);
double premiumMembership(double total);


int main()
{
    //create three variables for the member status, the amount due and shipping

    char memberStatus = ' ';
    double cost = 0.0;
    double pointsPercentage = 0.0;

    //ask the user to enter their membership status, as S for standard or P for premium. Verify that only S or P
    // was entered. If not, ask the user to enter the status again.

    do {
        cout << "Enter the member status (1 for standard, 2 for plus, 3 for premium): ";
        cin >> memberStatus;
        if (memberStatus != '1' && memberStatus != '2' && memberStatus != '3')
        {
            cout << "\n" << "Invalid member status. Please enter 1 for standard, 2 for plus, or 3 for premium: ";
        }
    } while (memberStatus != '1' && memberStatus != '2' && memberStatus != '3');

    //ask the user to enter the total amount of the purchase. Verify that the amount is not less than 0.
    do {
        cout << "Enter the cost of how much you purchased this month : $";
        cin >> cost;
        if (cost < 0)
        {
            cout << "\n" << "Invalid cost. Please enter a valid cost: $";
        }
    } while (cost <= 0.0);

    //depending on member status, call the appropriate function to calculate the percentage of points.
    switch (memberStatus) {
    case '1':
        pointsPercentage = standardMembership(cost);
        break;

    case '2':
        pointsPercentage = plusMembership(cost);
        break;

    case '3':
        pointsPercentage = premiumMembership(cost);
        break;
    default:
        cout << "Invalid member status" << endl;
    }
    //display the amount due with fixed precision of 0 decimal places.
    cout << "Points gained: " << fixed << setprecision(0) << cost / pointsPercentage << endl;


    return 0;
}	//end of main function

//*****function definitions*****
//create the three function definitions for the three membership types. Each will return a double and take the total amount as a parameter.

//If the total amount is less than 75, the percentage of points is 5%, if it's more than or equal to 150, the percentage is 10%, and if it's inbetween the two, the percentage is 7.50%.
double standardMembership(double total) {
    double pointsPercentage = 0.0;
    if (total < 75) {
        pointsPercentage = 5.00;
    }
    else if (total >= 150) {
        pointsPercentage = 10.00;
    }
    else {
        pointsPercentage = 7.50;
    }
    return pointsPercentage;
}

//If the total amount is less than $150, the percentage is 6.00. If the total amount is greater than or equal to $150 the percentage is 13.00.
double plusMembership(double total) {
    double pointsPercentage = 0.0;
    if (total < 150) {
        pointsPercentage = 6.00;
    }
    else {
        pointsPercentage = 13.00;
    }
    return pointsPercentage;
}

//If the total amount is less than $200, the percentage is 4.00. If the total amount is or is over 200$, it's 15.00 percent. 
double premiumMembership(double total) {
    double pointsPercentage = 0.0;
    if (total < 200) {
        pointsPercentage = 4.00;
    }
    else {
        pointsPercentage = 15.00;
    }
    return pointsPercentage;
}
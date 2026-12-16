#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    const double PLAN_A = 39.99;
    const double PLAN_B = 59.99;
    const double PLAN_C = 79.99;
    const double EXTRA_GB = 8.00;

    const int PLAN_A_DATA = 2;
    const int PLAN_B_DATA = 8;

    string name;
    char plan;
    double dataUsed, total;

    cout << "Enter customer name: ";
    getline(cin, name);

    cout << "Enter the plan (A, B, or C): ";
    cin >> plan;

    cout << "Enter the number of gigabytes used: ";
    cin >> dataUsed;

    if (plan == 'A' || plan == 'a')
    {
        total = PLAN_A;

        if (dataUsed > PLAN_A_DATA)
            total += (dataUsed - PLAN_A_DATA) * EXTRA_GB;
    }
    else if (plan == 'B' || plan == 'b')
    {
        total = PLAN_B;

        if (dataUsed > PLAN_B_DATA)
            total += (dataUsed - PLAN_B_DATA) * EXTRA_GB;
    }
    else if (plan == 'C' || plan == 'c')
    {
        total = PLAN_C;
    }
    else
    {
        cout << "Invalid plan entered." << endl;
        return 0;
    }

    cout << fixed << setprecision(2);

    cout << "\nCustomer Name: " << name << endl;
    cout << "Plan: " << plan << endl;
    cout << "Gigabytes Used: " << dataUsed << endl;
    cout << "Total Amount Due: $" << total << endl;

    if (plan == 'A' || plan == 'a')
    {
        if (total > PLAN_B)
            cout << "You could save $" << total - PLAN_B
                 << " with Plan B." << endl;

        if (total > PLAN_C)
            cout << "You could save $" << total - PLAN_C
                 << " with Plan C." << endl;
    }
    else if ((plan == 'B' || plan == 'b') && total > PLAN_C)
    {
        cout << "You could save $" << total - PLAN_C
             << " with Plan C." << endl;
    }

    return 0;
}
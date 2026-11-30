#include <iostream>

using namespace std;

int main() {
    float numerator, denominator, result;
    cout << "Enter numerator and denominator :" << endl;
    cin >> numerator;
    cin >> denominator;

    // try block calls the Division function
    try
    {
        if (denominator == 0)
        {
            throw denominator;
        }
        else
        {
            result = numerator / denominator;
            cout << result << endl;
        }

    }
    // catch block catches exception thrown
    // by the Division function
    catch (float den) {
        // prints that exception has occurred
        cout << "Error: Division of numerator with zero "  << endl;
    }
    return 0;
}

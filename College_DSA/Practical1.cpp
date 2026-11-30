#include <iostream>
#include <cmath>

using namespace std;

// Function to count the number of digits
int countDigits(int num) {
    int count = 0;
    while (num != 0) {
        count++;
        num /= 10;
    }
    return count;
}

// Function to check if a number is an Armstrong number
int power(int num, int p)
{
    int ans =1;
    for (int i = 1; i <= p; i++)
    {
        ans *= num;
    }
    return ans;
}
bool isArmstrong(int num) {
    int original = num;
    int digits = countDigits(num);
    int sum = 0;
    
    while (num != 0) {
        int remainder = num % 10;
        sum += power(remainder, digits);
        num /= 10;
    }
    
    return sum == original;
}

int main() {
    cout << "Armstrong numbers between 100 and 2000 are:\n";
    for (int i = 100; i <= 2000; i++) {
        if (isArmstrong(i)) {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}
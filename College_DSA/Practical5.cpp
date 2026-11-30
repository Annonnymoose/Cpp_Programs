#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <chrono>

using namespace std;
using namespace std::chrono;

// Helper: Remove leading zeros
string removeLeadingZeros(string str) {
    size_t nonZeroPos = str.find_first_not_of('0');
    if (nonZeroPos == string::npos) return "0";
    return str.substr(nonZeroPos);
}

// ----------------------------------------------------
// METHOD 1: Primary School Multiplication
// ----------------------------------------------------
string multiplyPrimarySchool(string a, string b) {
    if (a == "0" || b == "0") return "0";
    vector<int> res(a.size() + b.size(), 0);

    for (int i = a.size() - 1; i >= 0; i--) {
        for (int j = b.size() - 1; j >= 0; j--) {
            int mul = (a[i] - '0') * (b[j] - '0');
            int sum = mul + res[i + j + 1];
            res[i + j + 1] = sum % 10;
            res[i + j] += sum / 10;
        }
    }

    string result = "";
    for (int num : res) {
        if (!(result.empty() && num == 0)) {
            result += to_string(num);
        }
    }
    return result.empty() ? "0" : result;
}

// ----------------------------------------------------
// METHOD 2: Karatsuba Algorithm Helpers
// ----------------------------------------------------

// String Addition helper
string addStrings(string a, string b) {
    string res = "";
    int i = a.size() - 1, j = b.size() - 1, carry = 0;
    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;
        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += b[j--] - '0';
        res += to_string(sum % 10);
        carry = sum / 10;
    }
    reverse(res.begin(), res.end());
    return res;
}

// String Subtraction helper (Assumes a >= b)
string subStrings(string a, string b) {
    string res = "";
    int i = a.size() - 1, j = b.size() - 1, borrow = 0;
    while (i >= 0) {
        int valA = a[i] - '0';
        int valB = (j >= 0) ? b[j--] - '0' : 0;
        int diff = valA - valB - borrow;
        if (diff < 0) {
            diff += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        res += to_string(diff);
        i--;
    }
    reverse(res.begin(), res.end());
    return removeLeadingZeros(res);
}

// Ensure both strings have the same length by padding zeros
void padZeros(string& str, int zeros) {
    for (int i = 0; i < zeros; i++) str = "0" + str;
}

// Karatsuba Core Implementation
string multiplyKaratsuba(string a, string b) {
    int n = max(a.size(), b.size());
    // Base Case: If the numbers are small, use the primary school method
    if (n <= 2) { 
        return to_string(stoi(a != "" ? a : "0") * stoi(b != "" ? b : "0"));
    }

    if (a.size() < n) padZeros(a, n - a.size());
    if (b.size() < n) padZeros(b, n - b.size());

    int mid = n / 2;
    int halfLength = n - mid;

    // Split strings
    string x1 = a.substr(0, mid);
    string x0 = a.substr(mid);
    string y1 = b.substr(0, mid);
    string y0 = b.substr(mid);

    // Recursively compute
    string z2 = multiplyKaratsuba(x1, y1);
    string z0 = multiplyKaratsuba(x0, y0);
    string z1 = multiplyKaratsuba(addStrings(x1, x0), addStrings(y1, y0));
    
    // z1 = z1 - z2 - z0
    z1 = subStrings(subStrings(z1, z2), z0);

    // Add trailing zeros
    for (int i = 0; i < 2 * halfLength; i++) z2 += "0";
    for (int i = 0; i < halfLength; i++) z1 += "0";

    // Result = z2 + z1 + z0
    return removeLeadingZeros(addStrings(addStrings(z2, z1), z0));
}

int main() {
    string num1 = "123456789";
    string num2 = "987654321";

    cout << "Input 1: " << num1 << endl;
    cout << "Input 2: " << num2 << endl;

    // Time Primary School Method
    auto start1 = high_resolution_clock::now();
    string res1 = multiplyPrimarySchool(num1, num2);
    auto stop1 = high_resolution_clock::now();
    auto duration1 = duration_cast<microseconds>(stop1 - start1);

    cout << "\nOutput (Primary School Method):\n" << res1 << endl;
    cout << "Time taken: " << duration1.count() << " microseconds" << endl;

    // Time Karatsuba Method
    auto start2 = high_resolution_clock::now();
    string res2 = multiplyKaratsuba(num1, num2);
    auto stop2 = high_resolution_clock::now();
    auto duration2 = duration_cast<microseconds>(stop2 - start2);

    cout << "\nOutput (Karatsuba Method):\n" << res2 << endl;
    cout << "Time taken: " << duration2.count() << " microseconds" << endl;

    return 0;
}
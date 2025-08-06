#include<bits/stdc++.h>
using namespace std;

// Function to convert number to base representation
string toBase(long long num, int base) {
    if (num == 0) return "0";
    string result = "";
    while (num > 0) {
        result = to_string(num % base) + result;
        num /= base;
    }
    return result;
}

bool hasAllDigits(long long num, int base) {
    vector<bool> present(base, false);
    int count = 0;
    
    if (num == 0) {
        present[0] = true;
        count = 1;
    }
    
    while (num > 0) {
        int digit = num % base;
        if (!present[digit]) {
            present[digit] = true;
            count++;
        }
        num /= base;
    }
    
    return count == base;
}

int main() {
    // Test case: 4 5, [1, 2, 3, 4]
    int n = 4, b = 5;
    vector<int> arr = {1, 2, 3, 4};
    
    // Calculate K
    long long k = 0;
    long long power = 1;
    for (int i = 0; i < n; i++) {
        k += (long long)arr[i] * power;
        power *= b;
    }
    
    cout << "K = " << k << endl;
    cout << "K in base " << b << " = " << toBase(k, b) << endl;
    
    // Check some values around the expected answers
    vector<long long> testValues = {108, 500, 694, 1086};
    
    for (long long test : testValues) {
        cout << "\nTesting " << test << ":" << endl;
        cout << "In base " << b << ": " << toBase(test, b) << endl;
        cout << "Has all digits: " << (hasAllDigits(test, b) ? "YES" : "NO") << endl;
    }
    
    // Check k + 108 and k + 500
    cout << "\nK + 108 = " << k + 108 << endl;
    cout << "In base " << b << ": " << toBase(k + 108, b) << endl;
    cout << "Has all digits: " << (hasAllDigits(k + 108, b) ? "YES" : "NO") << endl;
    
    cout << "\nK + 500 = " << k + 500 << endl;
    cout << "In base " << b << ": " << toBase(k + 500, b) << endl;
    cout << "Has all digits: " << (hasAllDigits(k + 500, b) ? "YES" : "NO") << endl;
    
    // Find the actual answer
    for (long long x = 0; x <= 1000; x++) {
        if (hasAllDigits(k + x, b)) {
            cout << "\nSmallest X = " << x << endl;
            cout << "K + X = " << k + x << endl;
            cout << "In base " << b << ": " << toBase(k + x, b) << endl;
            break;
        }
    }
    
    return 0;
}

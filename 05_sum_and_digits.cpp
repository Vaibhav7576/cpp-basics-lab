#include <iostream>

using namespace std;

int main() {
    long long n;

    if (!(cin >> n)) {
        return 0;
    }

    long long sum_1_to_n = 0;
    for (long long i = 1; i <= n; ++i) {
        sum_1_to_n += i;
    }

    long long temp = n;
    int digit_count = 0;
    long long digit_sum = 0;

    while (temp > 0) {
        digit_sum += temp % 10;
        temp /= 10;
        digit_count++;
    }

    cout << "Sum 1.." << n << ": " << sum_1_to_n
        << " | Digits: " << digit_count
        << " | Digit Sum: " << digit_sum << endl;

    return 0;
}

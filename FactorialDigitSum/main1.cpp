#include <iostream>
#include <vector>

int main() {
    std::vector<int> digits(1, 1);

    for (int number = 2; number <= 100; ++number) {
        int carry = 0;

        for (int i = 0; i < digits.size(); ++i) {
            int product = digits[i] * number + carry;
            digits[i] = product % 10;
            carry = product / 10;
        }

        while (carry) {
            digits.push_back(carry % 10);
            carry /= 10;
        }
    }

    int sum = 0;
    for (int digit : digits) {
        sum += digit;
    }

    std::cout << sum << '\n';
}
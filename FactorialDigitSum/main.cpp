#include <iostream>

std::string factorial(int n) {
    std::string result = "1";
    for (int i = 2; i <= n; ++i) {
        int carry = 0;
        for (int j = result.size() - 1; j >= 0; --j) {
            int product = (result[j] - '0') * i + carry;
            result[j] = (product % 10) + '0';
            carry = product / 10;
        }
        while (carry > 0) {
            result.insert(result.begin(), (carry % 10) + '0');
            carry /= 10;
        }
    }
    return result;
}

int main() {
    // std::cout << factorial(100) << std::endl;
    std::string fact = factorial(100);
    int sum = 0;
    for (char digit : fact) {
        sum += digit - '0';
    }
    std::cout << sum << std::endl;
    return 0;
}
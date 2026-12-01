#include <iostream>

int main() {
    int sum = 0;
    for (int i = 1; i < 10000; i++) {
        int sum_of_divisors = 0;
        for (int j = 1; j < i / 2 + 1; j++) {
            if (i % j == 0) {
                sum_of_divisors += j;
            }
        }

        int sum_of_divisors_of_sum = 0;
        for (int k = 1; k < sum_of_divisors / 2 + 1; k++) {
            if (sum_of_divisors % k == 0) {
                sum_of_divisors_of_sum += k;
            }
        }

        if (sum_of_divisors_of_sum == i && sum_of_divisors != i) {
            sum += i;
        }
    }

    std::cout << sum << std::endl;
    return 0;
}
#include <iostream>
#include <vector>

int main() {
    constexpr int limit = 10000;
    std::vector<int> divisor_sum(limit, 0);

    for (int i = 1; i < limit; ++i) {
        for (int multiple = i * 2; multiple < limit; multiple += i) {
            divisor_sum[multiple] += i;
        }
    }

    int sum = 0;

    for (int i = 1; i < limit; ++i) {
        int b = divisor_sum[i];

        if (b < limit && b != i && divisor_sum[b] == i) {
            sum += i;
        }
    }

    std::cout << sum << std::endl;

    return 0;
}
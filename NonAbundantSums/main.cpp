#include <iostream>

int what_number(int n) {
    int sum = 0;

    for (int i = 1; i <= n / 2; ++i) {
        if (n % i == 0) {
            sum += i;
        }
    }

    if (sum > n) {
        return 1; // abundant
    } else if (sum < n) {
        return -1; // deficient
    } return 0; // perfect
}

int main(void) {

    return 0;
}
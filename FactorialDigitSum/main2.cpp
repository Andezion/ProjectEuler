#include <boost/multiprecision/cpp_int.hpp>
#include <iostream>

int main() {
    boost::multiprecision::cpp_int factorial = 1;

    for (int i = 2; i <= 100; ++i) {
        factorial *= i;
    }

    int sum = 0;
    for (char digit : factorial.convert_to<std::string>()) {
        sum += digit - '0';
    }

    std::cout << sum << std::endl;
}
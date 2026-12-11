#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <algorithm>

int name_value(const std::string& name) {
    int value = 0;
    for (char c : name) {
        value += (c - 'A' + 1);
    }
    return value;
}

int main(void) {
    std::ifstream in("names.txt");

    std::string line;
    std::getline(in, line);

    std::vector<std::string> names;
    std::stringstream ss(line);
    std::string token;

    while (std::getline(ss, token, ',')) {
        if (!token.empty() && token.front() == '"' && token.back() == '"') {
            token = token.substr(1, token.size() - 2);
        }
        names.push_back(token);
    }

    std::sort(names.begin(), names.end());

    long long total = 0;
    for (size_t i = 0; i < names.size(); ++i) {
        total += static_cast<long long>(i + 1) * name_value(names[i]);
    }

    std::cout << total << std::endl;

    return 0;
}
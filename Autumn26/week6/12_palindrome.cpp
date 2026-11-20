#include <iostream>
#include <string>
#include <vector>
#include <utility>

bool is_palindrome(std::string s) {
    std::string compact;
    for (std::size_t i = 0; i < s.size(); ++i)
        if (s[i] != ' ') compact.push_back(s[i]);
    for (std::size_t i = 0; i < compact.size() / 2; ++i)
        if (compact[i] != compact[compact.size() - 1 - i]) return false;
    return true;
}
int main() {
    std::vector<std::pair<std::string, bool> > tests = {
        {"a man a plan a canal panama", true},
        {"a man plan a canal panama", false},
        {"a toyota", true},
        {"never odd or even", true},
        {"never even or odd", false}
    };
    for (std::size_t i = 0; i < tests.size(); ++i) {
        bool result = is_palindrome(tests[i].first);
        if (result == tests[i].second) std::cout << "passed\n";
        else std::cout << "FAILED: " << tests[i].first << '\n';
    }
}

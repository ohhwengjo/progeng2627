#include <iostream>
#include <vector>

void merge_vectors_int(const std::vector<int>& v1, const std::vector<int>& v2,
                       std::vector<int>& merged) {
    merged.clear();
    std::size_t i = 0, j = 0;
    while (i < v1.size() && j < v2.size()) {
        if (v1[i] <= v2[j]) merged.push_back(v1[i++]);
        else merged.push_back(v2[j++]);
    }
    while (i < v1.size()) merged.push_back(v1[i++]);
    while (j < v2.size()) merged.push_back(v2[j++]);
}

int main() {
    std::vector<int> a = {1, 3, 5, 6}, b = {4, 6, 10}, result;
    merge_vectors_int(a, b, result);
    for (std::size_t i = 0; i < result.size(); ++i)
        std::cout << result[i] << (i + 1 == result.size() ? '\\n' : ' ');
}

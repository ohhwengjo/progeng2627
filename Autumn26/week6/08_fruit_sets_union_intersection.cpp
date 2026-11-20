#include <iostream>
#include <fstream>
#include <vector>
#include <string>

int search_vector(std::string s, const std::vector<std::string>& vin) {
    for (int i = 0; i < static_cast<int>(vin.size()); ++i)
        if (vin[i] == s) return i;
    return -1;
}

void union_vector(const std::vector<std::string>& vin1,
                  const std::vector<std::string>& vin2,
                  std::vector<std::string>& vout) {
    vout.clear();
    for (std::size_t i = 0; i < vin1.size(); ++i)
        if (search_vector(vin1[i], vout) == -1) vout.push_back(vin1[i]);
    for (std::size_t i = 0; i < vin2.size(); ++i)
        if (search_vector(vin2[i], vout) == -1) vout.push_back(vin2[i]);
}

void intersection_vector(const std::vector<std::string>& vin1,
                         const std::vector<std::string>& vin2,
                         std::vector<std::string>& vout) {
    vout.clear();
    for (std::size_t i = 0; i < vin1.size(); ++i)
        if (search_vector(vin1[i], vin2) != -1 &&
            search_vector(vin1[i], vout) == -1) vout.push_back(vin1[i]);
}

bool read_fruits(const std::string& filename, std::vector<std::string>& fruits) {
    std::ifstream in(filename);
    if (!in) return false;
    std::string fruit;
    while (in >> fruit) fruits.push_back(fruit);
    return true;
}
bool write_fruits(const std::string& filename, const std::vector<std::string>& fruits) {
    std::ofstream out(filename);
    if (!out) return false;
    for (std::size_t i = 0; i < fruits.size(); ++i) out << fruits[i] << '\\n';
    return true;
}
int main() {
    std::string file1, file2;
    std::cout << "First warehouse filename: "; std::cin >> file1;
    std::cout << "Second warehouse filename: "; std::cin >> file2;
    std::vector<std::string> a, b, u, inter;
    if (!read_fruits(file1, a) || !read_fruits(file2, b)) {
        std::cerr << "Could not open an input file\n"; return 1;
    }
    union_vector(a, b, u);
    intersection_vector(a, b, inter);
    if (!write_fruits("union.txt", u) || !write_fruits("intersection.txt", inter)) {
        std::cerr << "Could not write output files\n"; return 1;
    }
}

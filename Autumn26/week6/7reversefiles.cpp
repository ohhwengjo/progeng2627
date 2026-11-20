#include <iostream>
#include <fstream>
#include <vector>
#include <string>
int main() {
    std::string inputName, outputName;
    std::cout << "Enter input filename: ";
    std::cin >> inputName;
    std::cout << "Enter output filename: ";
    std::cin >> outputName;

    std::ifstream infile(inputName);
    if (!infile) { std::cerr << "error opening input file\n"; return 1; }
    std::vector<int> values;
    int x;
    while (infile >> x) values.push_back(x);
    infile.close();

    std::ofstream outfile(outputName);
    if (!outfile) { std::out << "error opening output file" << std::endl; return 1; }
    for (std::vector<int>::reverse_iterator it = values.rbegin(); it != values.rend(); ++it)
        outfile << *it << std::endl;
}

#include <iostream>
#include <fstream>
#include <vector>
int main() {
    std::ifstream infile("input.txt");
    if (!infile) { std::cerr << "error opening input.txt\n"; return 1; }
    std::vector<int> values;
    int x;
    while (infile >> x) values.push_back(x);
    infile.close();

    std::ofstream outfile("output.txt");
    if (!outfile) { std::cerr << "error opening output.txt\n"; return 1; }
    for (std::vector<int>::reverse_iterator it = values.rbegin(); it != values.rend(); ++it)
        outfile << *it << '\n';
    outfile.close();
}

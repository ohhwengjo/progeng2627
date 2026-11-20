#include <iostream>
#include <fstream>
int main() {
    std::ifstream infile("input.txt");
    if (!infile) { 
        std::cerr << "error opening file" << std::endl;
        return 1;
    }
    int tmp, sum = 0;
    while (infile >> tmp) { 
        std::cout << tmp << std::endl;
        sum += tmp; 
    }
    std::cout << "sum: " << sum << std::endl;

    return 0;
}

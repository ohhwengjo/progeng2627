#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
int main() {
    std::string filename;
    std::cout << "Enter input filename: ";
    std::cin >> filename;
    std::ifstream infile(filename);
    if (!infile) { 
        std::cerr << "error opening file" << std::endl; return EXIT_FAILURE; 
    }
    int x;
    while (infile >> x) {
        std::cout << x << std::endl;
    }
    return EXIT_SUCCESS
}

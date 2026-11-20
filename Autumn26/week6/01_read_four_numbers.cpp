#include <iostream>
#include <fstream>
int main() {
    std::ifstream infile("input.txt");
    if (!infile) 
        { std::cerr << "error opening file" << std::endl;
    }
    int x;
    for (int i = 0; i < 4; ++i) {
        if (!(infile >> x)) {
            std::cerr << "Not enough valid numbers" << std::endl;
            break;    
        }
        std::cout << x << std::endl;
    }
}

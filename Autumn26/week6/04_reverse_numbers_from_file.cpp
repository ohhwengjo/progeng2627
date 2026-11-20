#include <iostream>
#include <fstream>
#include <vector>
int main() {
    std::ifstream infile("input.txt");
    if (!infile) { 
        std::cout << "error opening file" << std::endl; return 1; 
    }
    std::vector<int> values, reverse;
    int x;
    while (infile >> x) {
        values.push_back(x);
    }
    infile.close();
    for (int i = values.size(); i > 0; i--){
        reverse.push_back(values[i-1]);
    }
    
}   

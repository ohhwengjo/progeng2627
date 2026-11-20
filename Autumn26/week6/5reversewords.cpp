#include <iostream>
#include <fstream>
#include <vector>
#include <string>
int main() {
    std::ifstream infile("input.txt");
    if (!infile) { 
        std::cout << "error opening file" << std::endl; return 1; 
    }
    std::vector<std::string> values, reverse;
    std::string x;
    while (infile >> x) {
        values.push_back(x);
    }
    infile.close();
    for (int i = values.size(); i > 0; i--){
        reverse.push_back(values[i-1]);
    }
    for (const std::string& word : reverse) {
        std::cout << word << std::endl;
    }

    return 0;
    
}   

#include <iostream>
#include <fstream>
#include <vector>
int main() {
    std::ifstream infile("input.txt");
    if (!infile) { 
        std::cout << "error opening input.txt" << std::endl; 
        return 1; 
    }
    std::vector<int> values;
    int x;
    while (infile >> x) values.push_back(x);
    infile.close();

    std::ofstream outfile("output.txt");
    if (!outfile) { 
        std::cout << "error opening output.txt" << std::endl;
        return 1; 
    }
    for (int i = values.size(); i > 0; i--){
        outfile << values[i-1] <<std::endl;
    }
    outfile.close();
}

#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>


bool chkrow(const std::string& word, const std::vector<std::string>& grid, int& row, int& column){
    std::string tmp;
    for (int i = 0; i < grid.size(); i++){
        for (int j = 0; j < grid[i].size(); j++){
            tmp.push_back(grid[i][j]);
            if (tmp.size() > word.size()){
                tmp.erase(0,1);
            }
            if (tmp == word){
                row = i;
                column = j;
                return true;
            }
        }
        tmp.clear();
    }
    return false;
}

bool chkcol(const std::string& word, const std::vector<std::string>& grid, int& row, int& column){
    std::string tmp;
    for (int j = 0; j < grid[0].size(); j++){
        for (int i = 0; i < grid.size(); i++){
            tmp.push_back(grid[i][j]);
            if (tmp.size() > word.size()){
                tmp.erase(0,1);
            }
            if (tmp == word){
                row = i;
                column = j;
                return true;
            }
        }
        tmp.clear();
    }
    return false;
}

void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    int row = 0, int column = 0;
    solution.clear();
    not_found.clear();
    for (int i = 0; i < grid.size(); i++) {
        solution.push_back(std::string(grid[0].size(), '#'));
    }
    for (int n = 0; n < words.size(); n++){
        if (chkrow(words[n], grid, row, column)){
            for (int m = 0; m < words[n].size(); m++){
                solution[row][column-m] = words[n][m];
            }
        }
        else if (chkcol(words[n], grid, row, column)){
            for (int m = 0; m < words[n].size(); m++){
                solution[row-m][column] = words[n][words[n].size()-1-m];
            }
        }
        else {
            not_found.push_back(words[n]);
        }
    }
}
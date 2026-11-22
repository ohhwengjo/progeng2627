#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>

int twod_to_oned(int row, int col, int rowlen){
    return row*rowlen+col;
}

int mfind(int n, const std::vector<int>& v){
    for (int i = 0; i < v.size(); i++){
        if (v[i] == n){
            return i;
        }
    }
    return -1;
}

bool check_sequence(const std::vector<int>& v){
    for (int i = 0; i < v.size(); i++){
        if (mfind(i+1, v) == -1){
            return false;
        }
    }
    return true;
}

void get_row(int r, const std::vector<int>& in, std::vector<int>& out){
    out.clear();
    int rowlen = sqrt(in.size());
    for (int i = r*rowlen; i < (r+1)*(rowlen); i++){
        out.push_back(in[i]);
    }
}

void get_col(int c, const std::vector<int>& in, std::vector<int>& out){
    out.clear();
    int rowlen = sqrt(in.size());
    for (int i = c; i < c + rowlen*rowlen; i += rowlen){
        out.push_back(in[i]);
    }
}


void get_subsq(int subs, const std::vector<int>& in, std::vector<int>& out){
    out.clear();
    int rowlen = sqrt(in.size());
    int subsqlen = sqrt(rowlen);
    int ssqcol = subs%subsqlen;
    int ssqrow = subs/subsqlen;
    for (int i = 0; i < subsqlen; i++){
        for (int j = 0; j < subsqlen; j++) {
        out.push_back(in[twod_to_oned(ssqrow*subsqlen + i, ssqcol*subsqlen + j, rowlen)]);
        }
    }
}


bool valid_sudoku(const std::vector<int>& g){
    int side = std::sqrt(g.size());
    int subsqlen = std::sqrt(side); 
    if (side*side != g.size() || subsqlen*subsqlen != side){
        return false;
    }
    std::vector<int> seq;

    for(int i = 0; i < side; i++){
        seq.clear();
        get_row(i, g, seq);

        if(!check_sequence(seq)){ 
            return false;
        }
    }

    for(int i = 0; i < side; i++){
        seq.clear();
        get_col(i, g, seq);

        if(!check_sequence(seq)){ 
            return false;
        }
    }

   for(int i = 0; i < side; i++){
        seq.clear();
        get_subsq(i, g, seq);

        if(!check_sequence(seq)){ 
            return false;
        }
    }

    return true;
}

int main(int argc, char* argv[]){

    if(argc != 2){
        std::cout << "one argument needed" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<int> s;

    std::ifstream infile;
    infile.open(argv[1]);

    if(!infile.is_open()){
        std::cout << "error, can't open input file" << std::endl;
        return EXIT_FAILURE;
    }

    int tmp;

    while(infile >> tmp){
        s.push_back(tmp);
    }
    
    int side = std::sqrt(s.size());

    for(int i = 0; i < side; i++){
        for(int j = 0; j < side; j++){
            std::cout << s[twod_to_oned(i, j, side)] << " ";
        }
        std::cout << std::endl;
    }


    bool valid = valid_sudoku(s);

    if(valid){
        std::cout << "valid" << std::endl;
    }
    else{
        std::cout << "not valid" << std::endl; 
    }

}
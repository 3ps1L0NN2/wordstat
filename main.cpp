#include <iostream>
#include <fstream>
#include <sstream>

int main(){

    std::ifstream in("data.txt");

    if(!in.is_open()) {
        std::cerr << "File is not open\n";
        return 1;
    }

    int lines_counter = 0;
    int words_counter = 0;

    std::string line;
    while(std::getline(in,line)) {
        lines_counter +=1;
        std::istringstream iss(line);
        std::string word;
        while(iss >> word) {
            words_counter+=1;
        }
    }

    std::cout << "Number of lines: " << lines_counter << std::endl;
    std::cout << "Number of words: " << words_counter << std::endl;

    return 0;
}
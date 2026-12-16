#include <iostream>
#include <fstream>

int main(){

    std::ifstream in("data.txt");

    if(!in.is_open()) {
        std::cerr << "File is not open\n";
        return 1;
    }

    int count_lines = 0;

    std::string line;
    while(std::getline(in,line)) {
        count_lines +=1;
    }

    std::cout << "Number of lines: " << count_lines << std::endl;

    return 0;
}
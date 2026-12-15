#include <iostream>
#include <fstream>

int main(){

    std::ifstream in("data.txt");

    if(!in.is_open()) {
        std::cerr << "File is not open\n";
        return 1;
    }

    std::string line;
    while(std::getline(in,line)) {
        std::cout << line << std::endl;
    }

    return 0;
}
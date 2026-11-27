#include <iostream>
#include <ncurses.h>
#include <fstream>

void print_logo(const std::string& logo) {
    std::ifstream file(logo);
    if (!file.is_open()) {
        std::cout << "Error opening file!\n";
        return;
    }
    std::cout << file.rdbuf();
    
}


int main() {
    print_logo("logo.txt");
    return 0;
}




#include <iostream>
#include "rodne_cislo.h"

bool repeat() {
    char r;
    std::cout << "Pro opakovani stiskni klavesu r" << std::endl;
    std::cin >> r;
    if (std::cin.fail() || std::cin.peek() != '\n'){
        std::cout << "Chyba pri stisknuti klavesy," << std::endl;
        std::cin.clear();
        std::cin.ignore(255,'\n');
        return false;
    }
    if (r != 'r'){
        return false;
    }else{
        return true;
    }
}

int main() {
    rodne_cislo rc1;
    rodne_cislo rc2("8303127107");
    rodne_cislo rc3(rc1);
    rodne_cislo rc4("0555091130");
    std::string rc;
    std::cout << rc1 << rc2 << rc3 << rc4 << std::endl;
    do {
        std::cout << "Zadej rodne cislo: " << std::endl;
        std::cin >> rc;
        if (rc1.setRC(rc)) {
            std::cout << rc1 << std::endl;
        } else {
            std::cout << "Chybne rodne cislo!" << std::endl;
        }
    } while (repeat());
    return 0;
}

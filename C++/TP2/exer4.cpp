#include <iostream>
#include <string>
#include <sstream> 
int main() {
    std::string s1 = "";
    if (s1.empty()) {
        std::cout << "Chaine initialiser par les parametres par defaut" << std::endl;
        s1 = "Module Programmation C Avancee";
    } else {
        std::cout << "Chaine n'est Pas vide !!" << std::endl;
    }

    std::string s2 = "";
    std::stringstream ss(s1);
    std::string mot;
    while (ss >> mot) {
        s2 += mot.substr(0, 1); 
    }

    std::cout << "Nouvelle chaine s2 : " << s2 << std::endl;
    std::string cible = "C Avancee";
    std::string remplacement = " POO C++";
    size_t pos = s1.find(cible);
    if (pos != std::string::npos) {
        s1.replace(pos, cible.length(), remplacement);
    }

    std::cout << "Chaine s1 modifiee : " << s1 << std::endl;

    return 0;
}
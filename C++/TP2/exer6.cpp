#include <iostream>
#include <string>
#include <cctype> 
int main() {
    std::string saisie;
    std::string resultat = "";
    std::cout << "Saisir une chaine : ";
    std::getline(std::cin, saisie);

    for (int i = 0; i < saisie.length(); i++) {
        char c = saisie[i];
        if (std::isalnum(c) || c == ' ' || c == '_' || c == '-') {
            resultat += c; 
        }
    }

    std::cout << "Votre chaine apres exclusion des caracteres speciaux : " << resultat << std::endl;
    return 0;
}
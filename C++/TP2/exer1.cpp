#include <iostream>
#include <string>
#include <cctype> 
int main() {
    std::string chaine;
    std::cout << "Saisir une chaine : ";
    std::getline(std::cin, chaine);
    for (int i = 0; i < chaine.length(); i++) {
        if (std::isupper(chaine[i])) {

           chaine[i] = std::tolower(chaine[i]);
        } else if (std::islower(chaine[i])) {
            chaine[i] = std::toupper(chaine[i]);
        }
    }
    std::cout << "Votre chaine apres traitement : " << chaine << std::endl;
    return 0;
}
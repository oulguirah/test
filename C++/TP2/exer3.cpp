#include <iostream>
#include <string>
#include <algorithm> 

int main() {
    std::string phrase;
    std::cout << "Saisir une chaine : ";
    std::getline(std::cin, phrase);
    std::reverse(phrase.begin(), phrase.end());
    std::cout << "Votre chaine apres traitement : " << phrase << std::endl;

    return 0;
}
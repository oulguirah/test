#include <iostream>
#include <string>
int main() {
    std::string chaine;
    std::cout << "Entrez une chaine de caracteres : ";
    std::getline(std::cin, chaine);
    for (int i = 0; i < chaine.length(); i++) {
        char c = chaine[i];
        if (c >= 'a' && c <= 'z') {
            if (c == 'z') {
                chaine[i] = 'a'; 
            } else {
                chaine[i] = c + 1; 
            }
        }
        else if (c >= 'A' && c <= 'Z') {
            if (c == 'Z') {
                chaine[i] = 'A'; 
            } else {
                chaine[i] = c + 1;
            }
        }
    }
    std::cout << "Chaine transformee : " << chaine << std::endl;
    return 0;
}
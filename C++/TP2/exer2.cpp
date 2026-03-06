#include <iostream>
#include <string>
#include <cctype>
#include <sstream>
int main (){
    std::string chaine;
    int compteur = 0;
    int comteurs = 0;
    std::string motIndividuel;
    //Compter toutes les voyelles dans une chaîne donnée
    std::cout << "Saisir une chaine :";
    std::getline(std::cin, chaine); 
    for (char c : chaine){
        char minuscule = std::tolower(c);
        if (minuscule == 'a' || minuscule == 'o' || minuscule == 'e' || 
    minuscule == 'i' || minuscule == 'u' || minuscule == 'y'){
            compteur++;
        }
    }
    std::cout << "Nombre de voyelles : " << compteur << std::endl;
    //Compter tous les mots d'une chaîne donnée
    std::cout << "Entrez une phrase : ";
    std::getline(std::cin, chaine);
    std::stringstream flux(chaine);
    while (flux >> motIndividuel) {
        comteurs++;
    }
    std::cout << "Nombre de mot dans votre chaine : " << comteurs << std::endl;
    return 0;
}
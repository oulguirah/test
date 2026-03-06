#include <iostream>
#include <cstdlib> // لتوليد أرقام عشوائية
#include <ctime>   // لاستخدام الوقت كبذرة للعشوائية

int main() {
    // إعداد بذرة الرقم العشوائي بناءً على الوقت الحالي
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    
    int nombreMystere = std::rand() % 100 + 1; // رقم بين 1 و 100
    int tentative = 0;
    int score = 0;

    std::cout << "--- Bienvenue au Jeu du Nombre Mystere ---" << std::endl;
    std::cout << "Devinez le nombre entre 1 et 100." << std::endl;

    while (tentative != nombreMystere) {
        std::cout << "Entrez votre proposition : ";
        std::cin >> tentative;
        score++;

        if (tentative < nombreMystere) {
            std::cout << "C'est PLUS ! (grand)" << std::endl;
        } else if (tentative > nombreMystere) {
            std::cout << "C'est MOINS ! (petit)" << std::endl;
        } else {
            std::cout << "Bravo ! Vous avez trouve en " << score << " coups." << std::endl;
        }
    }

    return 0;
}
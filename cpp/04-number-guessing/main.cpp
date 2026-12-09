#include <iostream>
#include <random>

int main(){
    std::mt19937 gen{ std::random_device{}() };
    std::uniform_int_distribution die{ 1, 100 };
    int secret{die(gen)};
    int guess{};
    int versuche{0};
    std::cout << "Waehle eine Zahl zwischen 1-100 aus: ";
    std::cin >> guess;
    while(secret != guess){
        if(secret < guess){
            std::cout << "zu hoch\n";
        } else{
            std::cout << "zu niedrig\n";
        }
        ++versuche;
        std::cin >> guess;
    }
    std::cout << "Glueckwunsch du hast die richtige Zahl gefunden.\n" << "Die gesuchte Zahl war: " << secret
    << " Und du hast so viele Versuche gebraucht: " << versuche;

    return 0;
}
#include <iostream>

int main(){
    int zahl{};
    std::cin >> zahl;

    if (zahl % 2 == 0){
        std::cout << "Die Zahl ist gerade";
    } else { std::cout << "Die Zahl ist ungerade";}

    return 0;
}
#include <iostream>
#include <string>

int main(){
    std::cout << "What is your name, age and height?" << std::endl;
    std::string name;
    int age{};
    double height{};
    std::cout << "Your Name:\n";
    std::getline(std::cin >> std::ws, name);
    std::cout << "Your Age:\n";
    std::cin >> age;
    std::cout << "Your Height:\n";
    std::cin >> height;
    std::cout << "Your name is " << name << " you are " << (age) << " years old" << " and " 
    << height << " meters tall!";

    return 0;
}

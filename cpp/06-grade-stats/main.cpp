#include <iostream>
#include <vector>
#include <algorithm>


std::vector<double> readGrades(){
    std::vector<double> grades{};
    double note{};
    do
    {
    std::cin >> note;
    if(note != 0){
        grades.push_back(note);
    }
    } while (note != 0);
    return grades;
}

void printGrades(const std::vector<double>& grades){
    for(double grade : grades){
        std::cout << grade << ", ";
    }
}

void amountGrades(const std::vector<double>&grades){
    std::cout << " these are " << grades.size() << " grades";
}

void bestGrade(std::vector<double> &grades){
    std::cout << " and your best grade is: " << std::ranges::min(grades);    
    
}
int main() {
    std::vector<double> grades{readGrades()};
    printGrades(grades);
    amountGrades(grades);
    bestGrade(grades);

    return 0;
}
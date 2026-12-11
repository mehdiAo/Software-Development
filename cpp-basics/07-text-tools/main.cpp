#include <iostream>
#include <string>
#include <cctype>

 void menuStart(std::string& word){
    std::cout << "Welcome. I identify if a word is a Palindrome.\nPlease enter a word:\n";
    std::cin >> word;
    for(char& c: word){
        c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    }
}

void checkPalin(const std::string& word){
    for(size_t i{0}; i < word.size()/2; i++){
        if(word[i] != word[word.size() - i -1]){
            std::cout << "The word is not a palindrome";
            return;

        }
    }
    std::cout<<"The word is a palindrome";
}

void countVowels(const std::string& word){
    int counter{0};
    for(char g:word){
        if (g == 'a' || g == 'e'||g=='i'||g=='o'||g=='u')
        {
            ++counter;
        }
        
    } std::cout << " and the word has " << counter << " vowels.";

}
int main() {
    std::string word;
    menuStart(word);
    checkPalin(word);
    countVowels(word);
    return 0;
}
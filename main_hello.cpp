#include <iostream>


void print(std::string text) {
    std::cout << text << std::endl;
}

int main()
{
    std::string word = "hello";
    print(word);
    
    return 0;
}

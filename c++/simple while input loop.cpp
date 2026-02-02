#include <iostream>
 
int main() 
{
    int n{-1};
    while (true) 
    {
        std::cout << "Enter a number (1-10): ";
        std::cin >> n;
 
        if (n >= 1 && n <= 10) 
        {
            std::cout << "Good\n";
        } 
        else 
        {
            std::cout << "Bad\n";
        }
    }
}
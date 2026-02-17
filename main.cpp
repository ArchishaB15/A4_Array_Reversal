#include <iostream>
#include "reverse.hpp"

int main() {

    int ai[]{1, 2, 3, 4};
    int ni = sizeof(ai) / sizeof(ai[0]);

    std::cout << "ai: ";
    print_array<int>(ai, ni);
    reverse_array<int>(ai, ni);
    std::cout << "ai: ";
    print_array<int>(ai, ni);

    double ad[]{1.5, 2.5, 3.5, 4.5};
    int nd = sizeof(ad) / sizeof(ad[0]);

    std::cout << "ad: ";
    print_array<double>(ad, nd);
    reverse_array<double>(ad, nd);
    std::cout << "ad: ";
    print_array<double>(ad, nd);

    char letters[]{'E','C','E','3','5','1','4'};
    int nc = sizeof(letters) / sizeof(letters[0]);

    std::cout << "letters: ";
    print_array<char>(letters, nc);
    reverse_array<char>(letters, nc);
    std::cout << "letters: ";
    print_array<char>(letters, nc);

    char word[] = "hello";
    std::cout << "cstr: " << word << "\n";

    int nw = sizeof(word) / sizeof(word[0]) - 1; 
    reverse_array<char>(word, nw);

    std::cout << "cstr: " << word << "\n";

    return 0;
}

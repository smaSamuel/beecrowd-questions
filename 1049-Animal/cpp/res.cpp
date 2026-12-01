#include <iostream>
#include <map>
#include <array>
#include <string>

int main() {
    std::map<std::string, std::array<std::string, 3>> animais;
    animais["aguia"] = {"vertebrado", "ave", "carnivoro"};
    animais["pomba"] = {"vertebrado", "ave", "onivoro"};
    animais["homem"] = {"vertebrado", "mamifero", "onivoro"};
    animais["vaca"] = {"vertebrado", "mamifero", "herbivoro"};
    animais["pulga"] = {"invertebrado", "inseto", "hematofago"};
    animais["lagarta"] = {"invertebrado", "inseto", "herbivoro"};
    animais["sanguessuga"] = {"invertebrado", "anelideo", "hematofago"};
    animais["minhoca"] = {"invertebrado", "anelideo", "onivoro"}; 

    std::string c1,c2,c3;
    std::cin >> c1;
    std::cin >> c2;
    std::cin >> c3;

    for (const auto& [nome, classes] : animais) {
        if (c1 == classes[0] && c2 == classes[1] && c3 == classes[2]) {
            std::cout << nome << "\n";
        }
    }

    return 0;
}

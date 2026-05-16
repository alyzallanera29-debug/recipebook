#include "Recipe.h"
#include <iostream>
Recipe::Recipe(std::string n, std::vector<std::string> ing, std::vector<std::string> st) {
    name = n;
    ingredients = ing;
    steps = st;
}
std::string Recipe::getName() { return name; }
void Recipe::display() {
    std::cout << "\n=== " << name << " ===\n";
    std::cout << "\nIngredients:\n";
    for (int i = 0; i < ingredients.size(); i++) {
        std::cout << "- " << ingredients[i] << "\n";
    }
    std::cout << "\nProcess:\n";
    for (int i = 0; i < steps.size(); i++) {
        std::cout << i + 1 << ". " << steps[i] << "\n";
    }
    std::cout << "\n";
}
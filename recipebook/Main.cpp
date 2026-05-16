#include <iostream>
#include "RecipeBook.h"
#include "RuleEngine.h"
int main() {
    RecipeBook book;
    book.loadDefaultRecipes();
    RuleEngine engine(&book);
    std::string query;

    while (true) {
        std::cout << "Search recipe: ";
        std::getline(std::cin, query);
        if (query == "exit") break;
        engine.searchAndDisplay(query);
    }
    return 0;
}

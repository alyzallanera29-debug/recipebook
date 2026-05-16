#include "RuleEngine.h"
#include <iostream>
RuleEngine::RuleEngine(RecipeBook* b) { book = b; }
void RuleEngine::searchAndDisplay(std::string query) {
    if (query == "list") {
        book->listAllRecipes();
        return;
    }
    Recipe* r = book->findRecipe(query);
    if (r != nullptr) {
        r->display();
    }
    else {
        std::cout << "Recipe not found! Type 'list' to see all.\n\n";
    }
}
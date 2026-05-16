#pragma once
#ifndef RECIPEBOOK_H
#define RECIPEBOOK_H
#include "Recipe.h"
#include <vector>
class RecipeBook {
private:
    std::vector<Recipe> recipes;
public:
    void addRecipe(Recipe r);
    Recipe* findRecipe(std::string name);
    void loadDefaultRecipes();
    void listAllRecipes();
};
#endif
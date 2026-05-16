#include "RecipeBook.h"
#include <algorithm>
#include <iostream>
void RecipeBook::addRecipe(Recipe r) {
    recipes.push_back(r);
}
Recipe* RecipeBook::findRecipe(std::string name) {
    std::transform(name.begin(), name.end(), name.begin(), ::tolower);
    for (int i = 0; i < recipes.size(); i++) {
        std::string recipeName = recipes[i].getName();
        std::transform(recipeName.begin(), recipeName.end(), recipeName.begin(), ::tolower);
        if (recipeName == name) {
            return &recipes[i];
        }
    }
    return nullptr;
}
void RecipeBook::listAllRecipes() {
    std::cout << "\nAvailable Recipes:\n";
    for (int i = 0; i < recipes.size(); i++) {
        std::cout << "- " << recipes[i].getName() << "\n";
    }
    std::cout << "\n";
}
void RecipeBook::loadDefaultRecipes() {
    addRecipe(Recipe("Chicken Adobo",
        { "1 kg chicken", "1/2 cup soy sauce", "1/2 cup vinegar", "6 cloves garlic", "3 bay leaves", "1 tsp peppercorns" },
        { "Sauté garlic", "Add chicken and brown", "Add soy sauce, vinegar, bay leaves", "Simmer 30 mins", "Serve with rice" }
    ));
    addRecipe(Recipe("Pork Sinigang",
        { "1 kg pork ribs", "1 pack sinigang mix", "2 tomatoes", "1 onion", "1 radish", "kangkong", "8 cups water" },
        { "Boil pork 1 hour", "Add onions and tomatoes", "Pour sinigang mix", "Add radish", "Add kangkong" }
    ));
    addRecipe(Recipe("Pancit Canton",
        { "500g pancit canton noodles", "200g pork", "200g shrimp", "1 carrot", "1/4 cabbage", "3 tbsp soy sauce", "2 tbsp oyster sauce" },
        { "Sauté garlic, onion, pork", "Add shrimp", "Add vegetables", "Add sauces and water", "Add noodles, toss" }
    ));
    addRecipe(Recipe("Tapsilog",
        { "500g beef tapa", "4 cups garlic rice", "4 eggs", "soy sauce", "vinegar", "garlic" },
        { "Marinate beef 1 hour", "Pan-fry beef", "Make garlic rice", "Fry eggs", "Plate together" }
    ));
    addRecipe(Recipe("Leche Flan",
        { "10 egg yolks", "1 can condensed milk", "1 can evaporated milk", "1 cup sugar", "1 tsp vanilla" },
        { "Melt sugar for caramel", "Mix yolks and milks", "Strain into llanera", "Steam 40 mins", "Chill 4 hours" }
    ));
    addRecipe(Recipe("Halo-Halo",
        { "shaved ice", "sweetened banana", "nata de coco", "kaong", "ube halaya", "ube ice cream", "leche flan", "milk" },
        { "Layer ingredients in glass", "Top with shaved ice", "Add ice cream and flan", "Pour milk", "Mix and eat" }
    ));
    addRecipe(Recipe("Turon",
        { "10 saba bananas", "10 lumpia wrappers", "brown sugar", "jackfruit strips", "oil" },
        { "Roll banana in sugar", "Wrap with jackfruit in wrapper", "Deep fry until golden", "Roll in caramelized sugar" }
    ));
    addRecipe(Recipe("Beef Kare-Kare",
        { "1 kg oxtail", "1/2 cup peanut butter", "1/4 cup ground rice", "eggplant", "banana heart", "string beans", "annatto" },
        { "Boil oxtail 2 hours", "Mix peanut butter with broth", "Add vegetables", "Simmer until cooked", "Serve with bagoong" }
    ));
}
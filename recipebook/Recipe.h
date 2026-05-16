#pragma once
#ifndef RECIPE_H
#define RECIPE_H
#include <string>
#include <vector>
class Recipe {
private:
    std::string name;
    std::vector<std::string> ingredients;
    std::vector<std::string> steps;
public:
    Recipe(std::string n, std::vector<std::string> ing, std::vector<std::string> st);
    std::string getName();
    void display();
};
#endif
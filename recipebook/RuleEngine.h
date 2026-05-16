#pragma once
#ifndef RULEENGINE_H
#define RULEENGINE_H
#include "RecipeBook.h"
class RuleEngine {
private:
    RecipeBook* book;
public:
    RuleEngine(RecipeBook* b);
    void searchAndDisplay(std::string query);
};
#endif
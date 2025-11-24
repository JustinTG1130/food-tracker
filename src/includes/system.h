#include <iostream>
#include "includes/food.h"
#include <vector>

#ifndef SYSTEM_H
#define SYSTEM_H

class Program
{
public:
    Program();

    bool run;
    bool menuHandler;
    int inputNum;
    string menuInput;
    string userInput;
    vector<Food> foodInventory;
    void MainLoop();
    

    void handleAddingFood();
    void handleRemovingFood();
    void AddFood(string name, string storagePlace, int month, int day, int year);
    void getInput(string input);
    void MainMenuUI();
    void clear();
};


#endif
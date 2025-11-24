#include "includes/system.h"

Program::Program()
{
    run = true;
}

void Program::MainLoop()
{
    while(run)
    {
        clear();
        MainMenuUI();

        cin >> menuInput;
        getInput(menuInput);

        switch (inputNum)
        {
            case 0:
                run = false;
                break;
            case 1:
                handleAddingFood();
                break;
            case 2:
                handleRemovingFood();
                break;

        }
    }
}


void Program::handleAddingFood()
{
    menuHandler = true;
    
    while (menuHandler)
    {
        
    }
}

void Program::handleRemovingFood()
{

}

void Program::AddFood(string name, string storagePlace, int month, int day, int year)
{
    Food tempFood = {name, storagePlace, month, day, year};
    foodInventory.push_back(tempFood);
}

void Program::getInput(string input)
{
    try
    {
        inputNum = stoi(input);
    }
    catch (const invalid_argument)
    {
        cout << "Invalid input. " << endl;
    }
}

void Program::MainMenuUI()
{
    cout << "0) - QUIT" << endl;
    cout << "1) - ADD FOOD" << endl;
    cout << "2) - REMOVE FOOD" << endl;
}



void Program::clear()
{
    system("clear");
}
#include <iostream>
#include "includes/food.h"
using namespace std;

// Init Variables
int currentTime = time(0);
int inputNum;
string menuInput;
string userInput;
Food activeFood;

int main(){
    Food dillPickles = {"Dill Pickles", "fridge", 8, 12, 2027};
    
    activeFood = dillPickles;

    if (activeFood.getExpDate() > currentTime)
    {
        cout << "--EXPIRED--, " << activeFood.getName() << activeFood.getStoragePlace() << endl;
    }
    else
    {
        cout << activeFood.getExpStr() << " / " << activeFood.getName() << " / " << activeFood.getStoragePlace() << endl;
    }
    
    return 0;
}
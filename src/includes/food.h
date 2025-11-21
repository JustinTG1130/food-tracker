#include <ctime>
#include <string>

using namespace std;
class Food
{
public:
    time_t expirationDate;
    string expirationString;

    Food();
    Food(string name, string storagePlace, int month, int day, int year);


protected:
    string name;
    string storagePlace;
    int month;
    int day;
    int year;

private:
    char buffer[100];
};
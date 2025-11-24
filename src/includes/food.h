#include <ctime>
#include <string>

using namespace std;
class Food
{
public:
    Food(string foodName, string foodStoragePlace, int monthNum, int dayNum, int yearNum);
    Food();

    bool isExpired;
    string getName();
    string getStoragePlace();
    string getExpStr();
    time_t getExpDate();

protected:
    time_t expirationDate;
    string expirationString;
    string name;
    string storagePlace;
    int month;
    int day;
    int year;

private:
    char buffer[100];
};
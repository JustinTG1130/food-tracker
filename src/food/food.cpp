#include "includes/food.h"

Food::Food(string name, string storagePlace, int month, int day, int year)
{
    tm exp = {};
    exp.tm_mon = month - 1;
    exp.tm_mday = day;
    exp.tm_year = year;
    expirationDate = mktime(&exp);
    expirationString = strftime(buffer, sizeof(buffer), "%m-%d-%Y", &exp);

}

Food::Food()
{
    name = "Unknown";
    storagePlace = "Unknown";
    month = 12;
    day = 31;
    year = 2000;
}
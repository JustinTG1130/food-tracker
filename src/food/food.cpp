#include "includes/food.h"

Food::Food(string foodName, string foodStoragePlace, int monthNum, int dayNum, int yearNum)
{
    name = foodName;
    storagePlace = foodStoragePlace;
    month = monthNum;
    day = dayNum;
    year = yearNum;
    isExpired = false;

    tm exp = {};
    exp.tm_mon = month - 1;
    exp.tm_mday = day;
    exp.tm_year = year - 1900;
    expirationDate = mktime(&exp);
    strftime(buffer, sizeof(buffer), "%m-%d-%Y", &exp);
    expirationString = buffer;
    
    if (expirationDate < time(0))
    {
        isExpired = true;
    }
}

Food::Food()
{
    name = "Unknown";
    storagePlace = "Unknown";
    month = 12;
    day = 31;
    year = 2000;
    isExpired = false;
}

string Food::getName()
{
    return name;
}

string Food::getStoragePlace()
{
    return storagePlace;
}

string Food::getExpStr()
{
    return expirationString;
}

time_t Food::getExpDate()
{
    return expirationDate;
}
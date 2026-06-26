#include <sstream>
#include <ctime>
#include "addtask_header.h"

using namespace std;

optional<string> Valid_Date(const string& inputDate) {
    int day, month, year;
    char sep1, sep2;

    istringstream iss(inputDate);
    if (!(iss >> day >> sep1 >> month >> sep2 >> year) || sep1 != '/' || sep2 != '/') {
        return nullopt;
    }

    tm date = {};
    date.tm_mday = day;
    date.tm_mon = month - 1;
    date.tm_year = year - 1900;

    time_t time = mktime(&date);
    if (time == -1) return nullopt;

    if (date.tm_mday != day || date.tm_mon != month - 1 || date.tm_year != year - 1900) {
        return nullopt;
    }

    ostringstream formattedDate;
    formattedDate << (day < 10 ? "0" : "") << day << "/"
                  << (month < 10 ? "0" : "") << month << "/"
                  << year;

    return formattedDate.str();
}

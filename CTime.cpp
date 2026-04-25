#include "CTime.h"
#include <windows.h>
#include <iostream>

using namespace std;

CTime::CTime() {
    hour = 0;
    minute = 0;
    second = 0;
}

istream& operator >> (istream& in, CTime& time) {
    cout << "Nhap gio: ";
    in >> time.hour;
    cout << "Nhap phut: ";
    in >> time.minute;
    cout << "Nhap giay: ";
    in >> time.second;
    return in;
}
ostream& operator << (ostream& out, const CTime& time) {
    out << setfill('0') << setw(2) << time.hour << ":" 
        << setfill('0') << setw(2) << time.minute << ":"
        << setfill ('0') << setw(2) << time.second << "\n";
    return out;
}

CTime CTime::operator + (const int seconds) {
    CTime result;
    second += seconds;
    if (second >= 60) {
        minute += second / 60;
        second %= 60;
    }
    if (minute >= 60) {
        hour += minute / 60;
        minute %= 60;
    }
    if (hour >= 24) {
        hour %= 24;
    }
    result.second = second;
    result.minute = minute;
    result.hour = hour;
    return result;
}
CTime CTime:: operator - (const int seconds) {
    CTime result;
    second -= seconds;
    if(second < 0) {
        second = 60 + (second % 60);
        minute -= 1 + second / 60;
    }
    if (minute < 0) {
        minute = 60 + (minute % 60);
        hour -= 1 + minute / 60;
    }
    result.second = second;
    result.minute = minute;
    result.hour = hour;
    return result;
}
CTime CTime::operator ++ () {
    return *this + 1;
}
CTime CTime::operator -- () {
    return *this - 1;
}
void CTime::display()  {
    while(1) {
        cout << "\r";
        cout << setfill('0') << setw(2) << hour << ":" 
         << setfill('0') << setw(2) << minute << ":"
         << setfill('0') << setw(2) << second;
         Sleep(1000);
            *this = *this + 1;
    }
    
}
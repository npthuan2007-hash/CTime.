#ifndef CTIME_H
#define CTIME_H
#include <iostream>
#include <iomanip>
#include <string>

class CTime {
    private: 
    int hour;
    int minute;
    int second;
    public:
    CTime();
    friend std::istream& operator >> (std::istream& in, CTime& time);
    friend std::ostream& operator << (std::ostream& out, const CTime& time);

    CTime operator + (const int seconds);
    CTime operator - (const int seconds);

    CTime operator ++ ();
    CTime operator -- ();
    void display();
};



#endif // CTIME_H
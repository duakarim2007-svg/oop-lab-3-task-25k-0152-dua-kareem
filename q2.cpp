#include <iostream>
using namespace std;

class WeekDays
{
private:
    string Days[7];
    int CurrentDay;

public:
    WeekDays()
    {
        Days[0] = "Sunday";
        Days[1] = "Monday";
        Days[2] = "Tuesday";
        Days[3] = "Wednesday";
        Days[4] = "Thursday";
        Days[5] = "Friday";
        Days[6] = "Saturday";
        CurrentDay = 0;
    }

    WeekDays(int day)
    {
        Days[0] = "Sunday";
        Days[1] = "Monday";
        Days[2] = "Tuesday";
        Days[3] = "Wednesday";
        Days[4] = "Thursday";
        Days[5] = "Friday";
        Days[6] = "Saturday";
        CurrentDay = day % 7;
    }

    string getCurrentDay()
    {
        return Days[CurrentDay];
    }

    string getNextDay()
    {
        int next = (CurrentDay + 1) % 7;
        return Days[next];
    }

    string getPreviousDay()
    {
        int prev = (CurrentDay - 1 + 7) % 7;
        return Days[prev];
    }

    string getNthDayFromToday(int n)
    {
        int future = (CurrentDay + n) % 7;
        return Days[future];
    }
};

int main()
{
    WeekDays w1;
    WeekDays w2(8);

    cout << "Default current day: " << w1.getCurrentDay() << endl;
    cout << "Next day: " << w1.getNextDay() << endl;
    cout << "Previous day: " << w1.getPreviousDay() << endl;
    cout << "20 days from today: " << w1.getNthDayFromToday(20) << endl;

    cout << "\nUsing parameterized constructor (8): " << endl;
    cout << "Current day: " << w2.getCurrentDay() << endl;

    return 0;
}


#include <iostream>
using namespace std;

class CricketPlayer
{
private:
    string name;
    int jerseyNumber;
    double battingAverage;
    int totalRuns;
    int matches;

public:
    CricketPlayer(string name, int jerseyNumber, double battingAverage)
    {
        this->name = name;
        this->jerseyNumber = jerseyNumber;
        this->battingAverage = battingAverage;
        totalRuns = battingAverage;
        matches = 1;
    }

    CricketPlayer& improveAverage(int runs)
    {
        totalRuns += runs;
        matches++;
        battingAverage = (double)totalRuns / matches;
        return *this;
    }

    void playMatch(int runsScored)
    {
        totalRuns += runsScored;
        matches++;
        battingAverage = (double)totalRuns / matches;
    }

    void displayPlayerStats()
    {
        cout << "Player: " << name << endl;
        cout << "Jersey #: " << jerseyNumber << endl;
        cout << "Batting Average: " << battingAverage << endl;
        cout << "This batting average is more consistent than Karachi’s weather!" << endl;
        cout << "-----------------------------" << endl;
    }
};

int main()
{
    CricketPlayer babar("Babar Azam", 56, 50.0);
    CricketPlayer rizwan("Muhammad Rizwan", 16, 48.0);
    CricketPlayer saim("Saim Ayub", 63, 35.0);

    babar.playMatch(120);
    babar.improveAverage(80).improveAverage(60);

    rizwan.playMatch(95);
    rizwan.improveAverage(70).improveAverage(50);

    saim.playMatch(30);
    saim.improveAverage(40).improveAverage(90);

    babar.displayPlayerStats();
    rizwan.displayPlayerStats();
    saim.displayPlayerStats();

    return 0;
}


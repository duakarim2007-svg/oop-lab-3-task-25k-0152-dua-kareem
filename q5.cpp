#include <iostream>
using namespace std;

class FootballPlayer
{
private:
    string playerName;
    string position;
    int goalCount;

public:
    FootballPlayer()
    {
        playerName = "Unknown Player";
        position = "Benchwarmer";
        goalCount = 0;
    }

    FootballPlayer(string name, string pos = "Midfielder", int goals = 10)
    {
        playerName = name;
        position = pos;
        goalCount = goals;
    }

    FootballPlayer(const FootballPlayer &p)
    {
        playerName = p.playerName;
        position = p.position;
        goalCount = p.goalCount;
    }

    void scoreGoal(int goals)
    {
        goalCount += goals;
    }

    void displayProfile()
    {
        cout << "Player: " << playerName << endl;
        cout << "Position: " << position << endl;
        cout << "Goals: " << goalCount << endl;
        cout << "Ready for the Ballon d'Or!" << endl;
        cout << "---------------------------" << endl;
    }
};

int main()
{
    FootballPlayer p1;
    FootballPlayer p2("Lionel Messi", "Forward", 30);
    FootballPlayer p3("Kevin De Bruyne");
    FootballPlayer p4(p2);

    p1.scoreGoal(2);
    p2.scoreGoal(5);
    p3.scoreGoal(3);
    p4.scoreGoal(4);

    p1.displayProfile();
    p2.displayProfile();
    p3.displayProfile();
    p4.displayProfile();

    return 0;
}


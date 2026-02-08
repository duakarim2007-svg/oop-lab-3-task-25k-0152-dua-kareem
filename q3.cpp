#include <iostream>
using namespace std;

class SmartDevice
{
private:
    string deviceName;
    string deviceType;
    bool status;

public:
    SmartDevice(string name, string type, bool st)
    {
        deviceName = name;
        deviceType = type;
        status = st;

        cout << deviceName << " (" << deviceType << ") is now created. ";
        if(status) cout << "Status: ON" << endl;
        else cout << "Status: OFF" << endl;
    }

    ~SmartDevice()
    {
        cout << deviceName << " is shutting down forever. Goodbye!" << endl;
    }

    void display()
    {
        cout << "Device: " << deviceName << endl;
        cout << "Type: " << deviceType << endl;
        cout << "Status: " << (status ? "ON" : "OFF") << endl;
        cout << endl;
    }
};

int main()
{
    SmartDevice d1("Living Room Light", "Smart Light", true);
    SmartDevice d2("RoboCleaner", "Robo Vacuum", false);
    
    d1.display();
    d2.display();

    {
        SmartDevice d3("CoffeeMaster", "Coffee Machine", true);
        d3.display();
    }

    cout << "End of main function." << endl;
    return 0;
}


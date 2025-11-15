
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <windows.h> 

using namespace std;

class TrafficLight {
public:
    string color;

    TrafficLight() {
        color = "Red";
    }

    void changeColor() {
        if (color == "Red") {
            color = "Green";
        } else if (color == "Green") {
            color = "Yellow";
        } else if (color == "Yellow") {
            color = "Red";
        }
    }
};

void printColorText(const string& color, HANDLE hConsole) {
    if (color == "Red") {
        SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_INTENSITY);
    } else if (color == "Green") {
        SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    } else if (color == "Yellow") {
        SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    }

    cout << "Traffic Light Color: " << color << endl;

    // Reset to default (white)
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
}

int main() {
    TrafficLight trafficLight;
    srand(time(0));
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    while (true) {
        printColorText(trafficLight.color, hConsole);

        if (trafficLight.color == "Red") {
            cout << "Vehicles are stopped." << endl;
            Sleep(5000);
        } else if (trafficLight.color == "Green") {
            cout << "Vehicles can move." << endl;
            Sleep(5000);
        } else if (trafficLight.color == "Yellow") {
            cout << "Prepare to stop." << endl;
            Sleep(2000);
        }

        trafficLight.changeColor();
        cout << endl;
    }

    return 0;
}

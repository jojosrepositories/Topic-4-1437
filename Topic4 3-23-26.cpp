#include <iostream>
#include <string>
#include <vector>

using namespace std;

class window
{
public:
    void rollWindowDown()
    {
        cout << "window rolls down smoothly" << endl;
    }
};

class door
{
public:
    window fivePercentWindow;

    void openDoor()
    {
        cout << "the butterfly door opens up and out of your way" << endl;
    }
};

class engine
{
private:
    float engineVolume;

public:
    void setEngineVolume(float newVolume)
    {
        engineVolume = newVolume;
    }

    float getEngineVolume()
    {
        return engineVolume;
    }

    void startEngine()
    {
        cout << "The engine roars and afterfire sputters out of the exhaust" << endl;
    }

    void accelerate()
    {
        cout << "XLR8ING" << endl;
    }
};

class tire
{
private:
    string tireSize;

public:
    void setTireSize(string newSize)
    {
        tireSize = newSize;
    }

    string getTireSize()
    {
        return tireSize;
    }

    void inflateTire(int psi)
    {
        cout << "tire inflated to: " << psi << " psi!" << endl;
    }
};

class Car
{
private:
    engine inlineEngine;
    door driverDoor;
    door shotgunDoor;
    vector<tire> goodYearTires;

public:
    Car(float newVolume, string newSize)
    {
        inlineEngine.setEngineVolume(newVolume);

        goodYearTires.resize(4);

        for (int i = 0; i < 4; i++)
        {
            goodYearTires[i].setTireSize(newSize);
        }
    }

    void letsDrift()
    {
        driverDoor.openDoor();
        inlineEngine.startEngine();
        shotgunDoor.fivePercentWindow.rollWindowDown();
        goodYearTires[0].inflateTire(32);
        inlineEngine.accelerate();
    }

    float getEngineVolume()
    {
        return inlineEngine.getEngineVolume();
    }

    string getTireSize()
    {
        return goodYearTires[0].getTireSize();
    }
};

int main()
{
    Car myDriftCar(3.14159, "215/55R17");

    cout << "Engine volume: " << myDriftCar.getEngineVolume() << " liters" << endl;
    cout << "Tire size: " << myDriftCar.getTireSize() << endl;

    cout << endl;

    myDriftCar.letsDrift();

    return 0;
}
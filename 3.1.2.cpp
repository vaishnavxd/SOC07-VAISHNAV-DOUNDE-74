#include <iostream>
using namespace std;

class Vehicle
{
public:
    void showVehicle()
    {
        cout << "This is a Vehicle." << endl;
    }
};

class Car : public Vehicle
{
public:
    void runCar()
    {
        cout << "This Car is running." << endl;
    }
};

class ElectricCar : public Car
{
public:
    void chargeElectricCar()
    {
        cout << "This Electric Car is being charged." << endl;
    }
};

int main()
{
    ElectricCar eCar;
    eCar.showVehicle();
    eCar.runCar();
    eCar.chargeElectricCar();
    return 0;
}

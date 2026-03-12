#include <iostream>
using namespace std;

class TollBooth {
private:
    int totalVehicles;
    double totalRevenue;

public:
    TollBooth() {
        totalVehicles = 0;
        totalRevenue = 0;
    }

    void vehiclePayingToll(double toll) {
        totalVehicles++;
        totalRevenue += toll;
    }

    void display() {
        cout << "Total Vehicles: " << totalVehicles << endl;
        cout << "Total Revenue: " << totalRevenue << endl;
    }
};

int main() {
    TollBooth t;

    t.vehiclePayingToll(100);
    t.vehiclePayingToll(200);
    t.vehiclePayingToll(350);

    t.display();

    return 0;
}
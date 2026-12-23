#include <iostream>
#include <string>
using namespace std;

class ServiceRecord {
private:
    string serviceName;
    float serviceCost;

public:
    ServiceRecord() {
        serviceName = "";
        serviceCost = 0;
    }

    ServiceRecord(string name, float cost) {
        serviceName = name;
        serviceCost = cost;
    }

    void display() {
        cout << "Service: " << serviceName
             << " | Cost: Rs. " << serviceCost << endl;
    }

    float getCost() {
        return serviceCost;
    }
};

class Vehicle {
private:
    string vehicleNumber;
    string ownerName;
    int serviceCount;
    ServiceRecord* services;

public:
    Vehicle(string number, string owner, int count) {
        vehicleNumber = number;
        ownerName = owner;
        serviceCount = count;

        services = new ServiceRecord[serviceCount];
    }

    void addService(int index, string name, float cost) {
        services[index] = ServiceRecord(name, cost);
    }

    void display() {
        cout << "\nVehicle Number: " << vehicleNumber << endl;
        cout << "Owner Name: " << ownerName << endl;
        cout << "Number of Services: " << serviceCount << endl;

        float totalBill = 0;

        cout << "\n--- Service Records ---\n";

        for (int i = 0; i < serviceCount; i++) {
            services[i].display();
            totalBill += services[i].getCost();
        }

        cout << "\nTotal Service Bill: Rs. " << totalBill << endl;
    }
    ~Vehicle() {
        delete[] services;
        cout << "\nMemory released successfully." << endl;
    }
};

int main() {
    string vehicleNumber, ownerName;
    int serviceCount;

    cout << "Enter vehicle number: ";
    cin >> vehicleNumber;

    cout << "Enter owner name: ";
    cin >> ownerName;

    cout << "Enter number of services: ";
    cin >> serviceCount;

    Vehicle* vehicle = new Vehicle(vehicleNumber, ownerName, serviceCount);

    for (int i = 0; i < serviceCount; i++) {
        string serviceName;
        float serviceCost;

        cout << "\nEnter service " << i + 1 << " name: ";
        cin >> serviceName;

        cout << "Enter service cost: ";
        cin >> serviceCost;

        vehicle->addService(i, serviceName, serviceCost);
    }

    vehicle->display();

    delete vehicle;

    return 0;
}
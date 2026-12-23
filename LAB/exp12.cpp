#include <iostream>
using namespace std;

class Distance {
    int meter;

public:
    Distance(int m) {
        meter = m;
    }

    operator int() {
        return meter;
    }

    void display() {
        cout << "Distance = " << meter << " meters" << endl;
    }
};

int main() {
    int x = 10;

    // Basic to class
    Distance d = x;
    d.display();

    // Class to basic
    int y = d;
    cout << "Converted integer = " << y << endl;

    return 0;
}

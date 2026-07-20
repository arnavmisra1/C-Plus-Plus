#ifndef Exhibit_H
#define Exhibit_H
#include <string>
using namespace std;

class Exhibit{
    public:
        Exhibit(string name, int roomNumber, double displaySize);
        string getName() const;
        int getRoomNumber() const;
        double getdisplaySize() const;

    private:
        string name;
        int roomNumber;
        double displaySize;
};


#endif
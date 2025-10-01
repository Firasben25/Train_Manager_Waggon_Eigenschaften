#pragma once

#include "Wagon.h"


class Train {
private:
    string number;
    string type;
    vector<shared_ptr<Wagon>> wagons;

public:
    Train(const string& number, const string& type);
    string getNumber() const;
    string getType() const;
    void addWagon();
    void removeWagon();
    void printDetails() const;
};



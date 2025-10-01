#pragma once

#include <string>
#include <iostream>
#include <vector>
#include <memory>
#include<iomanip>
using namespace std;

class Wagon {
public:
    virtual void printDetails() const = 0;
    virtual ~Wagon() {}
};

class PassengerWagon : public Wagon {
private:
    int seats;
public:
    PassengerWagon(int seats);
    void printDetails() const override;
};

class MaterialWagon : public Wagon {
private:
    string material;
public:
    MaterialWagon(const string& material);
    void printDetails() const override;
};

class ContainerWagon : public Wagon {
private:
    string containerNumber;
public:
    ContainerWagon(const string& number);
    void printDetails() const override;
};

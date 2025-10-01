#include "../header/Wagon.h"

PassengerWagon::PassengerWagon(int seats): seats(seats){}
ContainerWagon::ContainerWagon(const string& number): containerNumber(number){}
MaterialWagon::MaterialWagon(const string& material): material(material){}


void PassengerWagon::printDetails() const {
    cout << "Passagierwaggon mit " << seats << " Sitzplaetzen";
}

void ContainerWagon::printDetails() const {
    cout << "Containerwaggon mit Nummer " << containerNumber ;
}

void MaterialWagon::printDetails() const{
    cout << "Rohstoffwaggon mit Material " << material;
}
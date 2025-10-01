#include "../header/Train.h"
#include <iostream>

Train::Train(const string& number, const string& type) : number(number), type(type) {}

string Train::getType() const {
    return type; 
}
string Train::getNumber() const { 
    return number; 
}

void Train::addWagon() {
    int choice, seats;
    string containerNumber,material;

    cout << "Waggontyp (1: Passagier, 2: Container, 3: Rohstoff): ";
    cin >> choice;

    if (choice == 1) {
        cout << "Anzahl Sitzplaetze: ";
        cin >> seats;
        wagons.push_back(make_shared<PassengerWagon>(seats));
    } else if (choice == 2) {
        cout << "Containernummer: ";
        cin >> containerNumber;
        wagons.push_back(make_shared<ContainerWagon>(containerNumber));
    } else if (choice == 3) {
        cout << "Rohstoff: ";
        cin >> material;
        wagons.push_back(make_shared<MaterialWagon>(material));
    } else {
        cout << "Ungueltige Auswahl"<<endl;
    }
}

void Train::removeWagon() {
    if (wagons.empty()) {
        cout << "Keine Waggons vorhanden"<<endl;
        return;
    }
    wagons.pop_back();
    cout << "Letzter Waggon entfernt"<<endl;
}

void Train::printDetails() const {
    cout <<"Details: Zugnummer: " << number << "\tArt: " << type << "\tWaggons: ";    
    for (auto& wagon : wagons) {
        wagon->printDetails();
    }
    cout<<endl;
}

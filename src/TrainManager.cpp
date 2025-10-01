#include "../header/TrainManager.h"

void TrainManager::start() {
    int choice;
        cout << "\n--Zugverwaltung--\n";
        cout << "0. Beenden\n1. Zug erstellen\n2. Waggon hinzufuegen\n3. Waggon entfernen\n4. Zug loeschen\n5. Alle Zuege auflisten\n6. Zugdetails anzeigen"<<endl; 
    do {
        cout << "Ihre Wahl: ";
        cin >> choice;
        switch (choice) {
        case 1: createTrain(); break;
        case 2: addWagon(); break;
        case 3: removeWagon(); break;
        case 4: deleteTrain(); break;
        case 5: listTrains(); break;
        case 6: viewTrainDetails(); break;
        case 0: cout << "Programm beendet"<<endl; break;
        default: cout << "Ungueltige Auswahl"<<endl;
        }
    } while (choice != 0);
}

void TrainManager::createTrain() {
    string number, type;
    cout << "Zugnummer: ";
    cin >> number;
    cout << "Art des Zugfahrzeugs (Elektro/Diesel): ";
    cin >> type;
    trains.push_back(make_shared<Train>(number, type));
    cout << "Zug erfolgreich erstellt"<<endl;
}

void TrainManager::addWagon() {
    string number;
    cout << "Zugnummer: ";
    cin >> number;
    for (auto& train : trains) {
        if (train->getNumber() == number) {
            train->addWagon();
            return;
        }
    }
    cout << "Zug nicht gefunden"<<endl;
}

void TrainManager::removeWagon() {
    string number;
    cout << "Zugnummer: ";
    cin >> number;
    for (auto& train : trains) {
        if (train->getNumber() == number) {
            train->removeWagon();
            return;
        }
    }
    cout << "Zug nicht gefunden"<<endl;
}

void TrainManager::deleteTrain() {
    string number;
    cout << "Zugnummer: ";
    cin >> number;
    for (auto it = trains.begin(); it != trains.end(); ++it) {
        if ((*it)->getNumber() == number) {
            trains.erase(it);
            cout << "Zug geloescht"<<endl;
            return;
        }
    }
    cout << "Zug nicht gefunden"<<endl;
}

void TrainManager::viewTrainDetails() {
    string number;
    cout << "Zugnummer: ";
    cin >> number;
    for (auto& train : trains) {
        if (train->getNumber() == number) {
            train->printDetails();
            return;
        }
    }
    cout << "Zug nicht gefunden"<<endl;
}

void TrainManager::listTrains() {
    cout << "Liste der Zuege:\n";
    for (auto& train : trains) {
        cout << train->getNumber() << " (" << train->getType() << ")"<<endl;
    }
}
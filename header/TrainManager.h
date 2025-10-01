#pragma once
#include "Train.h"


class TrainManager {
private:
    vector<shared_ptr<Train>> trains;

public:
    void start();
    void createTrain();
    void addWagon();
    void removeWagon();
    void deleteTrain();
    void listTrains();
    void viewTrainDetails();
};


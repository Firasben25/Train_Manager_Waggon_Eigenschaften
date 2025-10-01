run: train_simulation
	./train_simulation

all: train_simulation

Train.o: src/Train.cpp 
	clang++ -Wall -c src/Train.cpp

Wagon.o: src/Wagon.cpp
	clang++ -Wall -c src/Wagon.cpp

TrainManager.o: src/TrainManager.cpp 
	clang++ -Wall -c src/TrainManager.cpp

main.o: main.cpp
	clang++ -Wall -c main.cpp

train_simulation: main.o Train.o TrainManager.o Wagon.o
	clang++ -o train_simulation main.o Train.o TrainManager.o Wagon.o

clean:
	rm -f *.o train_simulation

.PHONY: clean all run

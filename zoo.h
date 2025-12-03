#ifndef ZOO_H
#define ZOO_H

#include <string>
#include <vector>
#include <algorithm>
#include "animal.h"
using namespace std;

class Zoo {
    private:
        string name;
        static int MAX_CAPACITY;
        vector<Animal*> animals;

    public:
        Zoo();
        Zoo(const string& name);
        Zoo(const Zoo& zoo);

        void setName(const string& name);
        string getName() const;

        void listAnimals() const;
        bool addAnimal(Animal* animal);  
        void removeAnimalByName(const string& name);
        int searchAnimalByName(const string& name) const;
        float averageAgeForType(const string& type) const;

        string predictTypeWithKNN(const Animal& targetAnimal, int k, const string& mode);

        int getCount() const;
        static int getMaxCapacity();
    };

#endif

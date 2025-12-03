#include "zoo.h"
#include "knn_double.h"
#include "knn_string.h"
#include "mammal.h"
#include "bird.h"
#include "reptile.h"
#include <iostream>
#include <map>
using namespace std;

int Zoo::MAX_CAPACITY = 100;

Zoo::Zoo(): 
name("Unknown"), animals()
{
}

Zoo::Zoo(const string& name): 
name(name), animals()
{
}

Zoo::Zoo(const Zoo& zoo): 
name(zoo.name), animals(zoo.animals)  
{
}

void Zoo::setName(const string& name){
    this->name = name;
}

string Zoo::getName() const {
    return name;
}

void Zoo::listAnimals() const {
    for (Animal* a : animals) {
        a->printInfo();
        cout << endl;
    }
}

int Zoo::searchAnimalByName(const string& name) const {
    int left = 0;
    int right = animals.size() - 1;

    while (left <= right) {
        int mid = (left + right) / 2;
        string midName = animals[mid]->getName();

        if (midName == name)
            return mid;

        if (midName < name)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1;
}

bool Zoo::addAnimal(Animal* animal) {
    if (animals.size() >= MAX_CAPACITY)
        return false;

    string newAnimal = animal->getName();

    if (searchAnimalByName(newAnimal) != -1)
        return false;

    auto pos = lower_bound(animals.begin(), animals.end(), newAnimal, [](Animal* a, const string& name){return a->getName() < name;});

    animals.insert(pos, animal);
    return true;
}

void Zoo::removeAnimalByName(const string& name){
    for (int i = 0; i < animals.size(); ++i) {
        if (animals[i]->getName() == name) {
            animals.erase(animals.begin() + i);
        }
    }
}

float Zoo::averageAgeForType(const string& type) const {
    int count = 0;
    int totalAge = 0;

    for (Animal* a : animals) {
        string t = typeid(*a).name();  // type dynamique réel

        if (type == "Mammal")
        {
            totalAge += a->getAge();
            count++;
        }
        else if (type == "Bird")
        {
            totalAge += a->getAge();
            count++;
        }
        else if (type == "Reptile")
        {
            totalAge += a->getAge();
            count++;
        }
    }

    if (count == 0)
        return 0;

    float moyenne = totalAge/count; 
    return moyenne;
}

string Zoo::predictTypeWithKNN(const Animal& targetAnimal, int k, const string& mode)
{
    if (animals.empty()){
        return "Unknown";
    }

    vector<string> labels;

    for (auto* a : animals) {
        if (dynamic_cast<Mammal*>(a)) labels.push_back("Mammal");
        else if (dynamic_cast<Bird*>(a)) labels.push_back("Bird");
        else if (dynamic_cast<Reptile*>(a)) labels.push_back("Reptile");
        else labels.push_back("Animal");
    }

    vector<int> nVoisin; 

    if (mode == "numerical")
    {
        vector<pair<double,double>> trainData;
        for (auto* a : animals){
            trainData.push_back({a->getWeight(), a->getHeight()});
        }
        pair<double,double> target = {targetAnimal.getWeight(), targetAnimal.getHeight()};

        KNNDouble knn(k);
        nVoisin = knn.findNearestNeighbors(trainData, target);
    }

    else if (mode == "categorical")
    {
        vector<vector<string>> trainData;
        for (auto* a : animals)
            trainData.push_back({a->getColor(), a->getDiet(), a->getHabitat(), a->getSounds()});

        vector<string> target = {
            targetAnimal.getColor(),
            targetAnimal.getDiet(),
            targetAnimal.getHabitat(),
            targetAnimal.getSounds()
        };

        KNNString knn(k);
        nVoisin = knn.findNearestNeighbors(trainData, target);
    }
    else
        return "Unknown";

    map<string,int> count;
    for (int idx : nVoisin) count[labels[idx]]++;

    return max_element(count.begin(), count.end(), [](auto& a, auto& b){ return a.second < b.second; })->first;
    
}


int Zoo::getCount() const {
    return animals.size();
}

int Zoo::getMaxCapacity() {
    return MAX_CAPACITY;
}




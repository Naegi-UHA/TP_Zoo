#include <iostream>
#include "zoo.h"
#include "mammal.h"
#include "bird.h"
#include "reptile.h"

using namespace std;

int main()
{
    Zoo myZoo("Le zoo de Lucas RUNSER");

    Mammal* m1 = new Mammal("Leo", "Golden", "Carnivore", "Savannah", "Roar", false, 5, 180.0, 300.0, "Brown");
    Mammal* m2 = new Mammal("Tigra", "Orange", "Carnivore", "Jungle", "Growl", false, 4, 160.0, 280.0, "Striped");
    

    Bird* b1 = new Bird("Sky", "Blue", "Herbivore", "Sky", "Chirp", true, 2, 1.5, 0.3, 35.0);
    Bird* b2 = new Bird("Phoenix", "Grey", "Herbivore", "Mountains", "Screech", false, 3, 2.0, 0.4, 40.0);

    Reptile* r1 = new Reptile("Rango", "Green", "Insectivore", "Desert", "Hiss", false, 6, 0.8, 0.2, "Smooth");
    Reptile* r2 = new Reptile("Draco", "Brown", "Carnivore", "Forest", "Hiss", false, 7, 1.1, 0.3, "Rough");

    myZoo.addAnimal(m1);
    myZoo.addAnimal(m2);
    myZoo.addAnimal(b1);
    myZoo.addAnimal(b2);
    myZoo.addAnimal(r1);
    myZoo.addAnimal(r2);

    cout << "Liste des animaux du Zoo :\n";
    myZoo.listAnimals();

    Animal target1("Mystery1", "Golden", "Carnivore", "Jungle", "Growl", false, 4, 170, 3000.0);

    cout << "\n===== PREDICTION KNN NUMERICAL =====\n";
    cout << "Target1 predicted type : "
         << myZoo.predictTypeWithKNN(target1, 6, "numerical") << endl;

    cout << "\n===== PREDICTION KNN CATEGORICAL =====\n";
    cout << "Target1 predicted type : "
         << myZoo.predictTypeWithKNN(target1, 6, "categorical") << endl;


    return 0;
}

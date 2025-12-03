#include "reptile.h"
#include <iostream>
using namespace std;

Reptile::Reptile()
    : Animal(),
      scalePattern("Unknown")
{
}

Reptile::Reptile(const string& name, const string& color, const string& diet, const string& habitat, const string& sounds, bool isPet, int age, double weight, double height, const string& scalePattern): 
Animal(name, color, diet, habitat, sounds, isPet, age, weight, height), scalePattern(scalePattern)
{
}

Reptile::Reptile(const Reptile& reptile): 
Animal(reptile), scalePattern(reptile.scalePattern)
{
}

void Reptile::setScalePattern(const string& scalePattern){
    this->scalePattern = scalePattern;
}

string Reptile::getScalePattern() const {
    return scalePattern;
}

void Reptile::printInfo() const {
    cout << "Animal of type Reptile :" << endl;
    cout << "Name : " << name << endl;
    cout << "Color : " << color << endl;
    cout << "Scale Pattern : " << scalePattern << endl;
    cout << "Diet : " << diet << endl;
    cout << "Habitat : " << habitat << endl;
    cout << "Age : " << age << "'s old" << endl;
    cout << (isPet ? "This animal is a pet" : "This animal is not a pet") << endl;
    cout << "Weight : " << weight << "kg" << endl;
    cout << "Height : " << height << "cm" << endl;
}

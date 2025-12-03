#include "mammal.h"
#include <iostream>
using namespace std;

Mammal::Mammal(): 
    Animal(), furColor("Unknown")
{
}

Mammal::Mammal(const string& name, const string& color, const string& diet, const string& habitat, const string& sounds, bool isPet, int age, double weight, double height, const string& furColor): 
Animal(name, color, diet, habitat, sounds, isPet, age, weight, height), furColor(furColor)
{
}

Mammal::Mammal(const Mammal& mammal): 
Animal(mammal), furColor(mammal.furColor)
{
}

void Mammal::setFurColor(const string& furColor){
    this->furColor = furColor;
}

string Mammal::getFurColor() const {
    return furColor;
}

// Override
void Mammal::printInfo() const {
    cout << "Animal of type Mammal :" << endl;
    cout << "Name : " << name << endl;
    cout << "Color : " << color << endl;
    cout << "Fur Color : " << furColor << endl;
    cout << "Diet : " << diet << endl;
    cout << "Habitat : " << habitat << endl;
    cout << "Age : " << age << "'s old" << endl;
    cout << (isPet ? "This animal is a pet" : "This animal is not a pet") << endl;
    cout << "Weight : " << weight << "kg" << endl;
    cout << "Height : " << height << "cm" << endl;
}

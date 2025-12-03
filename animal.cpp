#include "animal.h"
#include <iostream>

// Constructeur par défaut
Animal::Animal()
    : name("Unknown"),
      color("Unknown"),
      diet("Unknown"),
      habitat("Unknown"),
      sounds("..."),
      isPet(false),
      age(0),
      weight(0.0),
      height(0.0) {}

Animal::Animal(const string& name, const string& color, const string& diet, const string& habitat, const string& sounds, bool isPet, int age, double weight, double height): 
name(name), color(color), diet(diet), habitat(habitat), sounds(sounds), isPet(isPet), age(age), weight(weight), height(height) {}

Animal::Animal(const Animal& animal): 
name(animal.name), color(animal.color), diet(animal.diet), habitat(animal.habitat), sounds(animal.sounds), isPet(animal.isPet), age(animal.age), weight(animal.weight), height(animal.height) {}

void Animal::setName(const string& name){
    this->name = name;
}

void Animal::setColor(const string& color) {
    this->color = color;
}

void Animal::setDiet(const string& diet) {
    this->diet = diet;
}

void Animal::setHabitat(const string& habitat) {
    this->habitat = habitat;
}

void Animal::setSounds(const string& sounds) {
    this->sounds = sounds;
}

void Animal::setIsPet(bool isPet) {
    this->isPet = isPet;
}

void Animal::setAge(int age) {
    this->age = age;
}

void Animal::setWeight(double weight) {
    this->weight = weight;
}

void Animal::setHeight(double height) {
    this->height = height;
}

string Animal::getName() const {
    return name;
}

string Animal::getColor() const {
    return color;
}

string Animal::getDiet() const {
    return diet;
}

string Animal::getHabitat() const {
    return habitat;
}

string Animal::getSounds() const {
    return sounds;
}

bool Animal::getIsPet() const {
    return isPet;
}

int Animal::getAge() const {
    return age;
}

double Animal::getWeight() const {
    return weight;
}

double Animal::getHeight() const {
    return height;
}

void Animal::make_sound() const {
    cout << name << " makes the sound: " << sounds << endl;
}

void Animal::printInfo() const {
    cout << "Animal of unknown type :" << endl;
    cout << "Name : " << name << endl;
    cout << "Color : " << color << endl;
    cout << "Diet : " << diet << endl;
    cout << "Habitat : " << habitat << endl;
    cout << "Age : " << age << "'s old" << endl;
    cout << (isPet ? "This animal is a pet" : "This animal is not a pet") << endl;
    cout << "Weight : " << weight << "kg" << endl;
    cout << "Height : " << height << "cm" << endl;
}

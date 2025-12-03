#ifndef MAMMAL_H
#define MAMMAL_H

#include "animal.h"
#include <string>
using namespace std;

class Mammal : public Animal {
    protected:
        string furColor;

    public:
        Mammal();
        Mammal(const string& name, const string& color, const string& diet, const string& habitat, const string& sounds, bool isPet, int age, double weight, double height, const string& furColor);
        Mammal(const Mammal& mammal);

        void setFurColor(const string& furColor);

        string getFurColor() const;

        void printInfo() const override;
};

#endif

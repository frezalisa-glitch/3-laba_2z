#pragma once
#ifndef ANIMAL_H
#define ANIMAL_H

#include <iostream>
using namespace std;

class Animal {
public:
    virtual void breathe() {
        cout << "Дышит" << endl;
    }

    virtual void eat() {
        cout << "Ест" << endl;
    }

    virtual ~Animal() {}
};

class Fish : public Animal {
public:
    void swim() {
        cout << "Плывет" << endl;
    }
};

class Bird : public Animal {
public:
    void lay_eggs() {
        cout << "Откладывает яйца" << endl;
    }
};

class FlyingBird : public Bird {
public:
    void fly() {
        cout << "Летит" << endl;
    }
};

#endif
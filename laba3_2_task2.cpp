#include "Animal.h"

int main() {
    setlocale(LC_ALL, "Russian");

    Fish fish;
    Bird bird;
    FlyingBird flyingBird;

    cout << "Раннее связывание:\n";
    fish.breathe();
    fish.eat();
    fish.swim();

    bird.breathe();
    bird.eat();
    bird.lay_eggs();

    flyingBird.breathe();
    flyingBird.eat();
    flyingBird.lay_eggs();
    flyingBird.fly();

    cout << "\nПозднее связывание:\n";
    Animal* a1 = new Fish();
    Animal* a2 = new Bird();
    Animal* a3 = new FlyingBird();

    a1->breathe();
    a1->eat();

    a2->breathe();
    a2->eat();

    a3->breathe();
    a3->eat();

    delete a1;
    delete a2;
    delete a3;

    return 0;
}
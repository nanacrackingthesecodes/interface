#include <iostream>
#include <string>
using namespace std;
struct IPrint
{
    virtual void PrintConsole() const = 0;
};
class Transport
{
    string model;
    double price;
public:
    Transport(string model, double price, )
        : model(model), price(price) {}
};
class Car : public Transport
{
public:
    Car(string& model, double price, int colour) : Transport(model, price, colour) {}

    void PrintConsole()
    {
        cout << "model: " << model << "price: " << price << "colour: " << colour << endl;
    }
};
class Airplane : public Transport
{
public:
    Airplane(string& model, double price, int colour) : Transport(model, price, colour) {}
    void PrintConsole()
    {
        cout << "model: " << model << "price: " << price << "colour: " << colour <<  endl;
    }
};
class Animal : public IPrint
{
    string name;
    int weight;
public:
    Animal(string& name, int weight) : name(name), weight(weight) {}
};
class Penguin : public Animal
{
public:
    Penguin(string& name, int weight) : Animal(name, weight) {}
    void PrintConsole()
    {
        cout << "name: " << name << "weight: " << weight  << endl;
    }
};
class Dog : public Animal
{
public:
    Dog(string& name, int weight) : Animal(name, weight) {}
    void PrintConsole()
    {
        cout << "name: " << name << "weight: " << weight << endl;
    }
};
int main()
{
    IPrint* objects[] = {
        new Car("BMW",25000, "red"),
        new Airplane("Airbus A320", 98000000, "white"),
        new Bear("Балу", 300),
        new Dog("Бобик", 15)
    };
    for (auto obj : objects)
    {
        obj->PrintConsole();
        delete obj;
    }
}

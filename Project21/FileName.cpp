#include<iostream>
using namespace std;

class Animal
{
protected:
    string name;
    int age;

public:
    Animal() {}
    Animal(string n, int a) { name = n; age = a; }
    void Print()
    {
        cout << "Name: " << name << "\tAge: " << age << endl;
    }
};

class Travoyadnyy : public Animal
{
protected:
    double weight;
    int population;
    double length;

public:
    Travoyadnyy() {}
    Travoyadnyy(string n, int a, double w, int p, double l) : Animal(n, a)
    {
        weight = w; population = p; length = l;
    }
};

class Plotoyadnye : public Animal
{
protected:
    double weight;
    int population;
    double length;

public:
    Plotoyadnye() {}
    Plotoyadnye(string n, int a, double w, int p, double l) : Animal(n, a)
    {
        weight = w; population = p; length = l;
    }
};

class Elephant : public Travoyadnyy
{
    double lenghtTrunk;
    char materik;

public:
    Elephant() {}
    Elephant(string n, int a, double w, int p, double l, double lT, char m)
        : Travoyadnyy(n, a, w, p, l)
    {
        lenghtTrunk = lT; materik = m;
    }

    void Move()
    {
        cout << " hodit \n";
    }
    void Eat()
    {
        cout << " grass, leaves, branches, bark and roots of trees \n";
    }

    void Print()
    {
        cout << "lenghtTrunk: " << lenghtTrunk << " materik: " << materik << endl;
    }
};

class Rabbit : public Travoyadnyy
{
    char color;

public:
    Rabbit() {}
    Rabbit(string n, int a, double w, int p, double l, char c)
        : Travoyadnyy(n, a, w, p, l)
    {
        color = c;
    }

    void Move()
    {
        cout << " prigaet \n";
    }
    void Eat()
    {
        cout << " morkva \n";
    }

    void Print()
    {
        cout << "color: " << color << endl;
    }
};

class Giraffe : public Travoyadnyy
{
    char color;

public:
    Giraffe() {}
    Giraffe(string n, int a, double w, int p, double l, char c)
        : Travoyadnyy(n, a, w, p, l)
    {
        color = c;
    }

    void Move()
    {
        cout << " hodit \n";
    }
    void Eat()
    {
        cout << " fruits, vegetables \n";
    }

    void Print()
    {
        cout << "color: " << color << endl;
    }
};

class Shark : public Plotoyadnye
{
    double biteForce;

public:
    Shark() {}
    Shark(string n, int a, double w, int p, double l, double bF)
        : Plotoyadnye(n, a, w, p, l)
    {
        biteForce = bF;
    }

    void Move()
    {
        cout << " plavaet \n";
    }
    void Eat()
    {
        cout << " fish \n";
    }

    void Print()
    {
        cout << "biteForce: " << biteForce << endl;
    }
};

class Eagle : public Plotoyadnye
{
    double razmahKrylyev;

public:
    Eagle() {}
    Eagle(string n, int a, double w, int p, double l, double rK)
        : Plotoyadnye(n, a, w, p, l)
    {
        razmahKrylyev = rK;
    }

    void Move()
    {
        cout << " hodit, letaet \n";
    }
    void Eat()
    {
        cout << " fish \n";
    }

    void Print()
    {
        cout << "razmahKrylyev: " << razmahKrylyev << endl;
    }
};

class Wolf : public Plotoyadnye
{
    double powerBite;

public:
    Wolf() {}
    Wolf(string n, int a, double w, int p, double l, double pB)
        : Plotoyadnye(n, a, w, p, l)
    {
        powerBite = pB;
    }

    void Move()
    {
        cout << " hodit, begaet \n";
    }
    void Eat()
    {
        cout << "myaso \n";
    }

    void Print()
    {
        cout << "powerBite: " << powerBite << endl;
    }
};
int main()
{
   
}

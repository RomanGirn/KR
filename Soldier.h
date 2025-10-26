#pragma once
#include <string>
#include <vector>
#include <iostream>
using namespace std;

class Soldier {
public:
    string surname;
    string name;
    int age;
    string bloodGroup;
    string rank;
    vector<string> weapons;

    Soldier();

    Soldier(const string& surname, const string& name, int age,
        const string& bloodGroup, const string& rank,
        const vector<string>& weapons);

    Soldier(const Soldier& other);

    friend ostream& operator<<(ostream& os, const Soldier& s);
    friend istream& operator>>(istream& is, Soldier& s);
};


#pragma once
#include "Soldier.h"
#include <vector>
#include <string>

class SoldierDataAccessor {
public:
    vector<Soldier> soldiers;

    static const string& getSurname(const Soldier& soldier);
    static const string& getName(const Soldier& soldier);
    static int getAge(const Soldier& soldier);
    static const string& getBloodGroup(const Soldier& soldier);
    static const string& getRank(const Soldier& soldier);
    static const vector<string>& getWeapons(const Soldier& soldier);
    static vector<Soldier>& GetSoldiers();
};
#include "SoldierDataAccessor.h"

const std::string& SoldierDataAccessor::getSurname(const Soldier& soldier) {
    return soldier.surname;
}

const std::string& SoldierDataAccessor::getName(const Soldier& soldier) {
    return soldier.name;
}

int SoldierDataAccessor::getAge(const Soldier& soldier)
{
    return soldier.age;
}

const std::string& SoldierDataAccessor::getBloodGroup(const Soldier& soldier) {
    return soldier.bloodGroup;
}

const std::string& SoldierDataAccessor::getRank(const Soldier& soldier) {
    return soldier.rank;
}

const std::vector<std::string>& SoldierDataAccessor::getWeapons(const Soldier& soldier) {
    return soldier.weapons;
}

vector<Soldier>& SoldierDataAccessor::GetSoldiers()
{
    static std::vector<Soldier> soldiers;
    return soldiers;
}




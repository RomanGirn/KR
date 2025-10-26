#include "Soldier.h"


Soldier::Soldier() : surname(""), name(""), age(0), bloodGroup(""), rank(""), weapons() {}

Soldier::Soldier(const string& surname, const string& name, int age,
    const string& bloodGroup, const string& rank,
    const vector<string>& weapons)
    : surname(surname), name(name), age(age), bloodGroup(bloodGroup), rank(rank), weapons(weapons) {
}

Soldier::Soldier(const Soldier& other)
    : surname(other.surname), name(other.name), age(other.age),
    bloodGroup(other.bloodGroup), rank(other.rank), weapons(other.weapons) {
}

ostream& operator<<(ostream& os, const Soldier& s) {
    os << s.surname << " " << s.name << " " << s.age << " "
        << s.bloodGroup << " " << s.rank << " ";
    for (const auto& w : s.weapons) os << w << ",";
    return os;
}

istream& operator>>(istream& is, Soldier& s) {
    string weaponsStr;
    is >> s.surname >> s.name >> s.age >> s.bloodGroup >> s.rank >> weaponsStr;
    s.weapons.clear();
    size_t pos = 0, found;
    while ((found = weaponsStr.find(',', pos)) != string::npos) {
        s.weapons.push_back(weaponsStr.substr(pos, found - pos));
        pos = found + 1;
    }
    return is;
}
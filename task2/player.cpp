#include "player.h"
using namespace std;
int TennisPlayer::count = 0;
TennisPlayer::TennisPlayer() {
    name = "Unknown";
    country = "XXX";
    points = 0;
    count++;
}
TennisPlayer::TennisPlayer(string n, string c, int p) {
    name = n;
    country = c;
    points = p;
    count++;
}
TennisPlayer::TennisPlayer(const TennisPlayer& p) {
    name = p.name;
    country = p.country;
    points = p.points;
    count++;
}
string TennisPlayer::getName() { return name; }
string TennisPlayer::getCountry() { return country; }
int TennisPlayer::getPoints() { return points; }

void TennisPlayer::setName(string n) { name = n; }
void TennisPlayer::setCountry(string c) { country = c; }
void TennisPlayer::setPoints(int p) { points = p; }

int TennisPlayer::getCount() { return count; }

bool compareByPoints(TennisPlayer a, TennisPlayer b) {
    return a.points > b.points;
}
ostream& operator<<(ostream& out, TennisPlayer p) {
    out << p.name << " (" << p.country << ") - " << p.points;
    return out;
}

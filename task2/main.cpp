#include <iostream>
#include "player.h"
using namespace std;
int main() {

    TennisPlayer p1;
    p1.setName("Marta Kostyuk");
    p1.setCountry("UKR");
    p1.setPoints(2150);

    TennisPlayer p2("Elina Svitolina", "UKR", 2840);
    TennisPlayer p3(p2);
    p3.setPoints(3120);

    cout << p1 << endl;
    cout << p2 << endl;
    cout << p3 << endl;

    if (compareByPoints(p3, p1)) {
        cout << p3.getName() << " have a more point " << endl;
    }
    cout << "object " << TennisPlayer::getCount() << endl;
    return 0;
}

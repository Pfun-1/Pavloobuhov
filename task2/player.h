#pragma once 
#include <string>
#include <iostream>

class TennisPlayer {
private:
    std::string name;
    std::string country;
    int points;
    static int count;

public:
    TennisPlayer();
    TennisPlayer(std::string n, std::string c, int p);
    TennisPlayer(const TennisPlayer& p);

    std::string getName();
    std::string getCountry();
    int getPoints();

    void setName(std::string n);
    void setCountry(std::string c);
    void setPoints(int p);

    static int getCount();

    friend bool compareByPoints(TennisPlayer a, TennisPlayer b);
    friend std::ostream& operator<<(std::ostream& out, TennisPlayer p);
};

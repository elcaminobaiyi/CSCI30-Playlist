#pragma once
#include <iostream>
using namespace std;

class Song{
public:
    Song(string, string, int);
    void setTitle(string t);
    void setArtist(string a);
    void setDuration(int d);
    void printSong();
    ~Song();
private:
    string title;
    string artist;
    int duration;
};

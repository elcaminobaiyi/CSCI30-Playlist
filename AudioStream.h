#pragma once
#include <iostream>
using namespace std;

class AudioStream{
private:
    string title;
    string artist;
    int duration;

public:
    AudioStream(string t, string a, int d);
    void print() const;
    voidsetTitle(string t);
    void setArtist(string a);
    void setDuration(int d);
    string getTitle();
    string getArtist();
    int getDuration();
};
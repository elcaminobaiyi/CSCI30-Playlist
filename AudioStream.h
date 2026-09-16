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
    void setTitle(string t);
    void setArtist(string a);
    void setDuration(int d);
    string getTitle() const;
    string getArtist() const;
    int getDuration() const;
    virtual ~AudioStream();
    virtual void play() const = 0;
};
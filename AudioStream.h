#pragma once
#include <iostream>
#include "AudioBuffer.h"
using namespace std;

class AudioStream{
protected:
    string title;
    string artist;
    int duration;
    AudioBuffer buffer;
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
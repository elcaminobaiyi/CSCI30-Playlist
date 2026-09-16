#pragma once
#include "AudioStream.h"
#include <iostream>
using namespace std;

class Song : public AudioStream{
public:
    Song(string, string, int);
    void play() const;
    ~Song();
private:
};

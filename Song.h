#pragma once
#include "AudioStream.h"
#include <iostream>
using namespace std;

class Song : public AudioStream{
public:
    Song(string, string, int, string);
    void printSong();
    ~Song();
private:
    string album;
};

#pragma once
#include <string>
#include "AudioStream.h"

class Podcast : public AudioStream{
public:
    Podcast(string, string, int, int, string);
    void play();
    ~Podcast();

private:
    int episodeNumber;
    string guest;

};
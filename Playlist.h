#pragma once
#include "AudioStream.h"
#include "Song.h"

class Playlist{
public:
    Playlist(int capacity);
    void swapSongs(int index1, int index2);
    void printPlaylist();
    bool addStream(AudioStream* s);
    void playAll();
    ~Playlist();

private:
    AudioStream** arrayPtr;
    int capacity;
    int counter;

};
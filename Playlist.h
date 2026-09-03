#pragma once
#include "Song.h"

class Playlist{
public:
    Playlist(int size);
    void swapSongs(int index1, int index2);
    void printPlaylist();
    void addSong(Song* s, int i);
    ~Playlist();

private:
    Song** arrayPtr;
    int size;

};
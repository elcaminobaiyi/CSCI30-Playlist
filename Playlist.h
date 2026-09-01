#pragma once
#include "Song.h"

class Playlist{
public:
    void allocatePlaylist(int size);
    void swapSongs(int index1, int index2);
    void freePlaylist();
    void printPlaylist();
    void addSong(Song* s, int i);

private:
    Song** arrayPtr;
    int size;

};
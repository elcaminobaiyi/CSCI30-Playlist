#pragma once
#include "Playlist.h"
#include <memory>
using namespace std;

class Album : public Playlist{
public:
    Album(int c, string n);
    ~Album();
    string getName();
    shared_ptr<AudioStream> getTrack(int index);
    void addSong(string title, string artist, int duration, shared_ptr<Album> AlbumPtr);
private:
    string albumName;
};
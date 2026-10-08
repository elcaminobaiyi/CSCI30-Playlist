#pragma once
#include "AudioStream.h"
#include "Song.h"
#include "Podcast.h"

class Playlist{
public:
    Playlist(int capacity);
    void swapSongs(int index1, int index2);
    void printPlaylist();
    bool addStream(shared_ptr<AudioStream> s);
    void addSong(string title, string artist, int duration);
    void addPodcast(string title, string host, int duration, int episode, string guest);
    void playAll();
    virtual ~Playlist();

protected:
    unique_ptr<shared_ptr<AudioStream>[]> arrayPtr;
    int capacity;
    int counter;

};
#pragma once
#include "AudioStream.h"
#include <iostream>
#include <memory>
using namespace std;

class Album;

class Song : public AudioStream{
public:
    Song(string t, string a, int d, shared_ptr<Album> album = nullptr);
    void play() const;
    ~Song();
    void setAlbum(shared_ptr<Album> a);
private:
    weak_ptr<Album> al;
};

#include <iostream>
#include "Song.h"    // Song.h has been included
using namespace std;

// Write the class definition for Song in THE OTHER FILE Song.h (see tabs at the top)

// Write all of the methods for the Song class here.

Song* Song::createSong(string t, string a, int d){
    Song *s = new Song;
    s->setTitle(t);
    s->setArtist(a);
    s->setDuration(d);
    return s;
}

void Song::setTitle(string t){
    title = t;
}
void Song::setArtist(string a){
    artist = a;
}
void Song::setDuration(int d){
    duration = d;
}
void Song::printSong(){
    cout << "The song \"" << title << "\" is " << duration << " seconds, performed by " << artist << "." << endl;
}
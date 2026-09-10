#include <iostream>
#include "Song.h"    // Song.h has been included
using namespace std;

// Write the class definition for Song in THE OTHER FILE Song.h (see tabs at the top)

// Write all of the methods for the Song class here.

Song::Song(string t, string a, int d, string al) : AudioStream(t, a, d){
    album = al;
}

Song::~Song(){
    cout << "Destroying Song:" << endl;
    printSong();
}

void Song::printSong(){
    cout << "The song \"" << getTitle() << "\" is " << getDuration() << " seconds, performed by " << getArtist() << "." << endl;
}
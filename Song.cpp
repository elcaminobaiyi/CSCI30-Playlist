#include <iostream>
#include "Song.h"
using namespace std;

Song::Song(string t, string a, int d) : AudioStream(t, a, d){}

Song::~Song(){
    cout << "Destroying Song:" << endl;
    print();
}

void Song::play() const{
    cout << "Now playing Song: " << getTitle() << " by " << getArtist() << "." << endl;
    cout << "Playing - " << getTitle();
}
// void Song::printSong(){
//     cout << "The song \"" << getTitle() << "\" is " << getDuration() << " seconds, performed by " << getArtist() << "." << endl;
// }
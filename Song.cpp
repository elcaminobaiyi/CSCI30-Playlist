#include <iostream>
#include "Song.h"
#include "Album.h"
using namespace std;

Song::Song(string t, string a, int d, shared_ptr<Album> album) : AudioStream(t, a, d), al(album){
}

Song::~Song(){
    cout << "Destroying Song:" << endl;
    print();
}

void Song::play() const{
    shared_ptr<Album> album = al.lock();
    string name = "Album does not exist.";
    if (album){
        name = album->getName();
    }
    cout << "Now playing Song: " << getTitle() << " by " << getArtist() << " [Album: " << name << "]" << endl;
    buffer.play();
}

// void Song::printSong(){
//     cout << "The song \"" << getTitle() << "\" is " << getDuration() << " seconds, performed by " << getArtist() << "." << endl;
// }

void Song::setAlbum(shared_ptr<Album> a){
    al = a;
}
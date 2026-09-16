#include "Playlist.h"

// void Playlist::play(){
//     cout << "Playing Playlist" << endl;
// }

Playlist::Playlist(int capacity){
    arrayPtr = new AudioStream *[capacity];
    this->capacity = capacity;
    counter = 0;
}

Playlist::~Playlist(){
    for (int i = 0; i < counter; i++){
        delete arrayPtr[i];
    }
    delete [] arrayPtr;
}

void Playlist::swapSongs(int index1, int index2){
    AudioStream* temp = arrayPtr[index1];
    arrayPtr[index1] = arrayPtr[index2];
    arrayPtr[index2] = temp;
}

void Playlist::printPlaylist(){
    cout << "--- Listing Your Playlist ---" << endl;
    for (int i = 0; i < counter; i++){
        cout << i << ": ";
        arrayPtr[i]->print();
    }
}

void Playlist::playAll(){
    cout << "--- Playing Your Playlist ---" << endl;
    for (int i = 0; i < counter; i++){
        arrayPtr[i]->play();
    }
}

bool Playlist::addStream(AudioStream* s){
    if (counter < capacity){
        arrayPtr[counter] = s;
        counter++;
        return true;
    }
    else{
        return false;
    }
    
}
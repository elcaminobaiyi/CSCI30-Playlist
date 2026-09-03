#include "Playlist.h"

Playlist::Playlist(int size){
    arrayPtr = new Song *[size];
    this->size = size;
}

Playlist::~Playlist(){
    for (int i = 0; i < size; i++){
        delete arrayPtr[i];
    }
    delete [] arrayPtr;
}

void Playlist::swapSongs(int index1, int index2){
    Song* temp = arrayPtr[index1];
    arrayPtr[index1] = arrayPtr[index2];
    arrayPtr[index2] = temp;
}

void Playlist::printPlaylist(){
    for (int i = 0; i < size; i++){
        cout << i << ": ";
        arrayPtr[i]->printSong();
    }
}

void Playlist::addSong(Song* s, int i){
    arrayPtr[i] = s;
}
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
    // cout << "--- Listing Your Playlist ---" << endl;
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

void Playlist::addSong(string title, string artist, int duration){
    try{
        cout << "Adding Song: " << title << "..." << endl;
        Song *temp = new Song(title, artist, duration);
        addStream(temp);
    }
    catch(const runtime_error& e){
        cout << "[Playlist]: Failed to add " << title << "-> " << e.what() << endl;
    }
}
void Playlist::addPodcast(string title, string host, int duration, int episode, string guest){
    try{
        cout << "Adding Podcast: " << title << "..." << endl;
        Podcast *temp = new Podcast(title, host, duration, episode, guest);
        addStream(temp);
    }
    catch(const runtime_error& e){
        cout << "[Playlist]: Failed to add " << title << "-> " << e.what() << endl;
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
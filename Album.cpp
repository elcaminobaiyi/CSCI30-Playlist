#include "Album.h"
using namespace std;

Album::Album(int c, string n) : Playlist(c){
    albumName = n;
}

Album::~Album(){
    cout << "Destroying the Album: " << albumName << endl;
}

string Album::getName(){
    return albumName;
}

shared_ptr<AudioStream> Album::getTrack(int index){
    if (index < 0 || index >= counter){
        throw logic_error("BAD INDEX: Invalid track index " + to_string(index));
    }
    return arrayPtr[index];
}

void Album::addSong(string title, string artist, int duration, shared_ptr<Album> albumPtr){
    try{
        cout << "Adding Song " << title << " to album: " << albumName << "..." << endl;
        shared_ptr<Song> temp = make_shared<Song>(title, artist, duration);
        temp->setAlbum(albumPtr);
        addStream(temp);
    }
    catch(const runtime_error& e){
        cout << "[Playlist]: Failed to add " << title << "-> " << e.what() << endl;
    }
}
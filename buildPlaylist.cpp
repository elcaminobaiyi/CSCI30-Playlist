#include "Playlist.h"
#include <iostream>
using namespace std;

void buildPlaylist(){
    int size;
    Playlist* p = new Playlist;
    cout << "How many songs are in your playlist? " << endl;
    cin >> size;
    p->allocatePlaylist(size);

    for (int i = 1; i <= size; i++){
        string t, a;
        int d;

        cout << "Enter song " << i << endl;
        cout << "Title: " << endl;
        cin.ignore();
        
        getline(cin, t);
        cout << "Artist: " << endl;
        getline(cin, a);
        cout << "Duration (seconds): " << endl;
        cin >> d;

        Song *s = Song::createSong(t, a, d);
        p->addSong(s, i-1);
    }

    cout << endl;
    cout << "Current Playlist:" << endl;
    p->printPlaylist();
    cout << endl;

    cout << "Enter two indices to swap (e.g., 0 2): " << endl;
    cin.ignore();
    int index1, index2;
    cin >> index1 >> index2;

    p->swapSongs(index1, index2);

    cout << "New Playlist Order: " << endl;
    p->printPlaylist();
}
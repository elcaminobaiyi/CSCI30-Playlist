#include <iostream>
using namespace std;


// Write the methods for Song in THE OTHER FILE Song.cpp (see tabs at the top)

// Write the class definition for Song here
class Song{
public:
    void setTitle(string t);
    void setArtist(string a);
    void setDuration(int d);
    void printSong();
private:
    string title;
    string artist;
    int duration;
};

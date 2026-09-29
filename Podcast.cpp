#include "Podcast.h"
#include <iostream>
using namespace std;

Podcast::Podcast(string t, string a, int d, int e, string g) : AudioStream(t, a, d){
    episodeNumber = e;
    guest = g;
}

void Podcast::play() const{
    cout << "Now playing Podcast: " << getTitle() << " Episode #" << episodeNumber << ", featuring " << guest << "." << endl;
    cout << "Playing - " << getTitle();
}

Podcast::~Podcast(){
    cout << "Destroying Podcast: " << endl;
    print();
}
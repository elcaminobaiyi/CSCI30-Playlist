#include "Podcast.h"
#include <iostream>
using namespace std;

Podcast::Podcast(string t, string a, int d, int e, string g) : AudioStream(t, a, d){
    episodeNumber = e;
    guest = g;
}

void Podcast::play(){
    cout << "Now playing Podcast: " << getTitle() << " Episode #" << episodeNumber << ", featuring " << guest << "."
}

Podcast::~Podcast(){
    cout << "Destroying Podcast: " << print();
}
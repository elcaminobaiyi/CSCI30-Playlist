#include "AudioStream.h"

AudioStream::AudioStream(string t, string a, int d) : buffer(d, t){
    title = t;
    artist = a;
    duration = d;
}

AudioStream::~AudioStream(){
    cout << "Destroying the AudioStream: " << title << endl;
}
void AudioStream::setTitle(string t){
    title = t;
}
void AudioStream::setArtist(string a){
    artist = a;
}
void AudioStream::setDuration(int d){
    duration = d;
}

void AudioStream::print() const{
    cout << "The stream \"" << title << "\" is " << duration << " seconds, performed by " << artist << "." << endl;
}

string AudioStream::getTitle() const{
    return title;
}

string AudioStream::getArtist() const{
    return artist;
}

int AudioStream::getDuration() const{
    return duration;
}
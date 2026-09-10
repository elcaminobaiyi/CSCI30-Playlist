#include "AudioStream.h"

AudioStream::AudioStream(string t, string a, int d){
    title = t;
    artist = a;
    duration = d;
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

void AudioStream::print(){
    cout << "The stream \"" << title << "\" is " << duration << " seconds, performed by " << artist << "." << endl;
}

string AudioStream::getTitle(){
    return title;
}

string AudioStream::getArtist(){
    return artist;
}

int AudioStream::getDuration(){
    return duration;
}
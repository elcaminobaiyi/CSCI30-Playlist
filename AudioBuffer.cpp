#include "AudioBuffer.h"

AudioBuffer::AudioBuffer(int d, string t){
    data = loadAudioResource(d, t);
}
AudioBuffer::~AudioBuffer(){
    if (data != NULL){
        freeAudioResource(data);
        data = NULL;
    }
}
void AudioBuffer::play() const{
    playAudioResource(data);
}
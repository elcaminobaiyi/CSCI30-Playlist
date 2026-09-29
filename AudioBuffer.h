#pragma once
#include "supportFunctions.h"

class AudioBuffer{
public:
    AudioBuffer(int d, string t);
    ~AudioBuffer();
    void play() const;

private:
    void* data;
};
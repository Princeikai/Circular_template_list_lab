#pragma once
#include <string>

class Media {
public:
    virtual void play() = 0;
    virtual ~Media() = default;
};
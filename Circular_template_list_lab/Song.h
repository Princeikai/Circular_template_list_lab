#pragma once
#include "Media.h"
#include <iostream>
#include <string>

class Song : public Media {
private:
    std::string title;
    std::string artist;

public:
    Song(const std::string& t, const std::string& a)
        : title(t), artist(a) {
    }

    void play() override {
        std::cout << "Now playing: \"" << title
            << "\" by " << artist << std::endl;
    }

    // Optional: used if you display without play()
    friend std::ostream& operator<<(std::ostream& os, const Song& s) {
        os << s.title << " by " << s.artist;
        return os;
    }
};
#include "LinkedList.h"
#include "Song.h"

int main() {
    LinkedList<Media*> playlist;

    playlist.insert(new Song("Dreams", "Fleetwood Mac"));
    playlist.insert(new Song("Thriller", "Michael Jackson"));
    playlist.insert(new Song("Bohemian Rhapsody", "Queen"));

    std::cout << "Playlist:\n";
    playlist.displayList();

    std::cout << "\nNow playing songs (circular wrap):\n";
    for (int i = 0; i < 5; ++i) {
        playlist.playNext();
    }

    return 0;
}
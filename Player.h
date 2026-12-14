#pragma once
#include "Playlist.h"
#include "History.h"
#include "PlayQueue.h"

// Owner: Mohamed Helmy
class Player {
private:
    Playlist& playlist;
    History&  history;
    PlayQueue& queue;
    Node* current;
    bool repeat;
public:
    Player(Playlist& p, History& h, PlayQueue& q);

    void play(Node* n);       // prints: Now Playing: <title> - <artist>, pushes to history
    void next();              // if queue is not empty -> dequeue first, else current->next
    void previous();          // current->prev
    void shuffle();           // random song
    void toggleRepeat();
    Node* getCurrent() const;
};

#pragma once
#include "Song.h"

// Owner: Abdullah Mohamed
// Queue (FIFO) of "Play Next" songs. Implement it yourself with front/rear pointers.
class PlayQueue {
private:
    struct QNode { Song data; QNode* next; };
    QNode* front;
    QNode* rear;
public:
    PlayQueue() : front(nullptr), rear(nullptr) {}
    ~PlayQueue() { /* TODO: delete all nodes */ }

    void enqueue(const Song& s) { /* TODO */ }
    bool dequeue(Song& out)     { /* TODO */ return false; }
    bool isEmpty() const        { return front == nullptr; }
    void show() const           { /* TODO */ }
};

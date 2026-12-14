#pragma once
#include "Song.h"

// Owner: Abdullah Mohamed
// Stack (LIFO) of recently played songs. Implement it yourself with a linked list.
class History {
private:
    struct SNode { Song data; SNode* next; };
    SNode* top;
public:
    History() : top(nullptr) {}
    ~History() { /* TODO: delete all nodes */ }

    void push(const Song& s) { /* TODO */ }
    bool pop(Song& out)      { /* TODO */ return false; }
    bool isEmpty() const     { return top == nullptr; }
    void show() const        { /* TODO: print from newest to oldest */ }
};

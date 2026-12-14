#include <iostream>
#include "Playlist.h"
using namespace std;

// Owner: Mohamed Tamer (Leader)

Playlist::Playlist() : head(nullptr), size(0) {}

Playlist::~Playlist() {
    // TODO: delete all nodes (careful: the list is circular)
}

void Playlist::addSong(const Song& s) {
    // TODO: add at end
}

void Playlist::addAtBeginning(const Song& s) {
    // TODO
}

bool Playlist::addAtPosition(const Song& s, int pos) {
    // TODO
    return false;
}

bool Playlist::removeByTitle(const string& title) {
    // TODO
    return false;
}

bool Playlist::removeByPosition(int pos) {
    // TODO
    return false;
}

void Playlist::display() const {
    // TODO: print all songs (stop when you come back to head)
}

int Playlist::getSize() const { return size; }
bool Playlist::isEmpty() const { return size == 0; }
Node* Playlist::getHead() const { return head; }
void Playlist::setHead(Node* h) { head = h; }

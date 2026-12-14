#pragma once
#include <string>
#include "Song.h"

// Owner: Mohamed Tamer (Leader)
// Doubly Circular Linked List: tail->next == head, head->prev == tail
class Playlist {
private:
    Node* head;
    int size;
public:
    Playlist();
    ~Playlist();                                   // delete all nodes

    void addSong(const Song& s);                   // add at end
    void addAtBeginning(const Song& s);
    bool addAtPosition(const Song& s, int pos);    // pos starts from 1
    bool removeByTitle(const std::string& title);
    bool removeByPosition(int pos);

    void display() const;
    int  getSize() const;
    bool isEmpty() const;

    Node* getHead() const;                         // used by Search / Sort / Player / FileHandler
    void  setHead(Node* h);                        // used by Sort
};

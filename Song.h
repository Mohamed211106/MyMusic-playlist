#pragma once
#include <string>

// Owner: Mohamed Tamer (Leader)
struct Song {
    int id;
    std::string title;
    std::string artist;
    int duration;          // in seconds
};

struct Node {
    Song data;
    Node* next;
    Node* prev;
    Node(const Song& s) : data(s), next(nullptr), prev(nullptr) {}
};

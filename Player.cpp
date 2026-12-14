#include <iostream>
#include <cstdlib>
#include "Player.h"
using namespace std;

// Owner: Mohamed Helmy

Player::Player(Playlist& p, History& h, PlayQueue& q)
    : playlist(p), history(h), queue(q), current(nullptr), repeat(false) {}

void Player::play(Node* n) {
    // TODO
}

void Player::next() {
    // TODO
}

void Player::previous() {
    // TODO
}

void Player::shuffle() {
    // TODO: use rand() % playlist.getSize()
}

void Player::toggleRepeat() {
    repeat = !repeat;
}

Node* Player::getCurrent() const { return current; }

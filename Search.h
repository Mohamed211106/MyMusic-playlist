#pragma once
#include <string>
#include <vector>
#include "Playlist.h"

// Owner: Yassin Mohamed
// All searches are case-insensitive. Complexity: O(n)
std::vector<Song> searchByTitle(const Playlist& p, const std::string& title);
std::vector<Song> searchByArtist(const Playlist& p, const std::string& artist);
std::vector<Song> searchByDuration(const Playlist& p, int minSec, int maxSec);
Node* searchById(const Playlist& p, int id);

#pragma once
#include <string>
#include "Playlist.h"

// Owner: Ahmed Haitham
// File format (CSV, one song per line):  id,title,artist,duration
void saveToFile(const Playlist& p, const std::string& path);
void loadFromFile(Playlist& p, const std::string& path);

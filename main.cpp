#include <iostream>
#include "Playlist.h"
#include "Search.h"
#include "Sort.h"
#include "History.h"
#include "PlayQueue.h"
#include "Player.h"
#include "FileHandler.h"
using namespace std;

// Owner: Ahmed Haitham (menu + validation) - Leader integrates

void showMenu() {
    cout << "\n===== MyMusic Playlist Manager =====\n"
         << "1. Add song\n"
         << "2. Remove song\n"
         << "3. Display playlist\n"
         << "4. Search\n"
         << "5. Sort\n"
         << "6. Play / Next / Previous / Shuffle\n"
         << "7. Play Next queue\n"
         << "8. History\n"
         << "9. Save to file\n"
         << "10. Load from file\n"
         << "0. Exit\n"
         << "Choice: ";
}

int main() {
    Playlist playlist;
    History history;
    PlayQueue queue;
    Player player(playlist, history, queue);

    int choice;
    do {
        showMenu();
        cin >> choice;
        // TODO: validate input (cin.fail(), clear, ignore)
        switch (choice) {
            case 1:  /* TODO */ break;
            case 2:  /* TODO */ break;
            case 3:  playlist.display(); break;
            case 4:  /* TODO */ break;
            case 5:  /* TODO */ break;
            case 6:  /* TODO */ break;
            case 7:  /* TODO */ break;
            case 8:  history.show(); break;
            case 9:  saveToFile(playlist, "data/songs.txt"); break;
            case 10: loadFromFile(playlist, "data/songs.txt"); break;
            case 0:  cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    return 0;
}

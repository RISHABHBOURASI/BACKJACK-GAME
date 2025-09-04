#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Function to generate a random card between 1-11
int drawCard() {
    return rand() % 11 + 1; // Card values 1 to 11
}

// Function to display hand total
void showTotal(string player, int total) {
    cout << player << " total: " << total << endl;
}

int main() {
    srand(time(0));

    int playerTotal = 0, dealerTotal = 0;
    char choice;

    // Initial two cards for player
    playerTotal += drawCard();
    playerTotal += drawCard();

    // Initial two cards for dealer
    dealerTotal += drawCard();
    dealerTotal += drawCard();

    cout << "=== Welcome to Blackjack ===" << endl;

    // Player's turn
    do {
        showTotal("Player", playerTotal);
        if (playerTotal > 21) {
            cout << "You busted! Dealer wins." << endl;
            return 0;
        }
        cout << "Do you want to hit (h) or stand (s)? ";
        cin >> choice;
        if (choice == 'h') {
            int card = drawCard();
            cout << "You drew: " << card << endl;
            playerTotal += card;
        }
    } while (choice != 's');

    // Dealer's turn
    cout << "\nDealer's turn..." << endl;
    while (dealerTotal < 17) {
        int card = drawCard();
        cout << "Dealer drew: " << card << endl;
        dealerTotal += card;
    }

    showTotal("Dealer", dealerTotal);

    // Determine winner
    cout << "\n=== Result ===" << endl;
    if (dealerTotal > 21 || playerTotal > dealerTotal)
        cout << "Player wins!" << endl;
    else if (playerTotal < dealerTotal)
        cout << "Dealer wins!" << endl;
    else
        cout << "It's a tie!" << endl;

    return 0;
}

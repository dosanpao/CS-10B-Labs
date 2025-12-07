#include <iostream>
#include <cstdlib>
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <fstream>

using namespace std;

#include "Deck.h"
#include "Card.h"

// Returns true if vector of Cards passed in contains at least 2 Cards with the same rank.
bool hasPair(const vector<Card> &hand);

// Sends to output stream a hand of Cards on a single line, 
// each Card separated by a comma.
// If the vector is empty, do not output anything.
// Example (vector size of 3): Ace of Spades, Two of Hearts, King of Clubs 
ostream & operator<<(ostream &, const vector<Card> &);

int main() {
    srand(2222);
    string userStr, outputFileName;
    int numCards, numSimulations;
    ofstream out;

    Deck newDeck;
    Deck testDeck(newDeck);

    cout << "Do you want to output all hands to a file?(Yes/No) ";
    cin >> userStr;
    cout << endl;
    if (userStr == "No") {
        cout << "Enter number of cards per hand: ";
        cin >> numCards;
        cout << endl;
        cout << "Enter number of deals (simulations): ";
        cin >> numSimulations;
        cout << endl;
    }
    else if (userStr == "Yes") {
        cout << "Enter name of output file: ";
        cin >> outputFileName;
        cout << endl;
        cout << "Enter number of cards per hand: ";
        cin >> numCards;
        cout << endl;
        cout << "Enter number of deals (simulations): ";
        cin >> numSimulations;
        cout << endl;
    }
    if (userStr == "Yes") {
        out.open(outputFileName);
    }

    int count = 0;
    double odds;

    for (int i = 0; i < numSimulations; i++) {
        newDeck.shuffleDeck();
        vector<Card> hand;
        for(int j = 0; j < numCards; j++) {
            hand.push_back(newDeck.dealCard());
        }
        if (hasPair(hand)) {
            if (userStr == "Yes") {
                out << "Found Pair!! ";
            }
            count++;
        }
        else {
            if (userStr == "Yes") {
                out << "             ";
            }
        }
        if (userStr == "Yes") {
            out << hand << endl;
        }
    }

    out.close();

    odds = static_cast<double>(count) / numSimulations;

    cout << "Chances of receiving a pair in a hand of " << numCards << " cards is: " << odds * 100 << '%' << endl;
    
    return 0;
}

bool hasPair(const vector<Card> &hand) {
    int count = 0;
    for (int i = 1; i <= 13; i++) {
        for (unsigned int j = 0; j < hand.size(); j++) {
            if (hand[j].getRank() == i) {
                count++;
                if (count == 2) {
                    return true;
                }
            }
        }
        count = 0;
    }
    return false;
}

ostream & operator<<(ostream & out, const vector<Card> & hand) {
    if (hand.size() != 0) {
        for (unsigned int i = 0; i < hand.size(); i++) {
            out << hand[i]; 
            if (i + 1 != hand.size()) {
                out << ", ";
            }
        } 
    }
    return out;
}



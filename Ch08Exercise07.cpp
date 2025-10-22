#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    const int NUM_CANDIDATES = 5;
    string candidates[NUM_CANDIDATES];
    int votes[NUM_CANDIDATES];
    int totalVotes = 0;

    // Input candidate names and votes
    for (int i = 0; i < NUM_CANDIDATES; ++i) {
        cout << "Enter the last name of candidate #" << (i + 1) << ": ";
        cin >> candidates[i];
        cout << "Enter the number of votes received by " << candidates[i] << ": ";
        cin >> votes[i];
        totalVotes += votes[i];
    }

    // Display header
    cout << "\nElection Results\n";
    cout << left << setw(15) << "Candidate"
         << setw(20) << "Votes Received"
         << "% of Total Votes" << endl;

    // Display each candidate's results
    for (int i = 0; i < NUM_CANDIDATES; ++i) {
        double percentage = (static_cast<double>(votes[i]) / totalVotes) * 100;
        cout << left << setw(15) << candidates[i]
             << setw(20) << votes[i]
             << fixed << setprecision(2) << percentage << endl;
    }

    // Display total votes row
    cout << left << setw(15) << "Total"
         << setw(20) << totalVotes
         << endl;

    // Determine the winner
    int maxVotes = votes[0];
    int winnerIndex = 0;
    for (int i = 1; i < NUM_CANDIDATES; ++i) {
        if (votes[i] > maxVotes) {
            maxVotes = votes[i];
            winnerIndex = i;
        }
    }

    cout << "\nThe Winner of the Election is " << candidates[winnerIndex] << "." << endl;

    return 0;
}

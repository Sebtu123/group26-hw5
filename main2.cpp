
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Four constants
const int NUM_DUELS = 10000;
const int AARON_ODDS = 3;
const int BOB_ODDS = 2;
const int RANDOM_RANGE = 100;

// Function prototypes
bool at_least_two_alive(bool A_alive, bool B_alive, bool C_alive);
void Aaron_shoots1(bool& B_alive, bool& C_alive);
void Bob_shoots(bool& A_alive, bool& C_alive);
void Charlie_shoots(bool& A_alive, bool& B_alive);
void Aaron_shoots2(bool& B_alive, bool& C_alive);

int simulate_strategy1();
int simulate_strategy2();

int main() {
    srand(time(0));

    int a_wins = 0;
    int b_wins = 0;
    int c_wins = 0;

    cout << "*** Welcome to Duel Simulator ***\n\n";

    // Strategy 1 simulation
    cout << "Running Strategy 1...\n";

    for (int i = 0; i < NUM_DUELS; i++) {
        int winner = simulate_strategy1();

        if (winner == 1)
            a_wins++;
        else if (winner == 2)
            b_wins++;
        else
            c_wins++;
    }

    cout << "\nStrategy 1 Results:\n";
    cout << "Aaron won " << a_wins << "/" << NUM_DUELS
         << " duels or " << a_wins * 100.0 / NUM_DUELS << "%\n";

    cout << "Bob won " << b_wins << "/" << NUM_DUELS
         << " duels or " << b_wins * 100.0 / NUM_DUELS << "%\n";

    cout << "Charlie won " << c_wins << "/" << NUM_DUELS
         << " duels or " << c_wins * 100.0 / NUM_DUELS << "%\n";

    int strategy1_aaron = a_wins;

    // Reset counts
    a_wins = 0;
    b_wins = 0;
    c_wins = 0;

    // Strategy 2 simulation
    cout << "\nRunning Strategy 2...\n";

    for (int i = 0; i < NUM_DUELS; i++) {
        int winner = simulate_strategy2();

        if (winner == 1)
            a_wins++;
        else if (winner == 2)
            b_wins++;
        else
            c_wins++;
    }

    cout << "\nStrategy 2 Results:\n";
    cout << "Aaron won " << a_wins << "/" << NUM_DUELS
         << " duels or " << a_wins * 100.0 / NUM_DUELS << "%\n";

    cout << "Bob won " << b_wins << "/" << NUM_DUELS
         << " duels or " << b_wins * 100.0 / NUM_DUELS << "%\n";

    cout << "Charlie won " << c_wins << "/" << NUM_DUELS
         << " duels or " << c_wins * 100.0 / NUM_DUELS << "%\n";

    // Compare strategies
    if (a_wins > strategy1_aaron)
        cout << "\nStrategy 2 is better than Strategy 1.\n";
    else
        cout << "\nStrategy 1 performed better in this simulation.\n";

    return 0;
}

// Core function 1
bool at_least_two_alive(bool A_alive, bool B_alive, bool C_alive) {
    return (A_alive + B_alive + C_alive) >= 2;
}

// Core function 2
void Aaron_shoots1(bool& B_alive, bool& C_alive) {
    if (C_alive) {
        if (rand() % AARON_ODDS == 0)
            C_alive = false;
    }
    else if (B_alive) {
        if (rand() % AARON_ODDS == 0)
            B_alive = false;
    }
}

// Core function 3
void Bob_shoots(bool& A_alive, bool& C_alive) {
    if (C_alive) {
        if (rand() % BOB_ODDS == 0)
            C_alive = false;
    }
    else if (A_alive) {
        if (rand() % BOB_ODDS == 0)
            A_alive = false;
    }
}

// Core function 4
void Charlie_shoots(bool& A_alive, bool& B_alive) {
    if (B_alive)
        B_alive = false;
    else if (A_alive)
        A_alive = false;
}

// Core function 5
void Aaron_shoots2(bool& B_alive, bool& C_alive) {
    if (B_alive && C_alive) {
        // Aaron intentionally misses his first shot
        return;
    }

    Aaron_shoots1(B_alive, C_alive);
}

// Strategy 1 simulation
int simulate_strategy1() {
    bool A_alive = true;
    bool B_alive = true;
    bool C_alive = true;

    while (at_least_two_alive(A_alive, B_alive, C_alive)) {

        if (A_alive && at_least_two_alive(A_alive, B_alive, C_alive))
            Aaron_shoots1(B_alive, C_alive);

        if (B_alive && at_least_two_alive(A_alive, B_alive, C_alive))
            Bob_shoots(A_alive, C_alive);

        if (C_alive && at_least_two_alive(A_alive, B_alive, C_alive))
            Charlie_shoots(A_alive, B_alive);
    }

    if (A_alive) return 1;
    if (B_alive) return 2;
    return 3;
}

// Strategy 2 simulation
int simulate_strategy2() {
    bool A_alive = true;
    bool B_alive = true;
    bool C_alive = true;

    bool first_shot = true;

    while (at_least_two_alive(A_alive, B_alive, C_alive)) {

        if (A_alive && at_least_two_alive(A_alive, B_alive, C_alive)) {
            if (first_shot) {
                Aaron_shoots2(B_alive, C_alive);
                first_shot = false;
            }
            else {
                Aaron_shoots1(B_alive, C_alive);
            }
        }

        if (B_alive && at_least_two_alive(A_alive, B_alive, C_alive))
            Bob_shoots(A_alive, C_alive);

        if (C_alive && at_least_two_alive(A_alive, B_alive, C_alive))
            Charlie_shoots(A_alive, B_alive);
    }

    if (A_alive) return 1;
    if (B_alive) return 2;
    return 3;
}

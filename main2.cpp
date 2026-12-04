#include <iostream>
#include <stdlib.h>
#include <assert.h>
#include <ctime>

using namespace std;

// 4 Constants
const int TOTAL_RUNS = 10000;
const int AARON_ACCURACY = 33;
const int BOB_ACCURACY = 50;
const int CHARLIE_ACCURACY = 100;

// Functions being tested
bool at_least_two_alive(bool A_alive, bool B_alive, bool C_alive);
void Aaron_shoots1(bool& B_alive, bool& C_alive);
void Bob_shoots(bool& A_alive, bool& C_alive);
void Charlie_shoots(bool& A_alive, bool& B_alive);
void Aaron_shoots2(bool& B_alive, bool& C_alive);

// test driver prototypes
void test_at_least_two_alive(void);
void test_Aaron_shoots1(void);
void test_Bob_shoots(void);
void test_Charlie_shoots(void);
void test_Aaron_shoots2(void);

void test_at_least_two_alive(void) {
    cout << "Unit Testing 1: Function - at_least_two_alive()\n";

    cout << "Case 1: Aaron alive, Bob alive, Charlie alive\n";
    assert(true == at_least_two_alive(true, true, true));
    cout << "Case passed ...\n";

    cout << "Case 2: Aaron dead, Bob alive, Charlie alive\n";
    assert(true == at_least_two_alive(false, true, true));
    cout << "Case passed ...\n";

    cout << "Case 3: Aaron alive, Bob dead, Charlie alive\n";
    assert(true == at_least_two_alive(true, false, true));
    cout << "Case passed ...\n";

    cout << "Case 4: Aaron alive, Bob alive, Charlie dead\n";
    assert(true == at_least_two_alive(true, true, false));
    cout << "Case passed ...\n";

    cout << "Case 5: Aaron dead, Bob dead, Charlie alive\n";
    assert(false == at_least_two_alive(false, false, true));
    cout << "Case passed ...\n";

    cout << "Case 6: Aaron dead, Bob alive, Charlie dead\n";
    assert(false == at_least_two_alive(false, true, false));
    cout << "Case passed ...\n";

    cout << "Case 7: Aaron alive, Bob dead, Charlie dead\n";
    assert(false == at_least_two_alive(true, false, false));
    cout << "Case passed ...\n";

    cout << "Case 8: Aaron dead, Bob dead, Charlie dead\n";
    assert(false == at_least_two_alive(false, false, false));
    cout << "Case passed ...\n\n";
}

void test_Aaron_shoots1(void) {
    bool bob_alive;
    bool charlie_alive;

    cout << "Unit Testing 2: Function Aaron_shoots1(Bob_alive, Charlie_alive)\n";

    cout << "Case 1: Bob alive, Charlie alive\n";
    bob_alive = true;
    charlie_alive = true;
    Aaron_shoots1(bob_alive, charlie_alive);
    assert(true == bob_alive);
    cout << "Case passed ...\n";

    cout << "Case 2: Bob dead, Charlie alive\n";
    bob_alive = false;
    charlie_alive = true;
    Aaron_shoots1(bob_alive, charlie_alive);
    assert(false == bob_alive);
    cout << "Case passed ...\n";

    cout << "Case 3: Bob alive, Charlie dead\n";
    bob_alive = true;
    charlie_alive = false;
    Aaron_shoots1(bob_alive, charlie_alive);
    assert(false == charlie_alive);
    cout << "Case passed ...\n\n";
}

void test_Bob_shoots(void) {
    bool aaron_alive;
    bool charlie_alive;

    cout << "Unit Testing 3: Function Bob_shoots(Aaron_alive, Charlie_alive)\n";

    cout << "Case 1: Aaron alive, Charlie alive\n";
    aaron_alive = true;
    charlie_alive = true;
    Bob_shoots(aaron_alive, charlie_alive);
    assert(true == aaron_alive);
    cout << "Case passed ...\n";

    cout << "Case 2: Aaron dead, Charlie alive\n";
    aaron_alive = false;
    charlie_alive = true;
    Bob_shoots(aaron_alive, charlie_alive);
    assert(false == aaron_alive);
    cout << "Case passed ...\n";

    cout << "Case 3: Aaron alive, Charlie dead\n";
    aaron_alive = true;
    charlie_alive = false;
    Bob_shoots(aaron_alive, charlie_alive);
    assert(false == charlie_alive);
    cout << "Case passed ...\n\n";
}

void test_Charlie_shoots(void) {
    bool aaron_alive;
    bool bob_alive;

    cout << "Unit Testing 4: Function Charlie_shoots(Aaron_alive, Bob_alive)\n";

    cout << "Case 1: Aaron alive, Bob alive\n";
    aaron_alive = true;
    bob_alive = true;
    Charlie_shoots(aaron_alive, bob_alive);
    assert(false == bob_alive);
    assert(true == aaron_alive);
    cout << "Case passed ...\n";

    cout << "Case 2: Aaron dead, Bob alive\n";
    aaron_alive = false;
    bob_alive = true;
    Charlie_shoots(aaron_alive, bob_alive);
    assert(false == bob_alive);
    assert(false == aaron_alive);
    cout << "Case passed ...\n";

    cout << "Case 3: Aaron alive, Bob dead\n";
    aaron_alive = true;
    bob_alive = false;
    Charlie_shoots(aaron_alive, bob_alive);
    assert(false == aaron_alive);
    assert(false == bob_alive);
    cout << "Case passed ...\n\n";
}

void test_Aaron_shoots2(void) {
    bool bob_alive;
    bool charlie_alive;

    cout << "Unit Testing 5: Function Aaron_shoots2(Bob_alive, Charlie_alive)\n";

    cout << "Case 1: Bob alive, Charlie alive\n";
    bob_alive = true;
    charlie_alive = true;
    Aaron_shoots2(bob_alive, charlie_alive);
    assert(true == bob_alive);
    assert(true == charlie_alive);
    cout << "Case passed ...\n";

    cout << "Case 2: Bob dead, Charlie alive\n";
    bob_alive = false;
    charlie_alive = true;
    Aaron_shoots2(bob_alive, charlie_alive);
    assert(false == bob_alive);
    cout << "Case passed ...\n";

    cout << "Case 3: Bob alive, Charlie dead\n";
    bob_alive = true;
    charlie_alive = false;
    Aaron_shoots2(bob_alive, charlie_alive);
    assert(false == charlie_alive);
    cout << "Case passed ...\n\n";
}


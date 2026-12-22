#include <cstdint>
#include <iostream>

// shorthand for 64-bit integer type
//  - used for 64 bits of information stored on a board
//  - equal to an unsigned long long (long long = 32-bit * 2)
typedef uint64_t u64;

int main(int argc, char *argv[]) {
    // each hex is 4 bits of information, each board is 64 bits
    // therefore, 64/4 = 16 hex numbers per board
    u64 board = 0x00ff000000000000; // example board with full pawns on row 2
    u64 board_cmp = 0x007f008000000000; // a2 pawn moved to a4
    u64 new_move = (board & board_cmp) ^ board;
    // retrurns the location of the single piece moved
    std::cout << new_move << "\n";
    return 0;
}

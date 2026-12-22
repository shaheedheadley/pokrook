#include <array>
#include <cstdint>
#include <iostream>

// shorthand for 64-bit integer type
//  - used for 64 bits of information stored on a board
//  - equal to an unsigned long long (long long = 32-bit * 2)
typedef uint64_t u64;

// piece-specific bitboard array
// need two for each of the 6 pieces (black and white)
std::array<u64, 12> bitboards;

// prints mock board to visualize bitboards
int print_board(const std::array<u64, 12> bitboards) {
    for (auto b : bitboards) {
        std::cout << "Found bitboard!: " << b << "\n";
    }
    return 0;
}

// creates bitboards, initializes them all to zero
std::array<u64, 12> initialize_bitboards() {
    std::array<u64, 12> bitboards;

    // white pieces
    bitboards[0] = 0x00;
    bitboards[1] = 0x00;
    bitboards[2] = 0x00;
    bitboards[3] = 0x00;
    bitboards[4] = 0x00;
    bitboards[5] = 0x00;

    // black pieces
    bitboards[6] = 0x00;
    bitboards[7] = 0x00;
    bitboards[8] = 0x00;
    bitboards[9] = 0x00;
    bitboards[10] = 0x00;
    bitboards[11] = 0x00;

    return bitboards;
}

int main(int argc, char *argv[]) {
    bitboards = initialize_bitboards();
    print_board(bitboards);
    return 0;
}

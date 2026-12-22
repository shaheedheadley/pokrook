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

// temporarily counts pieces instead (practices bit iteration)
int print_pieces(u64 pieces, char piece) {
    int count = 0;
    u64 copy = pieces;
    for (int i = 0; i < 64; i++) {
        int bit = copy & 0x1; // get last bit

        // if it's a 1, add to the count
        if (bit > 0) {
            count++;
        }

        // shift the copy by 1 to get next bit
        copy >>= 1;
    }
    return count;
}

// prints mock board to visualize bitboards
int print_board(const std::array<u64, 12> bitboards) {
    for (auto b : bitboards) {
        int last_bit = print_pieces(b, 'P');
        std::cout << "Found bitboard!: " << last_bit << "\n";
    }
    return 0;
}

// creates bitboards, initializes them all to zero
std::array<u64, 12> initialize_bitboards() {
    std::array<u64, 12> bitboards;

    // white pieces
    bitboards[0] = 0x00ff000000000000; // pawns
    bitboards[1] = 0x8100000000000000; // rooks
    bitboards[2] = 0x4200000000000000; // knights
    bitboards[3] = 0x2400000000000000; // bishops
    bitboards[4] = 0x1000000000000000; // queen
    bitboards[5] = 0x0800000000000000; // king

    // black pieces
    bitboards[6] = 0x000000000000ff00;  // pawns
    bitboards[7] = 0x0000000000000081;  // rooks
    bitboards[8] = 0x0000000000000042;  // knights
    bitboards[9] = 0x0000000000000024;  // bishops
    bitboards[10] = 0x0000000000000010; // queen
    bitboards[11] = 0x0000000000000008; // king

    return bitboards;
}

int main(int argc, char *argv[]) {
    bitboards = initialize_bitboards();
    print_board(bitboards);
    return 0;
}

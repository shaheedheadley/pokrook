#include <array>
#include <cstdint>
#include <iostream>
#include <string>

// shorthand for 64-bit integer type
//  - used for 64 bits of information stored on a board
//  - equal to an unsigned long long (long long = 32-bit * 2)
typedef uint64_t u64;

// piece-specific bitboard array
// need two for each of the 6 pieces (black and white)
std::array<u64, 12> bitboards;

std::array<char, 6> pieces{{'P', 'R', 'N', 'B', 'Q', 'K'}};

// temporarily counts pieces instead (practices bit iteration)
int print_pieces(u64 positions, char piece, std::string &board_str) {
    int count = 0;
    u64 copy = positions;
    for (size_t i = 0; i < 64; i++) {
        int bit = copy & 0x1; // get last bit

        // if it's a 1, add to the count
        if (bit > 0) {
            board_str[i] = piece;
        }

        // shift the copy by 1 to get next bit
        copy >>= 1;
    }
    return count;
}

// prints mock board to visualize bitboards
std::string print_board(const std::array<u64, 12> bitboards) {
    std::string board(64, '-'); // set empty squares to '-'

    // add each piece position to the board
    for (size_t i = 0; i < bitboards.size(); i++) {
        char piece = pieces[i % 6];
        print_pieces(bitboards[i], piece, board);
    }

    // print board in rows of 8
    for (size_t i = 0; i < board.length(); i++) {
        if (i % 8 == 0) {
            std::cout << board.substr(i, 8) << '\n';
        }
    }

    return board;
}

// creates bitboards, initializes them all to zero
std::array<u64, 12> initialize_bitboards() {
    std::array<u64, 12> bitboards;

    // white pieces
    bitboards[0] = 0x000000000000ff00; // pawns
    bitboards[1] = 0x0000000000000081; // rooks
    bitboards[2] = 0x0000000000000042; // knights
    bitboards[3] = 0x0000000000000024; // bishops
    bitboards[4] = 0x0000000000000008; // queen
    bitboards[5] = 0x0000000000000010; // king

    // white pieces
    bitboards[6] = 0x00ff000000000000;  // pawns
    bitboards[7] = 0x8100000000000000;  // rooks
    bitboards[8] = 0x4200000000000000;  // knights
    bitboards[9] = 0x2400000000000000;  // bishops
    bitboards[10] = 0x0800000000000000; // queen
    bitboards[11] = 0x1000000000000000; // king

    return bitboards;
}

int main(int argc, char *argv[]) {
    bitboards = initialize_bitboards();
    print_board(bitboards);
    return 0;
}

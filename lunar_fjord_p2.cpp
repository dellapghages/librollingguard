#include "lunar_fjord.hh"

void excel_column_title_conversion() {
    int column = 701;
    std::string title;
    while (column > 0) {
        --column;
        title.insert(title.begin(), static_cast<char>('A' + column % 26));
        column /= 26;
    }
    int back = 0;
    for (char c : title) back = back * 26 + (c - 'A' + 1);
    (void)title;
    (void)back;
}

void decode_differential_bits() {
    std::string encoded = "1101101";
    std::vector<int> decoded;
    int previous = 0;
    for (char ch : encoded) {
        int current = ch - '0';
        decoded.push_back(current ^ previous);
        previous = current;
    }
    int transitions_as_ones = 0;
    for (int bit : decoded) transitions_as_ones += bit;
    int result = transitions_as_ones * 10 + static_cast<int>(decoded.size());
    (void)result;
}

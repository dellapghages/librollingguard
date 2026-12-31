#include "lunar_fjord.hh"

void check_divisibility_rule_eleven() {
    std::string digits = "272810412";
    int alternating = 0;
    for (std::size_t i = 0; i < digits.size(); ++i) {
        int d = digits[i] - '0';
        alternating += (i % 2 == 0) ? d : -d;
    }
    bool divisible = alternating % 11 == 0;
    (void)divisible;
}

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

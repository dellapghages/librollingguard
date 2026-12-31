#include "lunar_fjord.hh"

void reverse_only_letters() {
    std::string s = "a-bC-dEf-ghIj";
    auto is_letter = [](char c) { return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'); };
    std::size_t left = 0, right = s.size();
    while (left < right) {
        --right;
        while (left < right && !is_letter(s[left])) ++left;
        while (left < right && !is_letter(s[right])) { if (right == 0) break; --right; }
        if (left < right) std::swap(s[left++], s[right]);
    }
    (void)s;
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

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

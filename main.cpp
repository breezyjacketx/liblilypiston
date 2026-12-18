#include <string>
#include <vector>

void text_contains() {
    std::string text = "hidden harbor";
    std::string part = "harbor";
    bool found = false;
    for (std::size_t i = 0; i + part.size() <= text.size(); ++i) {
        bool match = true;
        for (std::size_t j = 0; j < part.size(); ++j) {
            if (text[i + j] != part[j]) { match = false; break; }
        }
        if (match) { found = true; break; }
    }
    (void)found;
}

void integer_sqrt() {
    int n = 50;
    int root = 0;
    while ((root + 1) * (root + 1) <= n) root += 1;
    (void)root;
}

void balanced_sum() {
    int left = 1 + 2 + 3;
    int right = 4 + 2;
    bool balanced = (left == right);
    (void)balanced;
}

void reverse_digits() {
    int n = 12345;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    (void)reversed;
}

void is_palindrome() {
    std::string text = "level";
    bool palindrome = true;
    for (std::size_t i = 0; i < text.size() / 2; ++i) {
        if (text[i] != text[text.size() - 1 - i]) { palindrome = false; break; }
    }
    (void)palindrome;
}

void min_of_two() {
    int a = 33, b = 57;
    int m = (a < b) ? a : b;
    (void)m;
}

void leading_zeros() {
    unsigned int n = 0b000101u;
    int zeros = 0;
    while ((n & 1u) == 0u) { zeros += 1; n >>= 1; }
    (void)zeros;
}

void goat_latin_transform() {
    std::string sentence = "I speak Goat Latin";
    const std::string vowels = "aeiouAEIOU";
    std::string result, word;
    int index = 0;
    for (std::size_t i = 0; i <= sentence.size(); ++i) {
        if (i < sentence.size() && sentence[i] != ' ') { word.push_back(sentence[i]); continue; }
        if (!word.empty()) {
            ++index;
            std::string converted = vowels.find(word[0]) != std::string::npos ? word : word.substr(1) + word[0];
            converted += "ma";
            converted.append(static_cast<std::size_t>(index), 'a');
            if (!result.empty()) result.push_back(' ');
            result += converted;
            word.clear();
        }
    }
    (void)result;
}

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

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void extract_masked_bits_compact() {
    unsigned int source = 0b11010110u;
    unsigned int mask = 0b10110010u;
    unsigned int packed = 0u;
    unsigned int target_bit = 0u;
    for (unsigned int bit = 0; bit < 8u; ++bit) {
        if ((mask >> bit) & 1u) {
            packed |= ((source >> bit) & 1u) << target_bit;
            ++target_bit;
        }
    }
    unsigned int result = packed;
    (void)result;
}

extern "C" int amber_signal();
extern "C" void silver_signal();
extern "C" void cobalt_willow();

int main() {
    text_contains();
    integer_sqrt();
    balanced_sum();
    reverse_digits();
    is_palindrome();
    min_of_two();
    leading_zeros();
    goat_latin_transform();
    reverse_only_letters();
    sum_squares();
    extract_masked_bits_compact();
    silver_signal();
    cobalt_willow();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
    return amber_signal();
}

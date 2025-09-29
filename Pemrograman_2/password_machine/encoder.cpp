// encoder.cpp
#include <iostream>
#include <string>
using namespace std;

bool isVowel(char c) {
    char lc = (c >= 'A' && c <= 'Z') ? c - 'A' + 'a' : c;
    return (lc == 'a' || lc == 'e' || lc == 'i' || lc == 'o' || lc == 'u');
}

// user-defined string reverse (no std::reverse)
string my_reverse(const string &s) {
    string r;
    r.resize(s.size());
    for (size_t i = 0; i < s.size(); ++i) {
        r[i] = s[s.size() - 1 - i];
    }
    return r;
}

// encode: remove vowels, reverse result, insert ASCII(code) of first char in middle
string encode(const string &word) {
    if (word.empty()) return "";
    // 1. remove vowels (keep case for consonants)
    string consonants = "";
    for (char c : word) {
        if (!isVowel(c)) consonants.push_back(c);
    }
    // 2. reverse consonants (user-defined)
    string rev = my_reverse(consonants);
    // 3. ascii code of first letter (original word[0])
    int ascii_val = static_cast<int>(word[0]); // store as integer
    string ascii_str = to_string(ascii_val);
    // 4. insert ascii_str in middle: position = rev.length() / 2 (0-based insert)
    size_t pos = rev.length() / 2;
    string result = rev.substr(0, pos) + ascii_str + rev.substr(pos);
    return result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string w;
    cout << "Input a word to encode (single word, letters only): ";
    if (!(cin >> w)) return 0;
    string pwd = encode(w);
    cout << "Encoded password: " << pwd << "\n";
    return 0;
}

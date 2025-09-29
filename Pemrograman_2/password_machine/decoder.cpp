// decoder.cpp
#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <cctype>

using namespace std;

bool isVowel(char c) {
    char lc = (c >= 'A' && c <= 'Z') ? char(c - 'A' + 'a') : c;
    return (lc == 'a' || lc == 'e' || lc == 'i' || lc == 'o' || lc == 'u');
}

string my_reverse(const string &s) {
    string r;
    r.resize(s.size());
    for (size_t i = 0; i < s.size(); ++i) r[i] = s[s.size() - 1 - i];
    return r;
}

// remove vowels from a word, preserving case of consonants
string removeVowels(const string &s) {
    string out;
    for (char c : s) if (!isVowel(c)) out.push_back(c);
    return out;
}

// lowercase helper
string toLower(const string &s) {
    string t = s;
    for (char &c : t) if (c >= 'A' && c <= 'Z') c = char(c - 'A' + 'a');
    return t;
}

int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string pwd;
    cout << "Input password to decode: ";
    if (!(cin >> pwd)) return 0;

    // 1) find contiguous digit block in pwd
    int n = (int)pwd.size();
    int start = -1, end = -1;
    for (int i = 0; i < n; ++i) {
        if (isdigit((unsigned char)pwd[i])) {
            if (start == -1) start = i;
            end = i;
        }
    }
    if (start == -1) {
        cerr << "No ASCII-digit block found in password.\n";
        return 0;
    }

    string asciiStr = pwd.substr(start, end - start + 1);
    int asciiVal = stoi(asciiStr);
    char firstChar = static_cast<char>(asciiVal);

    // 2) remove ascii block -> get revConsonants
    string revConsonants = pwd.substr(0, start) + pwd.substr(end + 1);

    // 3) reverse revConsonants to get origConsonants
    string origConsonants = my_reverse(revConsonants);

    cout << "Extracted ASCII: " << asciiVal << " -> first character: '" << firstChar << "'\n";
    cout << "Reversed-consonants (from pwd): \"" << revConsonants << "\"\n";
    cout << "Original consonant skeleton (consonants, vowels removed): \"" << origConsonants << "\"\n\n";

    // If user supplied a dictionary path as command-line argument, try to match words:
    if (argc >= 2) {
        string dictPath = argv[1];
        ifstream fin(dictPath);
        if (!fin) {
            cerr << "Cannot open dictionary file: " << dictPath << "\n";
            return 0;
        }
        cout << "Trying to match candidates from dictionary: " << dictPath << "\n";
        vector<string> candidates;
        string w;
        string targetLower = toLower(origConsonants);
        char firstLower = (firstChar >= 'A' && firstChar <= 'Z') ? char(firstChar - 'A' + 'a') : firstChar;

        while (getline(fin, w)) {
            if (w.empty()) continue;
            // trim spaces (simple)
            size_t a = 0;
            while (a < w.size() && isspace((unsigned char)w[a])) ++a;
            size_t b = w.size();
            while (b > a && isspace((unsigned char)w[b-1])) --b;
            if (b <= a) continue;
            string word = w.substr(a, b-a);

            // check first letter matches (case-insensitive)
            char wfirst = word[0];
            char wfirstLower = (wfirst >= 'A' && wfirst <= 'Z') ? char(wfirst - 'A' + 'a') : wfirst;
            if (wfirstLower != firstLower) continue;

            // remove vowels from candidate and compare (case-insensitive)
            string candCons = removeVowels(word);
            if (toLower(candCons) == targetLower) {
                candidates.push_back(word);
            }
        }
        fin.close();

        if (candidates.empty()) {
            cout << "No dictionary matches found.\n";
        } else {
            cout << "Possible original words (from dictionary) that match:\n";
            for (auto &c : candidates) cout << " - " << c << "\n";
        }
    } else {
        cout << "No dictionary given. If you want candidate words from a wordlist, run program with dictionary file path as argument.\n";
        cout << "Example: ./decoder words.txt\n";
    }

    return 0;
}

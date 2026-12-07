#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<int> naiveStringMatch(const string& text, const string& pattern) {
    vector<int> matches;
    int n = static_cast<int>(text.length());
    int m = static_cast<int>(pattern.length());

    if (m == 0 || m > n) {
        return matches;
    }

    for (int i = 0; i <= n - m; i++) {
        int j = 0;
        while (j < m && text[i + j] == pattern[j]) {
            j++;
        }
        if (j == m) {
            matches.push_back(i);
        }
    }

    return matches;
}

int main() {
    string text = "AABAACAADAABAABA";
    string pattern = "AABA";

    vector<int> indices = naiveStringMatch(text, pattern);

    if (indices.empty()) {
        cout << "Pattern not found in text." << endl;
    } else {
        cout << "Pattern found at indices: ";
        for (int idx : indices) {
            cout << idx << " ";
        }
        cout << endl;
    }

    return 0;
}

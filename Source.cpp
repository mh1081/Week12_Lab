#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Recursive factorial function
int factorial(int n) {
    if (n == 0 || n == 1) return 1;
    return n * factorial(n - 1);
}

// Recursive function to generate permutations
void generatePermutations(string prefix, string remaining, vector<string>& results) {
    // Debugging output
    cout << "DEBUG: generatePermutations called with prefix='"
        << prefix << "', remaining='" << remaining << "'" << endl;

    // Base case: no characters left
    if (remaining.empty()) {
        results.push_back(prefix);
        cout << "DEBUG: Added permutation '" << prefix << "'" << endl;
    }
    else {
        // Recursive case: try each character
        for (size_t i = 0; i < remaining.size(); i++) {
            string newPrefix = prefix + remaining[i];
            string newRemaining = remaining.substr(0, i) + remaining.substr(i + 1);
            generatePermutations(newPrefix, newRemaining, results);
        }
    }
}

int main() {
    string word;
    cout << "Enter a word: ";
    cin >> word;

    vector<string> results;
    generatePermutations("", word, results);

    cout << "\n--> Possible permutations:\n";
    for (const string& perm : results) {
        cout << perm << endl;
    }

    int totalExpected = factorial(word.size());
    cout << "\nTotal number of permutations: "
        << results.size() << " (Expected: " << totalExpected << ")" << endl;

    return 0;
}

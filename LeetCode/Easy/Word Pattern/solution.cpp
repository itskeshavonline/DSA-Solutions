class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> charToWord(26, "");
        unordered_map<string, char> wordToChar;
        int j = 0;

        for (int i = 0; i < pattern.size(); i++) {
            // If we ran out of words in s before finishing pattern
            if (j >= s.size()) return false;

            // Extract the next word using find() and substr()
            size_t spacePos = s.find(' ', j);
            string word;
            if (spacePos == string::npos) {
                word = s.substr(j);
                j = s.size(); // Reached the end of s
            } else {
                word = s.substr(j, spacePos - j);
                j = spacePos + 1; // Move past the space
            }

            int idx = pattern[i] - 'a';

            // 1. Check forward mapping (char -> word)
            if (!charToWord[idx].empty() && charToWord[idx] != word) {
                return false;
            }
            // 2. Check reverse mapping (word -> char)
            if (wordToChar.count(word) && wordToChar[word] != pattern[i]) {
                return false;
            }

            charToWord[idx] = word;
            wordToChar[word] = pattern[i];
        }

        // True only if we also consumed all words in s
        return j == s.size();
    }
};
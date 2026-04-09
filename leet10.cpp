class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> result;
        if (s.empty() || words.empty()) return result;

        int n = s.length(), numWords = words.size(), wordLen = words[0].length();
        unordered_map<string, int> counts;
        for (const string& w : words) counts[w]++;

        // Check each possible offset (0 to wordLen - 1)
        for (int i = 0; i < wordLen; ++i) {
            int left = i, count = 0;
            unordered_map<string, int> seen;
            
            for (int j = i; j <= n - wordLen; j += wordLen) {
                string word = s.substr(j, wordLen);
                if (counts.count(word)) {
                    seen[word]++;
                    count++;
                    
                    // If we have more of 'word' than required, slide the left window
                    while (seen[word] > counts[word]) {
                        string leftWord = s.substr(left, wordLen);
                        seen[leftWord]--;
                        count--;
                        left += wordLen;
                    }
                    
                    // If all words are matched, add the start index
                    if (count == numWords) {
                        result.push_back(left);
                    }
                } else {
                    // Reset if word is not in the list
                    seen.clear();
                    count = 0;
                    left = j + wordLen;
                }
            }
        }
        return result;
    }
};

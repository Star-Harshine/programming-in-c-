#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> result;
        backtrack(result, "", 0, 0, n);
        return result;
    }

private:
    void backtrack(vector<string>& result, string current, int open, int close, int max) {
        // Base case: string is complete
        if (current.length() == max * 2) {
            result.push_back(current);
            return;
        }

        // Add an opening bracket if we haven't reached the limit
        if (open < max) {
            backtrack(result, current + "(", open + 1, close, max);
        }
        
        // Add a closing bracket only if it matches an existing open one
        if (close < open) {
            backtrack(result, current + ")", open, close + 1, max);
        }
    }
};

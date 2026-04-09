#include <stack>
#include <unordered_map>

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        // Map each closing bracket to its corresponding opening bracket
        unordered_map<char, char> mapping = {
            {')', '('},
            {'}', '{'},
            {']', '['}
        };

        for (char c : s) {
            // If the character is a closing bracket
            if (mapping.count(c)) {
                // If stack is empty or top doesn't match, it's invalid
                if (st.empty() || st.top() != mapping[c]) {
                    return false;
                }
                st.pop(); // Found a match, remove from stack
            } else {
                // It's an opening bracket, push it
                st.push(c);
            }
        }

        // If the stack is empty, all brackets were matched correctly
        return st.empty();
    }
};

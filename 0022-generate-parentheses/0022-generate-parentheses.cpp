class Solution {
public:
    vector<string> ans;

    vector<string> generateParenthesis(int n) {
        string temp = "";

        backtrack(temp, 0, 0, n);

        return ans;
    }

    void backtrack(string& temp, int open,
                   int close, int n) {

        // Complete valid combination
        if (temp.length() == 2 * n) {
            ans.push_back(temp);
            return;
        }

        // Add opening bracket
        if (open < n) {
            temp.push_back('(');

            backtrack(temp, open + 1, close, n);

            temp.pop_back();
        }

        // Add closing bracket
        if (close < open) {
            temp.push_back(')');

            backtrack(temp, open, close + 1, n);

            temp.pop_back();
        }
    }
};

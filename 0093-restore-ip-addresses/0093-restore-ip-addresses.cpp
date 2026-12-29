class Solution {
public:
    vector<string> restoreIpAddresses(string s) {
        vector<string> result;
        vector<string> parts;

        function<void(int)> backtrack = [&](int start) {
            if (parts.size() == 4) {
                if (start == s.size()) {
                    result.push_back(
                        parts[0] + "." + parts[1] + "." +
                        parts[2] + "." + parts[3]
                    );
                }
                return;
            }

            for (int len = 1; len <= 3 && start + len <= s.size(); len++) {
                string part = s.substr(start, len);

                if (len > 1 && part[0] == '0') break;
                if (stoi(part) > 255) break;

                parts.push_back(part);
                backtrack(start + len);
                parts.pop_back();
            }
        };

        backtrack(0);
        return result;
    }
};
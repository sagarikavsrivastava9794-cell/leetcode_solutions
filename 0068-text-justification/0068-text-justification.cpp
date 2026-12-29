class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        vector<string> result;
        int n = words.size();
        int i = 0;

        while (i < n) {
            int j = i;
            int totalLength = 0;

            while (j < n && totalLength + words[j].size() + (j - i) <= maxWidth) {
                totalLength += words[j].size();
                j++;
            }

            int wordCount = j - i;
            int spaces = maxWidth - totalLength;
            string line;

            if (j == n || wordCount == 1) {
                for (int k = i; k < j; k++) {
                    line += words[k];
                    if (k < j - 1) line += ' ';
                }
                line += string(maxWidth - line.size(), ' ');
            } else {
                int gaps = wordCount - 1;
                int spacesPerGap = spaces / gaps;
                int extraSpaces = spaces % gaps;

                for (int k = i; k < j; k++) {
                    line += words[k];

                    if (k < j - 1) {
                        int count = spacesPerGap + (k - i < extraSpaces ? 1 : 0);
                        line += string(count, ' ');
                    }
                }
            }

            result.push_back(line);
            i = j;
        }

        return result;
    }
};
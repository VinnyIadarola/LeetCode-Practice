class Solution {
public:
    vector<int> numberOfLines(vector<int>& widths, string s) {
        int len = 1;
        int curr_width = 0;


        for(char c : s) {
            int width = widths[c - 'a'];


            if(curr_width + width > 100) {
                len += 1;
                curr_width = width;
            } else {
               curr_width += width;
            }
        }

        return {len, curr_width};

    }
};
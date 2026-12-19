
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        string st = "";
        int l = 0;
        int r = 0;
        int mx = 0;

        while(r < n)
        {
            if(st.find(s[r]) != string::npos)
            {
                st.erase(0, 1);
                l++;
            }
            else
            {
                st += s[r];
                mx = max(mx, (int)st.size());
                r++;
            }
        }
        return mx;
    }
};

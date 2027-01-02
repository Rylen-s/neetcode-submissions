class Solution {
public:
    bool isAnagram(string s, string t) {
      if(s.size() != t.size()) return false;
      
      std::vector<int> alph(26,0);
      for(int i = 0; i < s.size(); i++) {
        alph[s[i] - 'a']++;
        alph[t[i] - 'a']--;
      }

      for(const int& val : alph) {
        if (val != 0) return false;
      }
      return true;

    }
};

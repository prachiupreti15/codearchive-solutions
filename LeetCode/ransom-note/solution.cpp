class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        
        unordered_map<char , int> freq1;
        unordered_map<char , int> freq2;

        for ( auto x : ransomNote ) {
            freq1[x]++;
        }

        for ( auto x : magazine ) {
            freq2[x]++;
        }

        for ( int i = 0 ; i < ransomNote.length() ; i++ ){
            if (freq1[ransomNote[i]] > freq2[ransomNote[i]]) return false;
        }
        return true;
    }
};
// Word Ladder - 1
#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int wordLadderLength(string startWord, string targetWord, vector<string>& wordlist){
        queue<pair<string, int>>q;
        q.push({startWord, 1});
        unordered_set<string> st(wordlist.begin(), wordlist.end());
        st.erase(startWord);
        while(!q.empty()){
            string word = q.front().first;
            int steps = q.front().second;
            q.pop();
            if (word == targetWord) return steps;
            for(int i = 0; i < word.size(); i ++){
                char original = word[i];
                for(char j = 'a'; j <= 'z'; j ++){
                    word[i] = j;
                    if(st.find(word) != st.end()){
                        q.push({word, steps + 1});
                    } 
                }
                word[i] = original;
            }
        }
        return 0;
    }
};
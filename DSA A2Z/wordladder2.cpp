#include<iostream>
using namespace std;
class Solution{
    public:
    vector<vector<string>> findSequences(string beginword,string endword,vector<string>&wordlist){
        unordered_set <string> st(wordlist.begin(),wordlist.end());
        queue <vector<string>> q;
        q.push({beginword});
        vector<string> usedOnlevel;
        usedOnlevel.push_back(beginword);
        int level = 0;
        vector<vector<string>> ans;
        while (!q.empty())
        {
            vector<string> vec = q.front();
            q.pop();
            if(vec.size()>level){
             level++;
             for (auto it : usedOnevel)
             {
                st.erase(it);
             }
             
            }
        }
        string word = vec.back();
        if(word==endword){
            if(ans.size()==0){
                ans.push_back(vec);
            }
        }
        else if(ans[0].size()==vec.size()){
        ans.push_back(vec);
        }
        for (int i = 0; i < word.size(); i++)
        {
            char original = word[i];
            for (char c = 'a'; c < 'z'; c++)
            {
                word[i] = c;
                if(std.count(word) > 0){
                 vec.push_back(word);
                 q.push_back(vec);
                 usedOnlevel.push_back(word);
                 vec.pop_back();
                }
            }
            word[i] = original;
            
        }
        return ans;
        
        

    }
}
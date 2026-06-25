#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxVowels(string s, int k) {
        set<char> vowels = {'a','e','i','o','u'};
        int count = 0;
        int mx = 0;
        for(int i = 0; i < s.length() - k + 1; i++){
            if(i == 0){
                for(char ch : s.substr(i,k)){
                    if(vowels.count(ch)) count++;
                }
            }
            else{
                if(vowels.count(s[i+k-1])) count++;
                if(vowels.count(s[i-1])) count--;
            }
            if(count > mx) mx = count;
        }
        return mx;
    }
};
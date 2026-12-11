You are given two strings s and t consisting of lowercase English letters.

You may choose at most one index in s and replace the character at that index with any lowercase English letter.

Return true if it is possible to make s a subsequence of t; otherwise, return false.

 

Example 1:

Input:
string s = "cat";
string t = "chat";



Output: true

Explanation:

Replace s[1] from 'a' to 'h'. The resulting string is "cht".
"cht" is a subsequence of "chat" because we can match 'c', 'h', and 't' in order.
Example 2:

Input:
string s = "plane";
string t = "apple";



Output: false

Explanation:

The characters 'p', 'l', and 'e' can be matched in t, but the remaining characters cannot be matched while preserving the required order.
Even after replacing any one character in s, it is impossible to make s a subsequence of t.
 

Constraints:

1 <= s.length, t.length <= 105
s and t consist only of lowercase English letters.


 //solution
 class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(n>m){
            return false;
        }
        int a = -1;
        int b = -1;
        for(char ch:s){
            while(b + 1 < m && t[b+1] != ch){
            b++;
        }
        b= min(a+1,b+1);
        while(a+1<m && t[a+1]!=ch){
            a++;
        }
        a++;
        if(b >= m){
            return false;
        }
    }
    return true;
    }
};

t.c. = O(N x M)

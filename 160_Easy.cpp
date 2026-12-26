#include<iostream>
using namespace std;

// 1961. Check If String Is a Prefix of Array

/***************
Given a string s and an array of strings words, determine whether s is a prefix string of words.
A string s is a prefix string of words if s can be made by concatenating the first k strings in words for some positive k no larger than words.length.
Return true if s is a prefix string of words, or false otherwise.

Example 1:
Input: s = "iloveleetcode", words = ["i","love","leetcode","apples"]
Output: true
Explanation:
s can be made by concatenating "i", "love", and "leetcode" together.

Example 2:
Input: s = "iloveleetcode", words = ["apples","i","love","leetcode"]
Output: false
Explanation:
It is impossible to make s using a prefix of arr.
***************/


class Solution {
public:
    int firstMatchingIndex(string s) 
    {
        int index = 0; 

        for(int i = s.size()-1; i > index; i--)
        {
            if(s[index] == s[i]) return index;
            index++;
        }    

        if(s.size() % 2 == 1) return s.size()/2;
        
        return -1;
    }
};

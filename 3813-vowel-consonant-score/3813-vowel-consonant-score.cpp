#include <iostream>
#include <string>
#include <cmath>
#include <unordered_set>

class Solution {
public:
    int vowelConsonantScore(std::string s) {
        int vowels_count = 0;
        int consonants_count = 0;
        std::unordered_set<char> vowels = {'a', 'e', 'i', 'o', 'u'};

        for (char ch : s) {
            if (ch >= 'a' && ch <= 'z') {
                if (vowels.count(ch)) {
                    vowels_count++;
                } else {
                    consonants_count++;
                }
            }
        }

        if (consonants_count > 0) {
            
            return vowels_count / consonants_count;
        } else {
            return 0;
        }
    }
};
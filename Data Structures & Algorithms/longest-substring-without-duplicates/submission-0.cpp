class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        array<int, 128> seenCharacters{};

        int left = 0;
        int longestSubstring = 0;
        const int length = static_cast<int>(s.size());

        for (int right = 0; (right < length) && (length - left > longestSubstring); ++right)
        {
            const auto character = static_cast<unsigned char>(s[right]);

            left = std::max(left, seenCharacters[character]);

            seenCharacters[character] = right + 1;

            longestSubstring = std::max(longestSubstring, right - left + 1);
        }

        return longestSubstring;
    }
};

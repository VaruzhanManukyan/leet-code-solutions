class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        std::sort(nums1.begin(), nums1.end());
        std::sort(nums2.begin(), nums2.end());

        int one = 0;
        int two = 0;
        std::vector<int> vector;

        while (one < nums1.size() && two < nums2.size()) {
            if (nums1[one] < nums2[two]) {
                ++one;
            } else if (nums1[one] > nums2[two]) {
                ++two;
            } else {
                if (vector.empty() || vector.back() != nums1[one]) {
                    vector.emplace_back(nums1[one]);
                }
                ++one;
                ++two;
            }
        }

        return vector;
    }
};
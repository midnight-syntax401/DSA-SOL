class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1;
        int j = n - 1;
        int k = m + n - 1;

        // Jab tak dono mein elements hain, jo bada hai usko peeche rakhte jao
        while (i >= 0 && j >= 0) {
            if (nums1[i] > nums2[j]) {
                nums1[k--] = nums1[i--];
            } else {
                nums1[k--] = nums2[j--];
            }
        }

        // Agar nums2 mein abhi bhi elements bache hain toh unhe copy kar do
        // (nums1 ke bache hue elements pehle se apni sahi jagah par hain)
        while (j >= 0) {
            nums1[k--] = nums2[j--];
        }
    }
};
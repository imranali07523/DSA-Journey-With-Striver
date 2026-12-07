
#include<bits/stdc++.h>
using namespace std;
void UnionOfTwoSortedArray(int nums1[], int nums2[], int n1, int n2) {
    set<int> st;
    for(int i = 0; i < n1; i++) {
        st.insert(nums1[i]);
    }
    for(int i = 0; i < n2; i++) {
        st.insert(nums2[i]);
    }
    vector<int> result;
    for(auto it : st) {
        result.push_back(it);
    }
    for(auto it : result) {
        cout << it << " ";
    }
}
int main() {
    int n1, n2;
    cout << "Enter Size of 1st and 2nd array:";
    cin >> n1 >> n2;
    int nums1[n1], nums2[n2];
    cout << "Enter first array: ";
    for(int i = 0; i < n1; i++) {
        cin >> nums1[i];
    }
    cout << "Enter second array: ";
    for(int i = 0; i < n2; i++) {
        cin >> nums2[i];
    }
    UnionOfTwoSortedArray(nums1, nums2, n1, n2);
    return 0;
}


#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
	void moveZeroes(std::vector<int>& nums) {
		int i,j=0;
		for(i=0; i<nums.size(); ++i)
			if(nums[i]) nums[j++]=nums[i];

		while(j<nums.size()) nums[j++]=0;

	}
};

class Solution1 {
public:
	int majorityElement(vector<int>& nums) {
		int c=1,i,a=nums[0];
		for(i=1; i<nums.size(); ++i) {
			if(c>0) {
				if(a==nums[i]) c++;
				else c--;
			}
			else {
				c++;
				a=nums[i];
			}

		}

		return a;
	}
};
int main()
{
	int i,n;
	std::cin>>n;
	vector<int> A(n);
	for(i=0; i<n; ++i) A[i]=rand()%5;
	Solution s;
	s.moveZeroes(A);

	for(i=0; i<n; ++i) A[i]=rand()%2+10;
	Solution1 s1;
	cout<<s1.majorityElement(A);

	return 0;
}
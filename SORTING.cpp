//SORTING

#include<iostream>
#include<vector>
using namespace std;

int main()
{
	int n;//number of element in array
	cin>>n;
	
	vector<int> arr(n);
	int x;
	for(int i=0 ; i<n ; i++)//input arr elements
	{
		cin>>x;
		arr[i] = x;
	}
	
	//insertion sort
	for(int i=1 ; i<n ; i++)//T.C.-->O(n)
	{
		for(int j=i ; j>0 ; j--)
		{
			if(arr[j]<arr[j-1])//found that bigger number followed by a smaller number so swap
			{
				swap(arr[j],arr[j-1]);//swapping values
			}
			else
				break;//kyunki hm conditions check krke aaye hai
		}
	}
	
	//now comes the printing of the sorted array
	int i = 0;
	while(i<n)
	{
		cout<<arr[i];
		if(i==n-1) break;
		cout<<" ";
		++i;
	}
	
	
}

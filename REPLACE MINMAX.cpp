//REPLACE MINMAX

#include<iostream>
#include<vector>
using namespace std;

int main()
{
	int n;
	cin>>n;
	
	vector<int> v(n);
	int mn = INT_MAX;
	int mx = INT_MIN;
	int j , k ;//j for min ele index , k for max ele index;
	
	int x ; //var to input vector v elements
	for(int i=0 ; i<n ; i++)
	{
		cin>>x;//input elements one by one
		v[i] = x;
		
	}
	
	for(int i=0 ; i<n ; i++)//loop to find min and max index
	{
		if(v[i]<mn)
		{
		 	mn = v[i];
		 	j = i;//min index
		}
		if(v[i]>mx)
		{
		 	mx = v[i];
		 	k = i;//max index
		}
	}
	swap(v[j],v[k]);
	
	for(int y=0 ; y<n ; y++)//printing arr after replacing/swapping min and max
	{
		cout<<v[y]<<" ";
	}
	return 0;
}


















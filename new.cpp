#include<bits/stdc++.h>
using namespace std;
int main()
{
    int sum=0;
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int j=0;j<n;j++)
    {
        cin>>arr[j];
    }
    // arr.push_back(1);
    // arr.push_back(2);
    // arr.push_back(3);
    for(int i=0;i<arr.size();i++)
    {
        sum+=arr[i];
    }
    cout<<sum;
} 
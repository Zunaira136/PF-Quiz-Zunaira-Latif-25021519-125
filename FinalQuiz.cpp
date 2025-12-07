#include<iostream>
using namespace std;
int main()
{
    int n;
    float profit, totalprofit;
    totalprofit = 0;
    profit =0;
    cout<<"Enter number of food items = ";
    cin>>n;
    for(int i = 1; i<=n; i++)
    {
        cout<<"Enter profit of item "<<i<<" =";
        cin>>profit;
        totalprofit = totalprofit + profit;
    }
    cout<<"Total Profit = "<<totalprofit<<endl;
    if(totalprofit >5000)
    {
        cout<<"Great Day"<<endl;
    }
    return 0;
}
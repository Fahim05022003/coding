
#include <iostream>
using namespace std;

int main()
{
    int n;
    int bt[20], p[20], wt[20], tat[20];
    int pid[20];

    cout << "Enter number of processes: ";
    cin >> n;

    for(int i=0;i<n;i++)
    {
        pid[i]=i+1;
        cout<<"burst time of p"<<i+1<<":";cin>>bt[i];
        cout<<"priority of p"<<i+1<<":";cin>>p[i];
    }
    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(p[i]>p[j])
            {
                swap(p[i],p[j]);
                swap(pid[i],pid[j]);
                swap(bt[i],bt[j]);
            }
        }
    }
    wt[0] = 0;

    for(int i = 1; i < n; i++)
    {
        wt[i] = wt[i - 1] + bt[i - 1];
    }

    for(int i = 0; i < n; i++)
    {
        tat[i] = wt[i] + bt[i];
    }

    cout << "\nProcess\tPriority\tBT\tWT\tTAT\n";

    for(int i = 0; i < n; i++)
    {
        cout << "P" << pid[i] << "\t"
             << p[i] << "\t\t"
             << bt[i] << "\t"
             << wt[i] << "\t"
             << tat[i] << endl;
    }

    return 0;
}

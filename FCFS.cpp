
#include <iostream>
using namespace std;

int main() {
    int n,i;

    cout << "Enter number of processes: ";
    cin >> n;

    int bt[n],wt[n],tat[n];

    //Input burst times
    cout << "Enter burst time for each process:\n";
    for(i = 0; i<n;i++){
        cout << "P" << i + 1 << ":";
        cin >> bt[i];
    }

    //first process waiting time is 0
    wt[0] = 0;
    //Calculate waiting time
    for(i = 1;i < n;i ++){
        wt[i] = wt[i - 1] + bt[i - 1];
    }

    //Calculate turnaround time
    for (i = 0;i < n;i++){
        tat[i] = wt[i] + bt[i];
    }
    //Display results
    cout << "\nProcess\t Burst Time \t Waiting Time \t Turnaround Time\n";

    float total_wt = 0,total_tat = 0;

    for(i = 0; i < n; i ++){
        cout << "P" << i + 1 << "\t" << bt[i] << "\t\t" << wt[i] << "\t\t" << tat[i] << endl;

        total_wt += wt[i];
        total_tat += tat[i];
    }

    cout << "\nAverage Waiting Time = " << total_wt/n;
    cout << "\nAverage Turnaround Time = " << total_tat/n << endl;

    return 0;
}

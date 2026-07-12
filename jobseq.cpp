    #include<iostream>
    using namespace std;

    struct Job{
        int deadline;
        int profit;
        char id;
    };

    int main(){
        int n;
        cout << "enter the number of jobs : ";
        cin >> n;
        Job job[100];
        cout << "Enter the details of the job" << endl;
        for(int i=0; i<n;i++){
            cin >> job[i].id >> job[i].profit >> job[i].deadline;
        }

        for(int i=0; i<n-1;i++){
            for(int j=0; j<n-i-1; j++){
                if(job[j].profit < job[j+1].profit){
                    Job temp = job[j];
                    job[j] = job[j+1];
                    job[j+1] = temp;
                }
            }
        }

        int maxD = 0;
        for(int i=0;i<n;i++){
            if(maxD < job[i].deadline) maxD = job[i].deadline;
        }

        int slots[100];
        for(int i=0;i<maxD;i++){
            slots[i] = -1;
        }

        int totalP = 0;
        for(int i=0;i<n;i++){
            for(int j=job[i].deadline-1; j>=0; j--){
                if(slots[j] == -1){
                    slots[j] = i;
                    totalP += job[i].profit;
                    break;
                }
            }
        }

        for(int i=0;i<maxD;i++){
            if(slots[i] != -1){
                cout << job[slots[i]].id << " ";
            }
        }
        cout << "Total profit" << totalP;
    }
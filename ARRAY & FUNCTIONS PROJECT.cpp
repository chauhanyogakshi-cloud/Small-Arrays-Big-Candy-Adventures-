#include <iostream>
using namespace std;
void display(int arr[], int n){
    for(int i =0; i<n ; i++){
        cout<<"Candy" << i+1 <<":"<<arr[i]<<endl;
    }
}
int maxCandy(int arr[], int n){
    int max = arr[0];
    for(int i= 0 ; i<n; i++){
        if(arr[i]>max) max = arr[i];
    }
    return max;
}
int minCandy(int arr[], int n){
    int min = arr[0];
    for(int i= 0 ; i<n; i++){
        if(arr[i]<min) min = arr[i];
    }
    return min;
}
int sum(int arr[], int n){
    int add =0;
    for(int i =0; i<n; i++){
        add = add + arr[i];
    }
    return add;
}
bool searchCandy(int arr[], int n , int m){
    for(int i =0 ; i<n ; i++){
        if(arr[i]==m) return true;
    }
    return false;
}
void reverseCandy(int arr[], int n){
    for(int i = n-1 ; i>=0; i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int recursivesum(int arr[],int n){
    if (n==0) return 0;
    else {
        int total = arr[n-1]+ recursivesum(arr,n-1);
        return total;
    }
}
int maxrecursive(int arr[], int n){
    if(n==1) return arr[0];
    else{
        int max = maxrecursive(arr,n-1);
        if (max>arr[n-1]) return max;
        else return arr[n-1];
    }
}
int minrecursive(int arr[], int n){
    if(n==1) return arr[0];
    else {
        int min = minrecursive(arr,n-1);
        if (min < arr[n-1]) return min;
        else return arr[n-1];
    }
}
int countCandies(int arr[], int n){
    int y;
    cout<<"Enter no. to count:"<<" ";
    cin>>y;
    int count = 0;
    for(int i=0 ; i< n; i++){
        if(arr[i]==y) count++;
    }
    return count;
}
int main(){
    int arr[5] ;
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 15;
    arr[3] = 30;
    arr[4] =  25;
    int choice;
    do {
        cout << "\n===== CANDY COUNTER =====" << endl;
        cout << "1. Display Candies" << endl;
        cout << "2. Total Candies" << endl;
        cout << "3. Maximum Candies" << endl;
        cout << "4. Minimum Candies" << endl;
        cout << "5. Search Candy" << endl;
        cout << "6. Reverse Candies" << endl;
        cout << "7. Recursive Sum" << endl;
        cout << "8. Recursive Maximum" << endl;
        cout << "9. Recursive Minimum" << endl;
        cout << "10. Count Candies" << endl;
        cout << "11. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                display(arr, 5);
                break;

            case 2: {
                int total = sum(arr, 5);
                cout << "Total Candies: " << total << endl;
                break;
            }

            case 3: {
                int maxi = maxCandy(arr, 5);
                cout << "Maximum Candies: " << maxi << endl;
                break;
            }

            case 4: {
                int mini = minCandy(arr, 5);
                cout << "Minimum Candies: " << mini << endl;
                break;
            }

            case 5: {
                int m;

                cout << "Enter number to search: ";
                cin >> m;

                bool search = searchCandy(arr, 5, m);

                if(search) {
                    cout << "Candy Found!" << endl;
                }
                else {
                    cout << "Candy Not Found!" << endl;
                }

                break;
            }

            case 6:
                cout << "Candies in reverse order: ";
                reverseCandy(arr, 5);
                break;

            
            case 7:{
                int recsum = recursivesum(arr,5);
                cout<<recsum<<endl;
                break;
            }     
            case 8:{
                int maxrecur = maxrecursive(arr,5);
                cout<<"maxrecur"<<maxrecur<<endl;
                break;
            }

            case 9:{
                int minrecur = minrecursive(arr,5);
                cout<<"minrecur"<<minrecur<<endl;
                break;
            }

            case 10:
                cout<<"countCandies"<<countCandies(arr,5);
                break;

            case 11:
                cout << "Thank you for playing!" << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while(choice != 11);

    return 0;
}
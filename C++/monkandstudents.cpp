// Monk is standing at the door of his classroom. There are currently N students in the class, i'th student got Ai candies.
// There are still M more students to come. At every instant, a student enters the class and wishes to be seated with a student who has exactly the same number of candies. For each student, Monk shouts YES if such a student is found, NO otherwise.

// Input:
// First line contains an integer T. T test cases follow.
// First line of each case contains two space-separated integers N and M.
// Second line contains N + M space-separated integers, the candies of the students.

// Output:
// For each test case, output M new line, Monk's answer to the M students.
// Print "YES" (without the quotes) or "NO" (without the quotes) pertaining to the Monk's answer.

// Constraints:
// 1 ≤ T ≤ 10
// 1 ≤ N, M ≤ 10^5
// 0 ≤ Ai ≤ 10^12
#include<iostream>
#include<set>
#include<unordered_set>

using namespace std;
int main(){
    int t;
    cin>>t;
    multiset<long long>candies;
    while(t--){
        long long n,m;
        cin>>n>>m;
        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            candies.insert(x);
        }
        for(int i=0;i<m;i++){
            long long x;
            cin>>x;
            auto it=candies.find(x);
            if(it!=candies.end())cout<<"YES\n";
            else cout<<"NO\n";
            candies.insert(x);
        }
        

    }
}

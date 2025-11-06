#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v;
    int n;
    cout<<"Enter number of grades: ";
    cin>>n;
    float total = 0;
    int each_grade;
    for (int i = 0; i < n; i++) {
        cin>>each_grade;
        v.push_back(each_grade);}
    int min = v[0], max = v[0];
    for (int i = 1; i < n; i++) {
        if (min>v[i]) {
            min = v[i]; }
        else if (max<v[i]) {
            max = v[0];
        }
        total += v[i];
    }
    cout<<"Minimium grade = "<<min<<endl;
    cout<<"Maximium grade = "<<max<<endl;
    cout<<"Average grade = "<<total<<endl;
return 0; }
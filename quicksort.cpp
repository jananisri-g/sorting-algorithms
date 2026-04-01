#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

vector<int> quicksort(vector<int> arr){
    if (arr.size() < 2) return arr;

    int pivot = arr[0];
    vector<int> less;
    vector<int> greater;

    for(int i = 1; i < arr.size(); i++){
        if(arr[i] < pivot) less.push_back(arr[i]);
        else greater.push_back(arr[i]);
    }

    vector<int> result = quicksort(less);
    result.push_back(pivot);

    vector<int> right = quicksort(greater);
    result.insert(result.end(), right.begin(), right.end());

    return result;
}

int main(){
    vector<int> arr = {6,7,4,5,8,1,2,3};
    vector<int> result = quicksort(arr);

    for(int i = 0; i < result.size(); i++)
        cout << result[i] << "   ";
}

#include <bits/stdc++.h>

using namespace std;


void printMaxActivities(int s[], int f[], int n){

	int activityStart, i;
    cout << "Following activities are selected" << endl;

	activityStart = 0;

	cout << activityStart << ":"<<"("<<s[activityStart]<<","<<f[activityStart]<<")"<<endl;

	for (i = 1; i < n; i++){
		if (s[i] >= f[activityStart]){
			cout << i << ":"<<"("<<s[i]<<","<<f[i]<<")"<<endl;
			activityStart = i;
		}
	}
}


int main(){

	int s[] = {1,3,0,5,8,5};
	int f[] = {2,4,6,7,9,9};
	int n = sizeof(s) / sizeof(s[0]);
	printMaxActivities(s, f, n);

	return 0;

}



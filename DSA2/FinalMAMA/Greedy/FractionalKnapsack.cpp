#include <bits/stdc++.h>

using namespace std;

struct Item {
	int profit, weight;
	Item(int profit, int weight){
		this->profit = profit;
		this->weight = weight;
	}
};


static bool cmp(struct Item a, struct Item b){
	double r1 = (double)a.profit / (double)a.weight;
	double r2 = (double)b.profit / (double)b.weight;
	return r1 > r2;

}


double fractionalKnapsack(int W, struct Item arr[], int N){

	sort(arr, arr + N, cmp);
	double finalvalue = 0.0;

	for (int i = 0; i < N; i++) {

		if (arr[i].weight <= W) {
			W -= arr[i].weight;
			finalvalue += arr[i].profit;
		}
		else {
			finalvalue+= arr[i].profit* ((double)W / (double)arr[i].weight);//total_profit+item_profit*(r.capacity/item_weight)
			break;
		}
	}
	return finalvalue;
}



int main(){
	int W = 15;
	Item arr[] = { { 10, 1 }, { 15, 3 }, { 7, 5 },{8,4},{9,1},{4,3},{12,5} };
	int N = sizeof(arr) / sizeof(arr[0]);
	cout << fractionalKnapsack(W, arr, N);
	return 0;

}



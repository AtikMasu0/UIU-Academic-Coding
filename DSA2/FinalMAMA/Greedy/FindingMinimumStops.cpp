#include <iostream>
#include <algorithm>
#include <vector>


//Suppose you were to drive from A to B, which is D miles away, along a straight road. Your gas
//tank, when full, holds enough gas to travel m miles, and you have a map that gives distances
//between gas stations along the route. Let d1 < d2 < … < dn be the locations of all the gas
//stations along the route where di is the distance from St. Louis to the gas station. You can
//assume that the distance between neighboring gas stations is at most m miles. Your goal is to
//make as few gas stops as possible along the way. Give the most efficient algorithm you can to
//determine at which gas stations you should stop.


using namespace std;


int main(){
    int D, m, n;

    cin >> D >> m >> n;
    vector<int> dists;

    for (int i=0;i<n;i++){
            int d;
            cin >> d;
            dists.push_back(d);
    }
    int dist_covered = 0;
    int chosen = -1;
    for (int i=0;i<n;i++){

             if (dists[i]>=D) break;
             if (dists[i] - dist_covered <= m ){
             chosen = i;
    } else {

         printf("stop at gas station %d (%d miles)\n",chosen+1, dists[chosen]);
         dist_covered = dists[chosen];
     }
    }
    if (D-dist_covered>m)
        printf("can't reach destination. still %d miles away but gas ran out.\n",D-dist_covered );
}


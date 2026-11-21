#include <iostream>
using namespace std;
void spiralMatrix(int nums[][4], int n, int m){
    int sc=0,sr=0, er=n-1, ec=m-1;
    while(sc<=ec && sr<=er){
        // Top elements
        for(int i=sc;i<=ec;i++){
            cout << nums[sr][i] << " ";
        }

        // Right elements
        for(int i=sr+1;i<=er;i++){
            cout << nums[i][ec] << " ";
        }

        // Bottom elements
        if(sr<er){
            for(int i=ec-1;i>=sc;i--){
                cout << nums[er][i] << " ";
            }
        } 

        // Left elements
        if(sc<ec){
            for(int i=er-1;i>=sr+1;i--){
                cout << nums[i][sc] << " ";
            }
        }

        sc++;
        sr++;
        ec--;
        er--;
    }
}

int main() {
    int nums[3][4] = {{1,2,3,4},{5,6,7,8}, {9,10,11,12}};
    spiralMatrix(nums,3,4);
    return 0;
}
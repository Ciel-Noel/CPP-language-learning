#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "请输入学生数" << endl;
    cin >> n;
    int *score = new int[n];
    cout << "请输入分数，以空格分开" << endl;
    for (int i = 0; i < n; i++){
        cin >> score[i];
    }
    //以上为创建学生-分数数组
    int count[101] = {0};
    for (int i = 0; i < n; i++){
        count[score[i]] += 1;
    }
    //以上为分数-出现次数数组
    int rank[101] = {0}; //创建分数-排名数组
    int currentRank = 1; //定义初始名次（第一名）
    for (int i = 100; i >= 0; i--){
        if (count[i] > 0){
            rank[i] = currentRank;
            currentRank += count[i];
        }
    }
    for (int i = 0; i < n; i++){
        cout << rank[score[i]] << " ";
    }
    delete[] score;
    return 0;
}

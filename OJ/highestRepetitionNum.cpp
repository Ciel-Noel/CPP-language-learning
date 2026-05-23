#include <iostream>
using namespace std;

//此程序可帮助你寻找重复次数最多的数字
int main(){
    cout << "请输入要输入几个整数？\n" << endl;
    int n;
    cin >> n;
    int *arr = new int[n];  //创建动态数组
    cout << "请输入整数" << endl;
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    //以上为数组赋值
    int count[10000];  //创建账本，记录每个数字出现的次数
    for (int i = 0; i < 10000; i++){
        count[i] = 0;  //初始化账本元素值为0
    }
    for (int i = 0; i < n; i++){
        count[arr[i]] += 1;
    }
    delete[] arr;  //释放动态数组内存
    int maxCount = 0;
    int Num = 0;  //出现次数最多的次数计数和对应数字
    for (int i = 9999; i >= 0; i--){
        if (maxCount <= count[i]){
            maxCount = count[i];
            Num = i; 
        }
    }
    cout << "出现次数最多的数字是" << Num << endl;
}

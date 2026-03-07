#include<iostream>
#include<Windows.h>
#include<string>

using namespace std;


int main(void){
	int count=0;
	for(int i=0;i<24;i++){
		for(int j=0;j<60;j++){
			for(int k=0;k<60;k++){
				count++;
				cout<<i<<"时"<<j<<"分"<<k<<"秒---第"<<count<<"次想你"<<endl;
				Sleep(1000);//休眠1秒
			}
		}
	}
	system("pause");
	return 0;
}
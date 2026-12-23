#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	bool win[34]={false};
	for(int i = 0;i<7;i++){
		int x;
		cin>>x;
		win[x]=true;
	}
	int ans[8]={0};
	for(int i = 0;i<n;i++){
		int cut=0;
		for(int j = 0;j<7;j++){
			int x;
			cin>>x;
			if(win[x]) cut++;
		}
		ans[cut]++;
	}
	cout<<ans[7];
	for(int k = 6;k>0;k--) cout<<' '<<ans[k];
	return 0;
}
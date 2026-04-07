#include<algorithm>

void Init(int **&p,int n){//初始化，n为vector的个数,传入的p指向nullptr
	p = new int*[n];
	for(int i = 0; i < n; ++i) {
		p[i] = nullptr;
	}
}

void Add_element(int **&p,int x,int y){//在第x(1base)个vector后面添加一个元素y
	if (p[x-1] == nullptr) {
		p[x-1] = new int[3];
		p[x-1][0] = 1; // size
		p[x-1][1] = 3; // capacity
		p[x-1][2] = y;
	} else {
		if (p[x-1][0] + 2 == p[x-1][1]) {
			int *new_arr = new int[p[x-1][1] * 2];
			for(int i = 0; i < p[x-1][0] + 2; ++i) {
				new_arr[i] = p[x-1][i];
			}
			new_arr[1] = p[x-1][1] * 2;
			delete[] p[x-1];
			p[x-1] = new_arr;
		}
		p[x-1][p[x-1][0] + 2] = y;
		p[x-1][0]++;
	}
}

int Get_element(int **&p,int x,int k){//获取第x(1base)个vector中第k个(1-base)元素的值
	return p[x-1][k+1];
}

void Clear(int **&p,int n){//回收空间
	for(int i = 0; i < n; ++i) {
		if (p[i] != nullptr) {
			delete[] p[i];
		}
	}
	delete[] p;
	p = nullptr;
}

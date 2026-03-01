#include <iostream>
using namespace std; 
#include <stack>

int main(){
	stack<int> st;
	int arr[] = { 4,5,2,25 };



	for (int i = 0; i < 4; i++) {
		if (st.empty()) {
			st.push(arr[i]);
		}
		else if (st.top() >= arr[i]) {
			st.push(arr[i]);
		}
		else if (st.top() < arr[i]) {
			while (!st.empty() && st.top() < arr[i]) {
				cout << st.top() << " -> " << arr[i] << endl;
				st.pop();
			}
			st.push(arr[i]);

		}

	}
	while (!st.empty()) {
		cout << st.top() << " -> " << -1 << endl;
		st.pop();
	}
		


}

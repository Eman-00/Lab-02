#include<iostream>
using namespace std;
int queue[100], n = 100, front = -1, rear = -1;
void Enqueue(){
	int val;
	if(rear == n-1)
		cout<<"Queue Overflow"<<endl;
	else{
		if(front == -1)
			front = 0;
		cout<<"Insert element: ";
		cin>>val;
		rear++;
		queue[rear] = val;
	}
}
void dequeue(){
	if(front == -1 || front > rear){
		cout<<"Queue Underflow"<<endl;
		return;
	}
	else{
		cout<<"Deleted elements: "<<queue[front]<<endl;
		front++;
	}
}
void displayQueue(){
	if(front == -1)
		cout<<"Queue is empty"<<endl;
	else{
		cout<<"Queue elements are: ";
		for (int i = front; i<=rear; i++)
			cout<<queue[i]<<" ";
		cout<<endl;
	}
}
int main(){
	int ch;
	cout<<"1. Insert Queue"<<endl;
	cout<<"2. Delete Queue"<<endl;
	cout<<"3. Display Queue"<<endl;
	cout<<"4. Exit"<<endl;
	do{
		cout<<"Enter choice: ";
		cin>>ch;
		switch(ch){
			case 1: 
				Enqueue();
				break;
			case 2:
				dequeue();
				break;
			case 3:
				displayQueue();
				break;
			case 4:
				cout<<"Exit"<<endl;
				break;
			default:
				cout<<"Invalid choice";
		}
	}while(ch != 4);
	return 0;
}

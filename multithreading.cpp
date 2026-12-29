// // //multithreading allows the program to create multiple threads in these threads run concurrently and eexexute with the shared resource a single thread is a smanll part of a small program
// // //cpp introduced standard multithreading support through the thread header

// // // a cpp program starts with the main thread  that executes the main function addi. threads can be created  to perfor indipendent task
// // //concurrently  . the main thread create the addition thread using thread class each thread executes its taskindependently the operating systing schedual 
// // //the threads for exeutionon on avavlible cpu cores

// // //the thread share the process resources but maintain seperate stack        

// // //the thread synchronaization cordinate the access to  shared resources when required

// // #include<iostream>
// // #include<thread>
// // using namespace std;

// // // void display(){
// // //     cout<<"worker thread"<<endl;
// // // }
// // // void disp(){
// // //     cout<<"worker mar gaya"<<endl;
// // // }

// // // int main(){
// // //     thread t1(display);
// // //         t1.join();
// // //         cout<<"the thread is conpleted"<<endl;
// // //     thread t2(disp);
// // //     t2.join();
// // //     cout<<"the thread is conpleted"<<endl;
    
// // // }


// // void task (int n){
// // cout<<"the thread assign number 10";
// //  }

// // int main() {
// //     thread t1(task, 10);

// //     if(t1.joinable()) {
// //         t1.join();
// //     }
// // }

// int main() {
//     thread t1(task, 10);

//     if(t1.joinable()) {
//         t1.join();
//     }
// }
#include<iostream>

#include<thread>
using namespace std;

void task(){
	cout<<"Create multiple thread\n";
}

int main(){
	thread t1(task);
	thread t2(task);
	cout<<"Thread 1:\n"<<t1.get_id()<<endl;
	cout<<"Thread 2:\n"<<t2.get_id()<<endl;
	if(t1.joinable()){
		t1.join();
	}
	if(t2.joinable()){
		t2.join();
	}
	cout<<"Main thread completed\n";
	return 0;
}					

    
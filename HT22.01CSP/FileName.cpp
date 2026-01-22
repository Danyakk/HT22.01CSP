#include <iostream>
#include <thread>
#include <windows.h>
#include <mutex>
using namespace std;

//int counter = 0;
//
//mutex point;
//
//void Increment() {
//	point.lock();
//	for (int i = 0; i < 100; i++) 
//	{
//		counter++;
//		cout << "Counter Inc: " << counter << endl;
//	}
//	point.unlock();
//}
//
//void Dicrement()
//{
//	point.lock();
//	for (int i = 0; i < 10; i++)
//	{
//		counter--;
//		cout << "Counter Dec: " << counter << endl;
//	}
//	point.unlock();
//}
//
//int main() 
//{
//	thread t1(Increment);
//	thread t2(Dicrement);
//	t1.join();
//	t2.join();
//	cout << "Final counter: " << counter << endl;
//	
//}

int arr[20]{ 1,2,3,4,5,6,7,8,9,10, 11,12,13,14,15,16,17,18,19,20 };

mutex point;

int sum1 = 0;
int sum2 = 0;

void Sum1()
{
	point.lock();
	for (int i = 0; i <= 10; i++)
	{
		sum1 += i;

	}
	cout << "Sum1: " << sum1 << endl;

	point.unlock();
}

void Sum2()
{
	point.lock();
	for (int i = 10; i <= 20; i++)
	{
		sum2 += i;
	}
	cout << "Sum2: " << sum2 << endl;
	point.unlock();
}

int main ()
{
	thread t1(Sum1);
	thread t2(Sum2);
	t1.join();
	t2.join();
}
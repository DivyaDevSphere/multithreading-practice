#include<iostream>
#include<thread>
#include<chrono>
#include<algorithm>
using namespace std;
using namespace std::chrono;

// WITH THREAD:

typedef unsigned long long ull;

ull OddSum = 0;
ull EvenSum = 0;

void find_even_numbers_sum(ull start, ull end) {
    for (ull i = start; i < end; i++) {
        if (i % 2 == 0) {
            EvenSum += i;
        }
    }
}

void find_odd_numbers_sum(ull start, ull end) {
    for (ull i = start; i < end; i++) {
        if (i % 2 != 0) {
            OddSum += i;
        }
    }
}

int main() {
    ull start = 0, end = 1900000000;

    auto starttime = high_resolution_clock::now();
    
    std::thread t1(find_even_numbers_sum,start,end);
    std::thread t2(find_odd_numbers_sum,start,end);

    t1.join();
    t2.join();
    
    // find_even_numbers_sum(start, end);
    // find_odd_numbers_sum(start, end);

    auto stoptime = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(stoptime-starttime);

    cout<<duration.count()/1000000<<endl;

    cout << "even sum: " << EvenSum << endl;
    cout << "odd sum: " << OddSum << endl;

    return 0;
}

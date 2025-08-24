#include <iostream>
#include <thread>
#include <vector>
#include <chrono>

void burn_cpu() {
    while (true) {
        // Perform some dummy calculations to keep the CPU busy
        volatile double x = 0;
        for (int i = 0; i < 1000000; i++) {
            x += i * 0.0001;
        }
    }
}

int main() {
    unsigned int num_threads = std::thread::hardware_concurrency(); // Get the number of CPU cores
    std::vector<std::thread> threads;

    std::cout << "Starting " << num_threads << " CPU stress threads..." << std::endl;

    for (unsigned int i = 0; i < num_threads; i++) {
        threads.emplace_back(burn_cpu);
    }

    for (auto& t : threads) {
        t.join(); // This will never return since burn_cpu() runs indefinitely
    }

    return 0;
}


// #include<iostream>
// using namespace std;

// int main(){
//     // char a = 'a';
//     // char b = 'b';

//     // int ans = b-a;
//     // cout<<ans<<endl;
//     //ans=1

//     string s = "12";

//     cout<<stoi(s)<<endl;
// }
#include <iostream>
#include <functional>
#include <cassert>
using namespace std;

bool limit_100(double num){
    if(num > 100){
        return true;
    }
    return false;
}

bool lower_limit_100(double num){
    if(num < 100){
        return true;
    }
    return false;
}

double double_num(double num){
    return num*2;
}

double half_num(double num){
    return num/2;
}

double until(double num, function<double(double)> f, function<bool(double)> g){
    int limit{0};
    while(!g(num)){
        if(limit == 1000000){
            cout << "ERROR: infinite loop!"<< endl;
            break;
        }
        num = f(num);
        limit++;
    }
    return num;
}

int main(int argc, const char * argv[]) {
    double n{1};
    double n_2{1000};
    cout << until(n, double_num, limit_100) << endl;
    assert(until(n, double_num, limit_100) == 128);
    cout << until(n_2, half_num, lower_limit_100)<< endl;
    assert( until(n_2, half_num, lower_limit_100) == 62.5);
    return EXIT_SUCCESS;
}

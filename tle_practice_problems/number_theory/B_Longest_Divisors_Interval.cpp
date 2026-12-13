#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
void toLower(string &s){for(char &ch:s) if('A'<=ch&&ch<='Z') ch+=32;}
void toUpper(string &s){for(char &ch:s) if('a'<=ch&&ch<='z') ch-=32;}
ll binpow(ll a, ll b, ll m){a%=m; ll res=1; while(b>0){if(b&1)res=res*a%m; a=a*a%m; b>>=1;} return res;}
bool isPrime(ll n){for(ll i=2;i*i<=n;i++) if(n%i==0) return false; return n>1;}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        ll len = 1;
        while(len < 60 && n%len == 0) len++;
        cout << len-1 << endl;
    }
    return 0;
}

/*
THIS PROBLEM IS VERY GOOD
INTUITION: 
    Let's say the answer is [8, 13] => {8, 9, 10, 11, 12, 13} => len = 6
    and we also know, any number in this range either a prime or composite.
    The primes in this range can only be divisible by either 1 or themselves but
    the composites must have a prime as a factor or lesser composite number as a factor.
    lets find out a prime which divides the each composite
    8 -> 1, 2
    9 -> 1, 3
    10 -> 1, 2, 5
    12 -> 1, 2, 3, 4, 6

    if we put them in a set, then it looks like this: {1, 2, 3, 4, 5, 6}
    Think about these numbers which could've also been a factor of n for sure
    and since the question demands consecutive numbers, they surely are.

    We also know, after 6 there must be many factors of n, but they will not be
    a part of this, because it will break the consecutivity. 
    For example, 7 -> this must not be a factor of n for which the answer was [8, 13]
    as 7 does not divide anything in this range.

    Hence, we can iterate from 1 consecutively till a number that does not divide n
    
    But see the constraint of n, n <= 1e18 which is huge, we can not run a linear loop 
    but if we make an observation here, we know if we take numbers from 1 consecutively
    the minimum number that can be divisible by all of the numbers inside that range i.e. [1, x]
    is the LCM of all right? so if the LCM of all those numbers > 1e18, we don't need those numbers, agree? 
    and hence we don't have to iterate on them as well, so good news is we can break our loop
    after a certain number of iterations. But, exatcly how many times we should run the loop so that
    we won't get TLE yet we get the right answer

    Let's say n = 1e18, so the TC of finding LCM(n) is log(1e18) = 60 (approximately)
    hence we know, if we go after 60, we will be getting an LCM value > 1e18, which we don't want right?
    Thence, we can only iterate till 60 to find out length.
*/
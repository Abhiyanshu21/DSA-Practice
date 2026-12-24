# Simple Array Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array of integers, find the sum of its elements.

For example, if the array $ar = [1,2,3]$, $1 + 2 + 3 = 6$, so return $6$.  

**Function Description**

Complete the $simpleArraySum$ function with the following parameter(s):  

- $ar[n]$: an array of integers  

**Returns**

- $int$: the sum of the array elements

**Input Format**

The first line contains an integer, $n$, denoting the size of the array. 	
The second line contains $n$ space-separated integers representing the array's elements.  

**Constraints**

 $0 \lt n, ar[i] \le 1000$    

**Output Format**

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-24T15:20:31.747Z  

```cpp
#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    
    vector<int>p(n);
    
    for(int i=0;i<n;i++){
        cin>>p[i];
    }
    
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=p[i];
        
    }
    cout<<sum;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/simple-array-sum/problem)
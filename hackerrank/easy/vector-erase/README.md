# Vector-Erase

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are provided with a vector of $N$ integers. Then, you are given $2$ queries. For the first query, you are provided with $1$ integer, which denotes a position in the vector. The value at this position in the vector needs to be erased. The next query consists of $2$ integers denoting a range of the positions in the vector. The elements which fall under that range should be removed. The second query is performed on the updated vector which we get after performing the first query.<br>
The following are some useful vector functions:<br>

- *erase(int position):*

		Removes the element present at position.  
        Ex: v.erase(v.begin()+4); (erases the fifth element of the vector v)
        
- *erase(int start,int end):*

		Removes the elements in the range from start to end inclusive of the start and exclusive of the end.
        Ex:v.erase(v.begin()+2,v.begin()+5);(erases all the elements from the third element to the fifth element.)

**Input Format**

The first line of the input contains an integer $N$.The next line contains $N$ space separated integers(1-based index).The third line contains a single integer $x$,denoting the position  of an element that should be removed from the vector.The fourth line contains two integers $a$ and $b$ denoting the range that should be erased from the vector inclusive of a and exclusive of b.<br><br>

**Constraints**<br>
$1 \le N \le10^5$  
$1\le x \le N$  
$1 \le a \lt b \le N$  

**Constraints**

 

**Output Format**

Print the size of the vector in the first line and the elements of the vector after the two erase operations in the second line separated by space.<br>

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2027-01-01T19:38:35.069Z  

```cpp
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
   int n;
   cin>>n;
   vector<int>p(n);
   
   for(int i=0;i<n;i++){
    cin>>p[i];
   }
   int k,a,b;
   cin>>k;
   cin>>a>>b;
   
   p.erase(p.begin()+k-1);
   p.erase(p.begin()+a-1,p.begin()+b-1);
   cout<<p.size()<<endl;
   for(auto k:p)
   cout<<k<<" ";
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/vector-erase/problem)
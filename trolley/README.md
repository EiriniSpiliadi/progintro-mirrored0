## PROJECT'S TITLE:
   HW0- The trolley problem.   
## AUTHOR:
   Eirini Spiliadi   
## TABLE OF CONTENTS
1. Overview
2. Build
3. Usage
4. Demo
### 1. OVERVIEW:
   This project is an attepmt to simulate the trolley problem. More specifically, the trolley has to decide multiple times wether to go left or right based on the cost of each decision, which is defined as input by the user. For more information, you can visit: https://progintro.github.io/assets/pdf/hw0.pdf
### 2. BUILD:
This program is based on the use of two significant functions: scanf() and printf() . In addition, in order to built this program, we need to use a while statement, with the help of which the program can be executed multiple times. Likewise, with an if statement, the program can be terminated.
### 3. USAGE:
Τhe following command compiles the program into code:
```
linux28:/home/users/sdi2400184/hw0-EiriniSpiliadi/trolley/src>  gcc -O0 -m32 -Wall -Wextra -Werror -pedantic -o trolley trolley.c
linux28:/home/users/sdi2400184/hw0-EiriniSpiliadi/trolley/src> ./trolley
```
### 4. DEMO:
After compiling the program, you can run it. 
```
linux28:/home/users/sdi2400184/hw0-EiriniSpiliadi/trolley/src>  gcc -O0 -m32 -Wall -Wextra -Werror -pedantic -o trolley trolley.c
linux28:/home/users/sdi2400184/hw0-EiriniSpiliadi/trolley/src> ./trolley
Please enter the cost of going left: 53
Please enter the cost of going right: 35
Go right.
Please enter the cost of going left: 35
Please enter the cost of going right: 53
Go left.
Please enter the cost of going left: 79
Please enter the cost of going right: No right cost provided.
linux28:/home/users/sdi2400184/hw0-EiriniSpiliadi/trolley/src>echo $?
1
Please enter the cost of going left: -9
Please enter the cost of going right: -9
Go left.
Please enter the cost of going left: 74
Please enter the cost of going right: -8
Go right.
Please enter the cost of going left: Terminating
linux28:/home/users/sdi2400184/hw0-EiriniSpiliadi/trolley/src>echo $?
0
```
In addition, if you want to calculate the execution time of this program, you can do it by running the following command:
```
linux28:/home/users/sdi2400184/hw0-EiriniSpiliadi/trolley/src>time ./trolley
Please enter the cost of going left: 55
Please enter the cost of going right: No right cost provided.
0.003u 0.000s 0:02.65 0.0%      0+0k 0+0io 0pf+0w
```

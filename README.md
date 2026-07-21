# description
auto clicker for linux  
CLI only  
written in C/C++
tested with g++ (Debian 15.3.0-1) 15.3.0  

this program simulates clicks on the **left button** of the mouse  
using linux virtual devices interface

# build
1. install requirements:
```shell
sudo apt install cmake make g++
```
2. clone this repo:
```shell
git clone <>
cd auto_clicker
mkdir -p build && cd build
```
3. build:
```shell
cmake ..
make
```

# usage
you can execute the program with:
``` shell
sudo ./aclick <time to wait before start (seconds)> <delay between clicks (milli-seconds)>
```
to stop the clicks, simply press on the space button.  
notice that this program needs root permission to register the virtual device  
and listen to the stop signal, so you will need either to execute it from a root shell  
or with sudo.

# bugs & contribute
feel free to open an issue or submit a pull request  
if you encounter any bugs or have feature requests.

# license
Distributed under the MIT License. See [LICENSE](LICENSE) for details. 
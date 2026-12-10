cd c:/programms/CompPr/pr1
g++ -S optim.cpp
g++ -S -O1 -o optim1.s optim.cpp
g++ -S -O2 -o optim2.s optim.cpp
g++ -S -O3 -o optim3.s optim.cpp

pause
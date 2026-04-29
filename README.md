# Mini 8-Bit CPU Simulator in C

A software simulation of a basic 8-bit CPU written in C that demonstrates core embedded systems concepts such as registers, memory, ALU operations, and the fetch-decode-execute cycle.

## Features
- Register simulation (A, B)
- RAM simulation
- Arithmetic operations:
  - LOAD
  - ADD
  - SUB
  - STORE
  - PRINT
  - HLT

## Concepts Demonstrated
- Instruction execution
- Memory handling
- Simple ALU operations
- Embedded system architecture fundamentals

## Sample Program
LOAD A 10
LOAD B 5
ADD
PRINT
STORE 2
SUB
PRINT
HLT

## Sample Output
A = 15
A = 10

## Run
Compile:
gcc simulator.c -o sim

Execute:
./sim

## Future Improvements
- Jump instructions
- Zero flag
- Logical operations (AND/OR/XOR)
- Step debugger

## Author
Aishwarya Kadrolli

## Screenshots

### Execution Output
![Output](screenshots/output1.png)

### Source Code
![Code](screenshots/code.png)

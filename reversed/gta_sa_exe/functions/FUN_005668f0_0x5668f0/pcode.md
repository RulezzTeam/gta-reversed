# P-code Listing: `FUN_005668f0`

> **Function:** `FUN_005668f0` | **Entry:** `0x5668f0` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5668f0` | **COPY** | `(unique, 0x10000020, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5668f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5668f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5668fb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5668ff` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 5 | `0x5668ff` | **CBRANCH** | `` | `(ram, 0x566940, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x566907` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x566910` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x566910` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x566910` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x566910` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x566910` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x566913` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 13 | `0x566913` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x566913` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 15 | `0x566913` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x566917` | **CBRANCH** | `` | `(ram, 0x566933, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x566919` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000020, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x56691b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 19 | `0x56691b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x56691d` | **CBRANCH** | `` | `(ram, 0x566933, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x566921` | **INT_LEFT** | `(register, 0xc, 1)` | `(stack, 0x4, 1), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 22 | `0x566924` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x0, 4), (const, 0x42a, 4)` | Integer addition |
| 23 | `0x566924` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x566924` | **INT_XOR** | `(register, 0xc, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| 25 | `0x566924` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x56692a` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 27 | `0x56692d` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4), (const, 0x42a, 4)` | Integer addition |
| 28 | `0x56692d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x56692d` | **INT_XOR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0xc, 1)` | Bitwise exclusive OR |
| 30 | `0x56692d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 31 | `0x56692d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x56692d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x566933` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x566933` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x566934` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa18, 4)` | Integer addition |
| | | | | | |
| 36 | `0x56693c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 37 | `0x56693c` | **CBRANCH** | `` | `(ram, 0x566910, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x566940` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x566942` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x566942` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
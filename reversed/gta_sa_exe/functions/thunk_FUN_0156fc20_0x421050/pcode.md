# P-code Listing: `thunk_FUN_0156fc20`

> **Function:** `thunk_FUN_0156fc20` | **Entry:** `0x421050` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156fc20` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 1 | `0x156fc20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x156fc20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x156fc26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x156fc28` | **CBRANCH** | `` | `(ram, 0x156fc90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x156fc2a` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4), (const, 0x181, 4)` | Integer addition |
| 6 | `0x156fc2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x156fc2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156fc30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x156fc32` | **CBRANCH** | `` | `(ram, 0x156fc51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156fc3b` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(ram, 0x15605c0, 4), (const, 0x33fc9416, 4)` | Integer addition |
| 11 | `0x156fc3b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x156fc41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x156fc44` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 14 | `0x156fc44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x156fc44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x156fc44` | **INDIRECT** | `(ram, 0x15605c0, 4)` | `(ram, 0x15605c0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x156fc44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x156fc4a` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(register, 0x4, 4), (const, 0x181, 4)` | Integer addition |
| 19 | `0x156fc4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x156fc4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x156fc4a` | **INDIRECT** | `(ram, 0x15605c0, 4)` | `(ram, 0x15605c0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x156fc4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x156fc51` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 24 | `0x156fc51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x156fc51` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x156fc51` | **MULTIEQUAL** | `(ram, 0x15605c0, 4)` | `(ram, 0x15605c0, 4), (ram, 0x15605c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x156fc51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x156fc57` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 29 | `0x156fc57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x156fc57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x156fc5d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 32 | `0x156fc65` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000002d, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 33 | `0x156fc65` | **CAST** | `(unique, 0x1000002d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x156fc6d` | **CBRANCH** | `` | `(ram, 0x156fc90, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x156fc6f` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 36 | `0x156fc6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 37 | `0x156fc6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x156fc6f` | **INDIRECT** | `(ram, 0x15605c0, 4)` | `(ram, 0x15605c0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x156fc6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x156fc79` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 41 | `0x156fc79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbb8, 4)` | Store value to memory address |
| 42 | `0x156fc79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x156fc79` | **INDIRECT** | `(ram, 0x15605c0, 4)` | `(ram, 0x15605c0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156fc79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x156fc83` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 46 | `0x156fc83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 47 | `0x156fc83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x156fc83` | **INDIRECT** | `(ram, 0x15605c0, 4)` | `(ram, 0x15605c0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x156fc83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x156fc8a` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 51 | `0x156fc8a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x156fc8a` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (stack, 0x4, 1)` | Integer addition |
| 53 | `0x156fc8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 54 | `0x156fc8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x156fc8a` | **INDIRECT** | `(ram, 0x15605c0, 4)` | `(ram, 0x15605c0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x156fc8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x156fc90` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x156fc90` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 59 | `0x156fc90` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x156fc90` | **COPY** | `(ram, 0x15605c0, 4)` | `(ram, 0x15605c0, 4)` | Direct copy/assignment of a value |
| 61 | `0x156fc90` | **MULTIEQUAL** | `(ram, 0x15605c0, 4)` | `(ram, 0x15605c0, 4), (ram, 0x15605c0, 4), (ram, 0x15605c0...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
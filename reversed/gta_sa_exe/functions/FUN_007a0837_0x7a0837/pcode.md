# P-code Listing: `FUN_007a0837`

> **Function:** `FUN_007a0837` | **Entry:** `0x7a0837` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a083f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a0843` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 2 | `0x7a084c` | **INT_LESS** | `(unique, 0x1000002c, 1)` | `(unique, 0x10000031, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x7a084f` | **CBRANCH** | `` | `(ram, 0x7a08ab, 1), (unique, 0x1000002c, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a084f` | **MULTIEQUAL** | `(unique, 0x1000002d, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7a084f` | **MULTIEQUAL** | `(unique, 0x10000031, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x7a0857` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000031, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x7a0857` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 8 | `0x7a0857` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x7a0857` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7a085a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7a085c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7a085e` | **CBRANCH** | `` | `(ram, 0x7a08a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7a0860` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x7a0860` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7a0860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7a0863` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x7a0863` | **CBRANCH** | `` | `(ram, 0x7a08a2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7a0865` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x7a0865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7a0865` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7a0865` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000002d, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7a0865` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7a0868` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x7a0868` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 25 | `0x7a0868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 26 | `0x7a0868` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7a086b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x7a0871` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x7a0871` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7a0871` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7a0874` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 32 | `0x7a0874` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 33 | `0x7a0874` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 34 | `0x7a0874` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7a0877` | **CBRANCH** | `` | `(ram, 0x7a0881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7a087c` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 37 | `0x7a087c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7a087c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| 39 | `0x7a087c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7a087f` | **CBRANCH** | `` | `(ram, 0x7a089c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7a087f` | **COPY** | `(unique, 0x10000035, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7a0884` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(stack, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x7a0884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7a0884` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7a0887` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 46 | `0x7a0887` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 47 | `0x7a0887` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7a088d` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 49 | `0x7a088d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7a088d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7a0890` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 52 | `0x7a0890` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 53 | `0x7a0890` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7a0896` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x1, 4)` | Store value to memory address |
| 55 | `0x7a0896` | **COPY** | `(unique, 0x10000039, 4)` | `(unique, 0x10000031, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7a089c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x7a089c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x7a089d` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 59 | `0x7a089d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7a089d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 61 | `0x7a089d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7a08a0` | **CBRANCH** | `` | `(ram, 0x7a0865, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7a08a2` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000031, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x7a08a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000002d, 4), (unique, 0x1000002d, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x7a08ab` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000002d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7a08af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
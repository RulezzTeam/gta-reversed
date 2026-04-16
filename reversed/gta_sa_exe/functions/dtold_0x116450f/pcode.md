# P-code Listing: `___dtold`

> **Function:** `___dtold` | **Entry:** `0x116450f` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1164518` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (const, 0x6, 4)` | Integer addition |
| 1 | `0x1164518` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1164518` | **CAST** | `(unique, 0x10000072, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3 | `0x1164518` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1164529` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x116452e` | **INT_RIGHT** | `(unique, 0x1000002c, 2)` | `(unique, 0x17100, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 6 | `0x1164531` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 7 | `0x1164536` | **INT_AND** | `(unique, 0x1000002e, 2)` | `(unique, 0x1000002c, 2), (const, 0x7ff, 2)` | Bitwise AND |
| 8 | `0x1164536` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x1000002c, 2), (const, 0x7ff, 2)` | Bitwise AND |
| | | | | | |
| 9 | `0x116453b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x116453b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x116453e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x1164543` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x1164548` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x116454a` | **CBRANCH** | `` | `(ram, 0x116455f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x116454c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x7ff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x116454e` | **CBRANCH** | `` | `(ram, 0x1164558, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1164550` | **INT_ADD** | `(unique, 0x6800, 2)` | `(register, 0x4, 2), (const, 0x3c00, 2)` | Integer addition |
| | | | | | |
| 18 | `0x1164556` | **BRANCH** | `` | `(ram, 0x1164580, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x1164558` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x7fff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x116455d` | **BRANCH** | `` | `(ram, 0x1164580, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x1164561` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x1164563` | **CBRANCH** | `` | `(ram, 0x1164577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1164565` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1164567` | **CBRANCH** | `` | `(ram, 0x1164577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x116456c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x116456c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x116456f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x1164571` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (const, 0x0, 2)` | Store value to memory address |
| 29 | `0x1164571` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x1164571` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1164577` | **INT_ADD** | `(unique, 0x6800, 2)` | `(register, 0x4, 2), (const, 0x3c01, 2)` | Integer addition |
| | | | | | |
| 32 | `0x116457d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1164580` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1164580` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(unique, 0x6800, 2), (register, 0x1c, 2), (unique, 0x6800...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x1164582` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x1164585` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 37 | `0x1164588` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 38 | `0x116458a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Bitwise OR |
| | | | | | |
| 39 | `0x1164590` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 40 | `0x1164593` | **INT_EQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x10000052, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x1164595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 42 | `0x1164595` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x1164598` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 44 | `0x116459a` | **CBRANCH** | `` | `(ram, 0x11645bb, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 45 | `0x116459a` | **MULTIEQUAL** | `(unique, 0x1000004f, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x116459a` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000041, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x116459c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x116459e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x116459e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x11645a3` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 51 | `0x11645a5` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x11645a8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 53 | `0x11645aa` | **INT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x11645ac` | **INT_SUB** | `(register, 0x1c, 2)` | `(unique, 0x1000004f, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 55 | `0x11645b2` | **INT_AND** | `(unique, 0x10000041, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x11645b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 57 | `0x11645b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x11645b7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000024, 4)` | Store value to memory address |
| | | | | | |
| 59 | `0x11645be` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x0, 2), (unique, 0x1000004f, 2)` | Bitwise OR |
| | | | | | |
| 60 | `0x11645c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4), (register, 0x...` | Store value to memory address |
| 61 | `0x11645c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x11645c0` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x11645c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x11645c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
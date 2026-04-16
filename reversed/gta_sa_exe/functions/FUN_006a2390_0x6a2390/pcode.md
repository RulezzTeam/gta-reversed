# P-code Listing: `FUN_006a2390`

> **Function:** `FUN_006a2390` | **Entry:** `0x6a2390` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a239b` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x8a8, 4)` | Integer addition |
| 1 | `0x6a239b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6a239b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6a23a5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 4 | `0x6a23ab` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 5 | `0x6a23ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 6 | `0x6a23ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6a23b5` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x3f4, 4)` | Integer addition |
| 8 | `0x6a23b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 9 | `0x6a23b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6a23bb` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 11 | `0x6a23bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6a23bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6a23be` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4), (const, 0x9b0, 4)` | Integer addition |
| 14 | `0x6a23be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 15 | `0x6a23be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6a23c6` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 17 | `0x6a23c9` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 18 | `0x6a23c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 19 | `0x6a23c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6a23d3` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 21 | `0x6a23d9` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 22 | `0x6a23d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x14, 1)` | Store value to memory address |
| 23 | `0x6a23d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6a23e0` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 25 | `0x6a23e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x64, 1)` | Store value to memory address |
| 26 | `0x6a23e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6a23e7` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 28 | `0x6a23e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 29 | `0x6a23e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6a23ed` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 31 | `0x6a23ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 32 | `0x6a23ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6a23f0` | **CBRANCH** | `` | `(ram, 0x6a2449, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6a23f2` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 35 | `0x6a23f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6a23f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6a23f5` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x6a23f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6a23f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6a23f8` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x6a23f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x6a23f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6a23fd` | **CALL** | `(unique, 0x10000089, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 44 | `0x6a23fd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000089, 10)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6a2402` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 46 | `0x6a2402` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 47 | `0x6a240b` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0x8a8, 4)` | Integer addition |
| 48 | `0x6a240b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 49 | `0x6a240b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 50 | `0x6a240b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6a2411` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| | | | | | |
| 52 | `0x6a2419` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 53 | `0x6a241c` | **CBRANCH** | `` | `(ram, 0x6a2449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6a241e` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x4, 4), (const, 0x8a8, 4)` | Integer addition |
| 55 | `0x6a241e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x6a241e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6a2424` | **BRANCH** | `` | `(ram, 0x6a2430, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x6a2430` | **MULTIEQUAL** | `(unique, 0x10000025, 4)` | `(unique, 0xa900, 4), (unique, 0x10000029, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6a2430` | **FLOAT_SUB** | `(unique, 0x10000029, 4)` | `(unique, 0x10000025, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x6a243e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x10000029, 4)` | Floating-point less-than |
| | | | | | |
| 61 | `0x6a2441` | **CBRANCH** | `` | `(ram, 0x6a2430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x6a2443` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4), (const, 0x8a8, 4)` | Integer addition |
| 63 | `0x6a2443` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x6a2443` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6a244a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
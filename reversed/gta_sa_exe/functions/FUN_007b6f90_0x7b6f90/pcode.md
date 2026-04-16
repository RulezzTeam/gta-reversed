# P-code Listing: `FUN_007b6f90`

> **Function:** `FUN_007b6f90` | **Entry:** `0x7b6f90` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007c2ef0` | `0x7c2ef0` | — | [method.md](../FUN_007c2ef0_0x7c2ef0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b6faa` | **CALL** | `` | `(ram, 0x7c2ef0, 8)` | Direct function call |
| 1 | `0x7b6faa` | **INDIRECT** | `(register, 0x1200, 4)` | `(stack, 0x8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7b6faa` | **INDIRECT** | `(register, 0x1204, 4)` | `(unique, 0x10000125, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7b6faa` | **COPY** | `(unique, 0x10000125, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7b6fca` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| 5 | `0x7b6fca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000dd, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x7b6fca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e1, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x7b6fca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e5, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x7b6fca` | **PTRADD** | `(unique, 0x100000dd, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7b6fca` | **PTRADD** | `(unique, 0x100000e1, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7b6fca` | **PTRADD** | `(unique, 0x100000e5, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7b6fcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7b6fd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 13 | `0x7b6fd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7b6fd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000129, 4), (unique, 0x10...` | Store value to memory address |
| 15 | `0x7b6fd7` | **PIECE** | `(unique, 0x10000005, 8)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Concatenate two values into a larger one |
| 16 | `0x7b6fd7` | **CAST** | `(unique, 0x10000129, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7b6fda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7b6fdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x7b6fdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a1, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x7b6fdd` | **PTRADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7b6fe3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7b6fed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012d, 4), (unique, 0x10...` | Store value to memory address |
| 23 | `0x7b6fed` | **INT_XOR** | `(unique, 0x10000039, 8)` | `(unique, 0x100000e9, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| 24 | `0x7b6fed` | **PIECE** | `(unique, 0x100000e9, 8)` | `(register, 0x1200, 4), (register, 0x1204, 4)` | Concatenate two values into a larger one |
| 25 | `0x7b6fed` | **CAST** | `(unique, 0x1000012d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7b6ff0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7b6ff3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x7b6ff7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x7b6ffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x7b6ffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008d, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x7b6ffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000091, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x7b6ffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000095, 4), (const, 0x3f8...` | Store value to memory address |
| 33 | `0x7b6ffa` | **PTRADD** | `(unique, 0x1000008d, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7b6ffa` | **PTRADD** | `(unique, 0x10000091, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7b6ffa` | **PTRADD** | `(unique, 0x10000095, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7b7000` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |
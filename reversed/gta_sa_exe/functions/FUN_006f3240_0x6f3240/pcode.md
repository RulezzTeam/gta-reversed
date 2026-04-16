# P-code Listing: `FUN_006f3240`

> **Function:** `FUN_006f3240` | **Entry:** `0x6f3240` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f324a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc27aec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6f3250` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2 | `0x6f3250` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0x4, 1)` | Integer equality comparison (==) |
| 3 | `0x6f3250` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x6f3250` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(ram, 0xc279d4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x6f3252` | **CBRANCH** | `` | `(ram, 0x6f325c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6f3254` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f3254` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 8 | `0x6f3258` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 9 | `0x6f325b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 10 | `0x6f325c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6f325c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6f3264` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000000a, 4), (const, 0xc2b96c, 4)` | Signed integer less-than (<) |
| 13 | `0x6f3264` | **CBRANCH** | `` | `(ram, 0x6f3250, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f3264` | **CAST** | `(unique, 0x1000000a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6f3266` | **COPY** | `(ram, 0xc279d4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6f326c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x6f326c` | **COPY** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
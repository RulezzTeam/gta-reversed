# P-code Listing: `FUN_005c35f0`

> **Function:** `FUN_005c35f0` | **Entry:** `0x5c35f0` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c35f6` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x5c35f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5c35f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5c35f9` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 4 | `0x5c35f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5c35f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5c3604` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x5c3604` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 8 | `0x5c3605` | **CBRANCH** | `` | `(ram, 0x5c364e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5c3611` | **INT_LEFT** | `(register, 0x14, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 10 | `0x5c3616` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5c3620` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5c3620` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5c3620` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x5c3624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x5c3626` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 16 | `0x5c3626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x5c3626` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5c3629` | **LOAD** | `(unique, 0x1000002e, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 19 | `0x5c3629` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5c362b` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5c362e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 22 | `0x5c3631` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5c3633` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5c3635` | **CBRANCH** | `` | `(ram, 0x5c3645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5c3637` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 26 | `0x5c3637` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5c3637` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x5c3639` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 29 | `0x5c3639` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 30 | `0x5c3639` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5c363c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x5c3640` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 33 | `0x5c3641` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 34 | `0x5c3643` | **CBRANCH** | `` | `(ram, 0x5c3637, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5c3645` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 36 | `0x5c3645` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x5c3649` | **CBRANCH** | `` | `(ram, 0x5c3620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5c3650` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
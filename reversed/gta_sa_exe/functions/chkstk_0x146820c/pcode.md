# P-code Listing: `__chkstk`

> **Function:** `__chkstk` | **Entry:** `0x146820c` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146820c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x1468211` | **CBRANCH** | `` | `(ram, 0x1468221, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1468213` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 3 | `0x1468215` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x1468215` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000019, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x146821f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002d, 4), (stack, 0x0, 4)` | Store value to memory address |
| 6 | `0x146821f` | **CAST** | `(unique, 0x1000002d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1468220` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x1468222` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1468226` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffff000, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x1468226` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1468226` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x146822c` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x1468233` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x1468238` | **CBRANCH** | `` | `(ram, 0x1468226, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1468247` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x4, 4), (unique, 0x10000025, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x1468247` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000029, 4), (stack, 0x0, 4)` | Store value to memory address |
| 17 | `0x1468247` | **INT_SUB** | `(unique, 0x10000025, 4)` | `(const, 0xfffffffc, 4), (register, 0x0, 4)` | Integer subtraction |
| 18 | `0x1468247` | **CAST** | `(unique, 0x10000029, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1468248` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
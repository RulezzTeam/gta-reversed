# P-code Listing: `FUN_00718710`

> **Function:** `FUN_00718710` | **Entry:** `0x718710` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718714` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x718714` | **INT_NOTEQUAL** | `(unique, 0x10000006, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x718717` | **CBRANCH** | `` | `(ram, 0x718736, 1), (unique, 0x10000006, 1)` | Conditional branch based on boolean condition |
| 3 | `0x718717` | **MULTIEQUAL** | `(unique, 0x10000007, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x718717` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x718720` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000007, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x718722` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x60, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x718724` | **CBRANCH** | `` | `(ram, 0x71872e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x718728` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 1)` | Unsigned integer less-than (<) |
| 9 | `0x718728` | **CBRANCH** | `` | `(ram, 0x71872e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x71872a` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 11 | `0x71872c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000007, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 12 | `0x71872e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000007, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x71872e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x718731` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000007, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x718736` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
# P-code Listing: `__chkstk`

> **Function:** `__chkstk` | **Entry:** `0x115cb30` | **Total ops:** 20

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
| 0 | `0x115cb30` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x115cb35` | **CBRANCH** | `` | `(ram, 0x115cb45, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115cb37` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 3 | `0x115cb39` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x115cb39` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000019, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x115cb43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002d, 4), (stack, 0x0, 4)` | Store value to memory address |
| 6 | `0x115cb43` | **CAST** | `(unique, 0x1000002d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x115cb44` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x115cb46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x115cb4a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffff000, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x115cb4a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x115cb4a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x115cb50` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x115cb57` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x115cb5c` | **CBRANCH** | `` | `(ram, 0x115cb4a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x115cb6b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x4, 4), (unique, 0x10000025, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x115cb6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000029, 4), (stack, 0x0, 4)` | Store value to memory address |
| 17 | `0x115cb6b` | **INT_SUB** | `(unique, 0x10000025, 4)` | `(const, 0xfffffffc, 4), (register, 0x0, 4)` | Integer subtraction |
| 18 | `0x115cb6b` | **CAST** | `(unique, 0x10000029, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x115cb6c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
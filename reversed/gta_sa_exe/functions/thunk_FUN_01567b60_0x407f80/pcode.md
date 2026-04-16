# P-code Listing: `thunk_FUN_01567b60`

> **Function:** `thunk_FUN_01567b60` | **Entry:** `0x407f80` | **Total ops:** 22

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1567b67` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x1567b6a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000013, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x1567b6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x1567b6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 4 | `0x1567b6a` | **PTRSUB** | `(unique, 0x10000013, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1567b71` | **CBRANCH** | `` | `(ram, 0x1567b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1567b73` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x1567b73` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000017, 4)` | Load value from memory address |
| 8 | `0x1567b73` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 9 | `0x1567b73` | **PTRSUB** | `(unique, 0x1000000b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x1567b73` | **CAST** | `(unique, 0x10000017, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1567b7b` | **CBRANCH** | `` | `(ram, 0x1567b87, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1567b7d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x1567b7d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000001b, 4)` | Load value from memory address |
| 14 | `0x1567b7d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 15 | `0x1567b7d` | **PTRSUB** | `(unique, 0x1000000f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x1567b7d` | **CAST** | `(unique, 0x1000001b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1567b85` | **CBRANCH** | `` | `(ram, 0x1567b8d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1567b87` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1567b8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x1567b8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1567b8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
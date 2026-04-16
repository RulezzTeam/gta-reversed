# P-code Listing: `thunk_FUN_0156d870`

> **Function:** `thunk_FUN_0156d870` | **Entry:** `0x4551c0` | **Total ops:** 23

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
| 0 | `0x156d874` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156d876` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x9788c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156d87f` | **LOAD** | `(unique, 0x1000001a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x156d87f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x156d87f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x156d87f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x156d87f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000001a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 7 | `0x156d882` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x156d884` | **CBRANCH** | `` | `(ram, 0x156d88a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156d886` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 10 | `0x156d886` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x156d888` | **CBRANCH** | `` | `(ram, 0x156d89d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x156d88a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x156d88d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x156d894` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x97d643, 4), (unique, 0x1000001e, 4)` | Signed integer less-than (<) |
| 15 | `0x156d894` | **CBRANCH** | `` | `(ram, 0x156d87f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 16 | `0x156d894` | **CAST** | `(unique, 0x1000001e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x156d896` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x9788c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x156d89c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x156d89d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x156d8a0` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000000e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x156d8a0` | **PTRSUB** | `(unique, 0x1000000e, 4)` | `(const, 0x0, 4), (const, 0x9788c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x156d8a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
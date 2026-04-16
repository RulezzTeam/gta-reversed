# P-code Listing: `thunk_FUN_0156a310`

> **Function:** `thunk_FUN_0156a310` | **Entry:** `0x463c70` | **Total ops:** 20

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
| uint3 | uint3 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156a315` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156a317` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x156a317` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x156a31a` | **INT_MULT** | `(unique, 0x10000004, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x156a31d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| 5 | `0x156a31d` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 6 | `0x156a31d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x156a31d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 8 | `0x156a31d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x156a320` | **CBRANCH** | `` | `(ram, 0x156a32f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x156a320` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x156a320` | **INT_RIGHT** | `(unique, 0x10000010, 4)` | `(unique, 0x10000004, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x156a322` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 13 | `0x156a323` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x156a327` | **CBRANCH** | `` | `(ram, 0x156a317, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x156a329` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000000c, 4), (const, 0x8, 4)` | Left bit shift |
| 16 | `0x156a329` | **INT_ZEXT** | `(unique, 0x1000000c, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x156a32c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x156a32f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 19 | `0x156a332` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
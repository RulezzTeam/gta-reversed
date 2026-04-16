# P-code Listing: `thunk_FUN_015642e0`

> **Function:** `thunk_FUN_015642e0` | **Entry:** `0x406f50` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| ushort * | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15642e4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x15642e4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000035, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x15642e4` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xc0ec78, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x15642e4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000021, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x15642e4` | **CAST** | `(unique, 0x10000035, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x15642ed` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x15642f2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 7 | `0x15642f2` | **CBRANCH** | `` | `(ram, 0x1564310, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x15642f8` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x15642fb` | **PTRADD** | `(unique, 0x10000037, 4)` | `(unique, 0x10000025, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x15642fb` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xc0ed38, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x15642fb` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1564301` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 13 | `0x1564301` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x1564301` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1564301` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1564304` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1564306` | **CBRANCH** | `` | `(ram, 0x1564315, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1564308` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x1564309` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x156430e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000003b, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 21 | `0x156430e` | **CBRANCH** | `` | `(ram, 0x1564301, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 22 | `0x156430e` | **CAST** | `(unique, 0x1000003b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x1564310` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x1564311` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x1564314` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x1564316` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x1564316` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 28 | `0x1564316` | **INT_RIGHT** | `(unique, 0x10000031, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 29 | `0x1564319` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
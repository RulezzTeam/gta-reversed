# P-code Listing: `FUN_004e4950`

> **Function:** `FUN_004e4950` | **Entry:** `0x4e4950` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4952` | **INT_SEXT** | `(register, 0x1c, 4)` | `(ram, 0xb61414, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4e4959` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4e495b` | **BRANCH** | `` | `(ram, 0x4e4960, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x4e4960` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4e4960` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x4e4963` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 6 | `0x4e496b` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 7 | `0x4e496f` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4e496f` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x4e4972` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x4e4975` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x4e4975` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 12 | `0x4e4975` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xb61c38, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4e4975` | **INT_MULT** | `(unique, 0x10000033, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| 14 | `0x4e4975` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002f, 4), (unique, 0x10000033, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x4e497d` | **CBRANCH** | `` | `(ram, 0x4e4986, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4e497f` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 17 | `0x4e4984` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 2), (const, 0x5, 2)` | Signed integer less-than (<) |
| 18 | `0x4e4984` | **CBRANCH** | `` | `(ram, 0x4e4960, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4e4986` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 20 | `0x4e4986` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x4e498a` | **CBRANCH** | `` | `(ram, 0x4e4993, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4e498d` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000003b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x4e498d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| 24 | `0x4e498d` | **INT_RIGHT** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000047, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x4e498d` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4e4992` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x4e4992` | **COPY** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4e4993` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x4e4996` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x4e499d` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer division |
| 31 | `0x4e499d` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 32 | `0x4e49a0` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000003f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x4e49a0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x18, 2)` | Concatenate two values into a larger one |
| 34 | `0x4e49a0` | **INT_RIGHT** | `(unique, 0x1000003f, 4)` | `(unique, 0x10000043, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x4e49a0` | **CAST** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4e49a4` | **COPY** | `(ram, 0xb61414, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| 37 | `0x4e49a4` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x4e49ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x4e49ab` | **COPY** | `(ram, 0xb61414, 2)` | `(ram, 0xb61414, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SREM** | Signed integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_SDIV** | Signed integer division |
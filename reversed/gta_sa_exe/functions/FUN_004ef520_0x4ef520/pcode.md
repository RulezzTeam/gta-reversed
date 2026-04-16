# P-code Listing: `FUN_004ef520`

> **Function:** `FUN_004ef520` | **Entry:** `0x4ef520` | **Total ops:** 35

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
| byte | byte | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ef527` | **COPY** | `(unique, 0x10000021, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4ef529` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4ef52b` | **BRANCH** | `` | `(ram, 0x4ef530, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x4ef530` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4ef530` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4ef530` | **MULTIEQUAL** | `(unique, 0x10000020, 1)` | `(unique, 0x10000021, 1), (unique, 0x1000001e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x4ef533` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x74, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x4ef536` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 8 | `0x4ef538` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 9 | `0x4ef538` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4ef538` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x4ef538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4ef53d` | **CBRANCH** | `` | `(ram, 0x4ef54e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4ef53f` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x4ef53f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4ef53f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0x4, 2)` | Integer equality comparison (==) |
| 16 | `0x4ef53f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4ef543` | **CBRANCH** | `` | `(ram, 0x4ef54e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4ef545` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x0, 4), (const, 0x62, 4)` | Integer addition |
| 19 | `0x4ef545` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4ef545` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 21 | `0x4ef545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4ef54a` | **CBRANCH** | `` | `(ram, 0x4ef562, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4ef54c` | **COPY** | `(unique, 0x1000001f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4ef54e` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| 25 | `0x4ef54e` | **MULTIEQUAL** | `(unique, 0x1000001e, 1)` | `(unique, 0x10000020, 1), (unique, 0x10000020, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x4ef554` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0x12c, 2)` | Signed integer less-than (<) |
| 27 | `0x4ef554` | **CBRANCH** | `` | `(ram, 0x4ef530, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4ef55b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000001e, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x4ef55f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x4ef563` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000022, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x4ef563` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (const, 0x2, 2)` | Concatenate two values into a larger one |
| 32 | `0x4ef563` | **INT_RIGHT** | `(unique, 0x10000022, 4)` | `(unique, 0x10000032, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x4ef563` | **CAST** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4ef568` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
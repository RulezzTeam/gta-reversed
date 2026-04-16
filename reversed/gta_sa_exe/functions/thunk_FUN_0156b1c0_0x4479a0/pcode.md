# P-code Listing: `thunk_FUN_0156b1c0`

> **Function:** `thunk_FUN_0156b1c0` | **Entry:** `0x4479a0` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d2370` | `0x6d2370` | — | [method.md](../FUN_006d2370_0x6d2370/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156b1c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d2370, 8)` | Direct function call |
| | | | | | |
| 1 | `0x156b1cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x156b1cc` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x156b1ce` | **CBRANCH** | `` | `(ram, 0x156b202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x156b1ce` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156b1d0` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 6 | `0x156b1d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x156b1d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 8 | `0x156b1d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x156b1d7` | **CBRANCH** | `` | `(ram, 0x156b202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x156b1d7` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x156b1d9` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 12 | `0x156b1d9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x156b1d9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x156b1d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x156b1dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1af, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x156b1e2` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x1b0, 4)` | Unsigned integer less-than (<) |
| 17 | `0x156b1e2` | **CBRANCH** | `` | `(ram, 0x156b1f2, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x156b1e2` | **COPY** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x156b1e4` | **CBRANCH** | `` | `(ram, 0x156b202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x156b1e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x197, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x156b1eb` | **CBRANCH** | `` | `(ram, 0x156b202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x156b1eb` | **COPY** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x156b1eb` | **COPY** | `(unique, 0x10000044, 4)` | `(unique, 0x10000030, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x156b1ed` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a0, 4)` | Integer subtraction |
| 25 | `0x156b1ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x156b1f0` | **BRANCH** | `` | `(ram, 0x156b1fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x156b1f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1b5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x156b1f7` | **CBRANCH** | `` | `(ram, 0x156b202, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x156b1f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x156b1fc` | **CBRANCH** | `` | `(ram, 0x156b202, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 31 | `0x156b1fc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x156b1fc` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x156b1fc` | **BOOL_NEGATE** | `(unique, 0x1000002f, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 34 | `0x156b1fc` | **COPY** | `(unique, 0x10000048, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x156b1fe` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x156b1fe` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 37 | `0x156b1fe` | **INT_RIGHT** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 38 | `0x156b201` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 39 | `0x156b202` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 40 | `0x156b202` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000038, 4), (unique, 0x1000003c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x156b205` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
# P-code Listing: `FUN_0115d5b8`

> **Function:** `FUN_0115d5b8` | **Entry:** `0x115d5b8` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| ulonglong | ulonglong | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115d5c3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1 | `0x115d5c7` | **ROUND** | `(unique, 0xb7d00, 10)` | `(register, 0x1100, 10)` | P-code operation |
| 2 | `0x115d5c7` | **TRUNC** | `(unique, 0xa400, 8)` | `(unique, 0xb7d00, 10)` | P-code operation |
| | | | | | |
| 3 | `0x115d5cb` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000051, 8)` | P-code operation |
| 4 | `0x115d5cb` | **CAST** | `(unique, 0x10000051, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x115d5d3` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x115d5d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x115d5d9` | **CBRANCH** | `` | `(ram, 0x115d617, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x115d5d9` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000041, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x115d5d9` | **INT_RIGHT** | `(unique, 0x10000041, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x115d5d9` | **COPY** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x115d5db` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 12 | `0x115d5db` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000049, 4), (unique, 0x1000004d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x115d5dd` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000059, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 14 | `0x115d5dd` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x115d5df` | **CBRANCH** | `` | `(ram, 0x115d5ff, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x115d5e1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 17 | `0x115d5e7` | **FLOAT_NEG** | `(register, 0x4, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 18 | `0x115d5ed` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x80000000, 4), (unique, 0x10000065, 4)` | Unsigned integer less-than (<) |
| 19 | `0x115d5ed` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x115d5f3` | **INT_ZEXT** | `(unique, 0x10000029, 8)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x115d5f3` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0xa400, 8), (unique, 0x10000029, 8)` | Integer addition |
| | | | | | |
| 22 | `0x115d5fd` | **BRANCH** | `` | `(ram, 0x115d62b, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x115d5ff` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 24 | `0x115d605` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x80000000, 4), (unique, 0x1000005d, 4)` | Unsigned integer less-than (<) |
| 25 | `0x115d605` | **CAST** | `(unique, 0x1000005d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x115d60b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x115d60b` | **INT_LESS** | `(unique, 0x49100, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x48c00, 4)` | Unsigned integer less-than (<) |
| 28 | `0x115d60b` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x115d612` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x115d612` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000061, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 31 | `0x115d612` | **PIECE** | `(unique, 0x10000039, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 32 | `0x115d612` | **CAST** | `(unique, 0x10000061, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x115d615` | **BRANCH** | `` | `(ram, 0x115d62b, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x115d61b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x115d61b` | **INT_AND** | `(unique, 0x10000019, 8)` | `(unique, 0xa400, 8), (const, 0x7fffffff00000000, 8)` | Bitwise AND |
| | | | | | |
| 36 | `0x115d621` | **CBRANCH** | `` | `(ram, 0x115d5db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x115d621` | **COPY** | `(unique, 0x1000004d, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x115d62b` | **MULTIEQUAL** | `(unique, 0x10000031, 8)` | `(unique, 0x10000021, 8), (unique, 0x10000039, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x115d62c` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 40 | `0x115d62c` | **COPY** | `(VARIABLE, 0x0, 8)` | `(unique, 0x10000031, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **ROUND** | P-code operation |
| **TRUNC** | P-code operation |
| **INT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **PIECE** | Concatenate two values into a larger one |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
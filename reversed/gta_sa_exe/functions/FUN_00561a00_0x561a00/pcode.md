# P-code Listing: `FUN_00561a00`

> **Function:** `FUN_00561a00` | **Entry:** `0x561a00` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xb7cb28, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| longlong | longlong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561a00` | **PIECE** | `(unique, 0x1000004b, 8)` | `(ram, 0xb7cb3c, 4), (ram, 0xb7cb38, 4)` | Concatenate two values into a larger one |
| 1 | `0x561a00` | **PIECE** | `(unique, 0x10000053, 8)` | `(ram, 0xb7cb3c, 4), (ram, 0xb7cb38, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 2 | `0x561a05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb40, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x561a07` | **CBRANCH** | `` | `(ram, 0x561a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x561a07` | **COPY** | `(unique, 0x10000063, 8)` | `(unique, 0x1000004b, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x561a09` | **INT_ADD** | `(ram, 0xb7cb44, 4)` | `(ram, 0xb7cb44, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x561a09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb44, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x561a0f` | **CBRANCH** | `` | `(ram, 0x561a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x561a0f` | **COPY** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000053, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x561a11` | **CALLIND** | `(VARIABLE, 0x0, 8)` | `(ram, 0xb7cb28, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x561a11` | **INDIRECT** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x561a11` | **INDIRECT** | `(ram, 0xb7cb30, 4)` | `(ram, 0xb7cb30, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x561a11` | **INDIRECT** | `(ram, 0xb7cb34, 4)` | `(ram, 0xb7cb34, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x561a11` | **INDIRECT** | `(ram, 0xb7cb38, 4)` | `(ram, 0xb7cb38, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x561a11` | **INDIRECT** | `(ram, 0xb7cb3c, 4)` | `(ram, 0xb7cb3c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x561a11` | **INDIRECT** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x561a11` | **INDIRECT** | `(ram, 0xb7cb44, 4)` | `(ram, 0xb7cb44, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x561a11` | **PIECE** | `(unique, 0x10000023, 8)` | `(ram, 0xb7cb34, 4), (ram, 0xb7cb30, 4)` | Concatenate two values into a larger one |
| 18 | `0x561a11` | **PIECE** | `(unique, 0x10000033, 8)` | `(ram, 0xb7cb3c, 4), (ram, 0xb7cb38, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 19 | `0x561a17` | **INT_SUB** | `(unique, 0x1000001b, 8)` | `(VARIABLE, 0x0, 8), (unique, 0x10000023, 8)` | Integer subtraction |
| | | | | | |
| 20 | `0x561a29` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (unique, 0x10000033, 8)` | Integer addition |
| | | | | | |
| 21 | `0x561a3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x561a3d` | **COPY** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4)` | Direct copy/assignment of a value |
| 23 | `0x561a3d` | **MULTIEQUAL** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4), (ram, 0xb7cb28, 4), (ram, 0xb7cb28, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x561a3d` | **COPY** | `(ram, 0xb7cb30, 4)` | `(ram, 0xb7cb30, 4)` | Direct copy/assignment of a value |
| 25 | `0x561a3d` | **MULTIEQUAL** | `(ram, 0xb7cb30, 4)` | `(ram, 0xb7cb30, 4), (ram, 0xb7cb30, 4), (ram, 0xb7cb30, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x561a3d` | **COPY** | `(ram, 0xb7cb34, 4)` | `(ram, 0xb7cb34, 4)` | Direct copy/assignment of a value |
| 27 | `0x561a3d` | **MULTIEQUAL** | `(ram, 0xb7cb34, 4)` | `(ram, 0xb7cb34, 4), (ram, 0xb7cb34, 4), (ram, 0xb7cb34, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x561a3d` | **COPY** | `(ram, 0xb7cb38, 4)` | `(ram, 0xb7cb38, 4)` | Direct copy/assignment of a value |
| 29 | `0x561a3d` | **SUBPIECE** | `(ram, 0xb7cb38, 4)` | `(unique, 0x10000043, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x561a3d` | **COPY** | `(ram, 0xb7cb3c, 4)` | `(ram, 0xb7cb3c, 4)` | Direct copy/assignment of a value |
| 31 | `0x561a3d` | **SUBPIECE** | `(ram, 0xb7cb3c, 4)` | `(unique, 0x1000005b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x561a3d` | **COPY** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1)` | Direct copy/assignment of a value |
| 33 | `0x561a3d` | **MULTIEQUAL** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1), (ram, 0xb7cb40, 1), (ram, 0xb7cb40, 1)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x561a3d` | **COPY** | `(ram, 0xb7cb44, 4)` | `(ram, 0xb7cb44, 4)` | Direct copy/assignment of a value |
| 35 | `0x561a3d` | **MULTIEQUAL** | `(ram, 0xb7cb44, 4)` | `(ram, 0xb7cb44, 4), (ram, 0xb7cb44, 4), (ram, 0xb7cb44, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x561a3d` | **MULTIEQUAL** | `(unique, 0x10000043, 8)` | `(unique, 0x10000063, 8), (unique, 0x1000006b, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x561a3d` | **INT_RIGHT** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000073, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x561a3d` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
# P-code Listing: `FUN_005619d0`

> **Function:** `FUN_005619d0` | **Entry:** `0x5619d0` | **Total ops:** 28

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
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5619d0` | **SUBPIECE** | `(ram, 0xb7cb34, 4)` | `(ram, 0xb7cb30, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x5619d0` | **SUBPIECE** | `(ram, 0xb7cb30, 4)` | `(ram, 0xb7cb30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x5619d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb40, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x5619d7` | **CBRANCH** | `` | `(ram, 0x5619fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5619d7` | **COPY** | `(unique, 0x1000002f, 8)` | `(ram, 0xb7cb30, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5619de` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb44, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6 | `0x5619e7` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 7 | `0x5619e7` | **CBRANCH** | `` | `(ram, 0x5619fa, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5619e9` | **CALLIND** | `(VARIABLE, 0x0, 8)` | `(ram, 0xb7cb28, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x5619e9` | **INDIRECT** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5619e9` | **INDIRECT** | `(ram, 0xb7cb30, 4)` | `(ram, 0xb7cb30, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5619e9` | **INDIRECT** | `(ram, 0xb7cb34, 4)` | `(ram, 0xb7cb34, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5619e9` | **INDIRECT** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5619e9` | **INDIRECT** | `(ram, 0xb7cb44, 4)` | `(register, 0x0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x5619fa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x5619fa` | **COPY** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4)` | Direct copy/assignment of a value |
| 16 | `0x5619fa` | **MULTIEQUAL** | `(ram, 0xb7cb28, 4)` | `(ram, 0xb7cb28, 4), (ram, 0xb7cb28, 4), (ram, 0xb7cb28, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5619fa` | **COPY** | `(ram, 0xb7cb30, 4)` | `(ram, 0xb7cb30, 4)` | Direct copy/assignment of a value |
| 18 | `0x5619fa` | **SUBPIECE** | `(ram, 0xb7cb30, 4)` | `(unique, 0x1000000f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x5619fa` | **COPY** | `(ram, 0xb7cb34, 4)` | `(ram, 0xb7cb34, 4)` | Direct copy/assignment of a value |
| 20 | `0x5619fa` | **SUBPIECE** | `(ram, 0xb7cb34, 4)` | `(unique, 0x10000027, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x5619fa` | **COPY** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1)` | Direct copy/assignment of a value |
| 22 | `0x5619fa` | **MULTIEQUAL** | `(ram, 0xb7cb40, 1)` | `(ram, 0xb7cb40, 1), (ram, 0xb7cb40, 1), (ram, 0xb7cb40, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5619fa` | **COPY** | `(ram, 0xb7cb44, 4)` | `(ram, 0xb7cb44, 4)` | Direct copy/assignment of a value |
| 24 | `0x5619fa` | **MULTIEQUAL** | `(ram, 0xb7cb44, 4)` | `(ram, 0xb7cb44, 4), (register, 0x0, 4), (ram, 0xb7cb44, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5619fa` | **MULTIEQUAL** | `(unique, 0x1000000f, 8)` | `(unique, 0x1000002f, 8), (unique, 0x1000002f, 8), (VARIAB...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5619fa` | **INT_RIGHT** | `(unique, 0x10000027, 8)` | `(unique, 0x1000003f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x5619fa` | **CAST** | `(unique, 0x1000003f, 8)` | `(unique, 0x1000000f, 8)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
# P-code Listing: `thunk_FUN_015620d0`

> **Function:** `thunk_FUN_015620d0` | **Entry:** `0x49d310` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined3 | undefined3 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15620d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x441c10, 8)` | Direct function call |
| 1 | `0x15620d0` | **INDIRECT** | `(ram, 0x96914e, 1)` | `(ram, 0x96914e, 1), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x15620d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x15620d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x15620d5` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x15620d7` | **CBRANCH** | `` | `(ram, 0x15620dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x15620d9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 7 | `0x15620d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x15620db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x15620db` | **COPY** | `(ram, 0x96914e, 1)` | `(ram, 0x96914e, 1)` | Direct copy/assignment of a value |
| 10 | `0x15620db` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x15620dc` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000014, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x15620dc` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (ram, 0x96914e, 1)` | Concatenate two values into a larger one |
| 13 | `0x15620dc` | **INT_RIGHT** | `(unique, 0x10000014, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 14 | `0x15620e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96914e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x15620e3` | **CBRANCH** | `` | `(ram, 0x15620d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x15620ea` | **INT_RIGHT** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 17 | `0x15620ec` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x15620f1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x1770, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x15620f6` | **CBRANCH** | `` | `(ram, 0x15620fb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 20 | `0x15620f6` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x15620f6` | **INT_RIGHT** | `(unique, 0x10000018, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 22 | `0x15620f8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 23 | `0x15620fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x15620fa` | **COPY** | `(ram, 0x96914e, 1)` | `(ram, 0x96914e, 1)` | Direct copy/assignment of a value |
| 25 | `0x15620fa` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x15620fb` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x2af7, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 27 | `0x1562100` | **CBRANCH** | `` | `(ram, 0x15620d9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1562102` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x2edf, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x156210a` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Integer addition |
| 30 | `0x156210a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 31 | `0x156210c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x156210c` | **COPY** | `(ram, 0x96914e, 1)` | `(ram, 0x96914e, 1)` | Direct copy/assignment of a value |
| 33 | `0x156210c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
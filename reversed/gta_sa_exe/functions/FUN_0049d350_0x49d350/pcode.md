# P-code Listing: `FUN_0049d350`

> **Function:** `FUN_0049d350` | **Entry:** `0x49d350` | **Total ops:** 43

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
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d350` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 1 | `0x49d350` | **INDIRECT** | `(ram, 0x96914e, 1)` | `(ram, 0x96914e, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x49d350` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x49d355` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x49d357` | **CBRANCH** | `` | `(ram, 0x49d366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x49d35e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 6 | `0x49d361` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x49d361` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x49d361` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000011, 4), (const, 0xffffff02, 4)` | Bitwise AND |
| 9 | `0x49d361` | **PIECE** | `(unique, 0x10000011, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 10 | `0x49d361` | **INT_RIGHT** | `(unique, 0x10000028, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11 | `0x49d363` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 12 | `0x49d365` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x49d365` | **COPY** | `(ram, 0x96914e, 1)` | `(ram, 0x96914e, 1)` | Direct copy/assignment of a value |
| 14 | `0x49d365` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x49d366` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x441c10, 8)` | Direct function call |
| 16 | `0x49d366` | **INDIRECT** | `(ram, 0x96914e, 1)` | `(ram, 0x96914e, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x49d366` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x49d36b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x49d36b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x49d36d` | **CBRANCH** | `` | `(ram, 0x49d38b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x49d36f` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x49d36f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (ram, 0x96914e, 1)` | Concatenate two values into a larger one |
| 23 | `0x49d36f` | **INT_RIGHT** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 24 | `0x49d374` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96914e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x49d376` | **CBRANCH** | `` | `(ram, 0x49d38b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x49d37d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 27 | `0x49d37f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x49d384` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1387, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x49d389` | **CBRANCH** | `` | `(ram, 0x49d38e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x49d38b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 31 | `0x49d38b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x49d38d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x49d38d` | **COPY** | `(ram, 0x96914e, 1)` | `(ram, 0x96914e, 1)` | Direct copy/assignment of a value |
| 34 | `0x49d38d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x49d38e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x176f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 36 | `0x49d393` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x49d393` | **INT_RIGHT** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 38 | `0x49d396` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Integer addition |
| 39 | `0x49d396` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 40 | `0x49d398` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x49d398` | **COPY** | `(ram, 0x96914e, 1)` | `(ram, 0x96914e, 1)` | Direct copy/assignment of a value |
| 42 | `0x49d398` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
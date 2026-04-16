# P-code Listing: `FUN_0045ec90`

> **Function:** `FUN_0045ec90` | **Entry:** `0x45ec90` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_004058d5` | `0x45d430` | — | [method.md](../thunk_FUN_004058d5_0x45d430/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45ec90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x45ec97` | **CBRANCH** | `` | `(ram, 0x45ecce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x45eca3` | **COPY** | `(ram, 0x97fb70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x45eca8` | **COPY** | `(ram, 0x97fb80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x45ecae` | **COPY** | `(ram, 0x97fb78, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x45ecb3` | **PTRSUB** | `(ram, 0x97fb74, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x45ecbd` | **COPY** | `(ram, 0x97fb7c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x45ecc4` | **COPY** | `(ram, 0x97fb88, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x45ecc9` | **CALL** | `` | `(ram, 0x45d430, 8)` | Direct function call |
| 9 | `0x45ecc9` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x45ecc9` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x45ecc9` | **COPY** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4)` | Direct copy/assignment of a value |
| 12 | `0x45ecc9` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x45ecc9` | **COPY** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4)` | Direct copy/assignment of a value |
| 14 | `0x45ecc9` | **INDIRECT** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x45ecc9` | **COPY** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1)` | Direct copy/assignment of a value |
| 16 | `0x45ecc9` | **INDIRECT** | `(ram, 0x97fb7c, 4)` | `(ram, 0x97fb7c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x45ecc9` | **COPY** | `(ram, 0x97fb7c, 4)` | `(ram, 0x97fb7c, 4)` | Direct copy/assignment of a value |
| 18 | `0x45ecc9` | **INDIRECT** | `(ram, 0x97fb80, 4)` | `(ram, 0x97fb80, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x45ecc9` | **COPY** | `(ram, 0x97fb80, 4)` | `(ram, 0x97fb80, 4)` | Direct copy/assignment of a value |
| 20 | `0x45ecc9` | **INDIRECT** | `(ram, 0x97fb88, 1)` | `(ram, 0x97fb88, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45ecc9` | **COPY** | `(ram, 0x97fb88, 1)` | `(ram, 0x97fb88, 1)` | Direct copy/assignment of a value |
| 22 | `0x45ecc9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x45ecc9` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x45ecce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x45ecce` | **COPY** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4)` | Direct copy/assignment of a value |
| 26 | `0x45ecce` | **COPY** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4)` | Direct copy/assignment of a value |
| 27 | `0x45ecce` | **COPY** | `(ram, 0x97fb78, 1)` | `(ram, 0x97fb78, 1)` | Direct copy/assignment of a value |
| 28 | `0x45ecce` | **COPY** | `(ram, 0x97fb7c, 4)` | `(ram, 0x97fb7c, 4)` | Direct copy/assignment of a value |
| 29 | `0x45ecce` | **COPY** | `(ram, 0x97fb80, 4)` | `(ram, 0x97fb80, 4)` | Direct copy/assignment of a value |
| 30 | `0x45ecce` | **COPY** | `(ram, 0x97fb88, 1)` | `(ram, 0x97fb88, 1)` | Direct copy/assignment of a value |
| 31 | `0x45ecce` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
# P-code Listing: `__heap_init`

> **Function:** `__heap_init` | **Entry:** `0x82c471` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8581ac` | — | — | No |
| `___heap_select` | `0x82c457` | — | [method.md](../heap_select_0x82c457/method.md) | No |
| `___sbh_heap_init` | `0x82c556` | — | [method.md](../sbh_heap_init_0x82c556/method.md) | No |
| `?` | `0x8581b0` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82c473` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82c479` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x82c482` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581ac, 8), (register, 0x0, 4), (const, 0x1000, 4...` | Direct function call |
| 3 | `0x82c482` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x82c482` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x82c488` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x82c48f` | **CBRANCH** | `` | `(ram, 0x82c4bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x82c491` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c457, 8)` | Direct function call |
| 8 | `0x82c491` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x82c491` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x82c496` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x82c49e` | **CBRANCH** | `` | `(ram, 0x82c4be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x82c4a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82c556, 8), (const, 0x3f8, 4)` | Direct function call |
| 13 | `0x82c4a5` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x82c4a5` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(register, 0x0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x82c4aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x82c4ad` | **CBRANCH** | `` | `(ram, 0x82c4be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x82c4b5` | **CALL** | `` | `(ram, 0x8581b0, 8), (ram, 0xc9c2f4, 4)` | Direct function call |
| 18 | `0x82c4b5` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x82c4b5` | **INDIRECT** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x82c4bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x82c4bb` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x82c4bb` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 23 | `0x82c4bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x82c4bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x82c4bd` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 26 | `0x82c4bd` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 27 | `0x82c4bd` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 28 | `0x82c4bd` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |
| 29 | `0x82c4bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x82c4be` | **MULTIEQUAL** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (ram, 0xc9c2f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x82c4be` | **MULTIEQUAL** | `(ram, 0xc9c2f8, 4)` | `(register, 0x0, 4), (ram, 0xc9c2f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x82c4c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x82c4c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x82c4c1` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| 35 | `0x82c4c1` | **COPY** | `(ram, 0xc9c2f8, 4)` | `(ram, 0xc9c2f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
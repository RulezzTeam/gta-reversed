# P-code Listing: `FUN_004a1605`

> **Function:** `FUN_004a1605` | **Entry:** `0x4a1605` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef6b0` | `0x7ef6b0` | — | [method.md](../FUN_007ef6b0_0x7ef6b0/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a1605` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4a1607` | **CBRANCH** | `` | `(ram, 0x4a1659, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4a1617` | **INT_MULT** | `(unique, 0x10000017, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x4a1620` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000035, 4), (unique, 0x1...` | Direct function call |
| 4 | `0x4a1620` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4a1620` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4a1620` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4a1620` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4a1620` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4a1620` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x4a1628` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4a162a` | **CBRANCH** | `` | `(ram, 0x4a163b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4a162e` | **CALL** | `` | `(ram, 0x7ef6b0, 8), (const, 0x3, 4)` | Direct function call |
| 13 | `0x4a162e` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4a162e` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4a162e` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4a162e` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4a162e` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4a1636` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 19 | `0x4a1636` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4a1636` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4a1636` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4a1636` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4a1636` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x4a163b` | **COPY** | `(ram, 0xa9ae5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x4a163b` | **MULTIEQUAL** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (ram, 0xa9ae60, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4a163b` | **MULTIEQUAL** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (ram, 0xa9ae68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x4a1645` | **COPY** | `(ram, 0xa9ae58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4a164f` | **PTRSUB** | `(ram, 0xa9ae6c, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x4a1659` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x4a1659` | **COPY** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4)` | Direct copy/assignment of a value |
| 31 | `0x4a1659` | **MULTIEQUAL** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (ram, 0xa9ae58, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4a1659` | **COPY** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4)` | Direct copy/assignment of a value |
| 33 | `0x4a1659` | **MULTIEQUAL** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (ram, 0xa9ae5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4a1659` | **COPY** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4)` | Direct copy/assignment of a value |
| 35 | `0x4a1659` | **MULTIEQUAL** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (ram, 0xa9ae60, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4a1659` | **COPY** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4)` | Direct copy/assignment of a value |
| 37 | `0x4a1659` | **MULTIEQUAL** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (ram, 0xa9ae68, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4a1659` | **COPY** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4)` | Direct copy/assignment of a value |
| 39 | `0x4a1659` | **MULTIEQUAL** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (ram, 0xa9ae6c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
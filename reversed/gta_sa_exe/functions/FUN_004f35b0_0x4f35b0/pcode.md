# P-code Listing: `FUN_004f35b0`

> **Function:** `FUN_004f35b0` | **Entry:** `0x4f35b0` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f2fd0` | `0x4f2fd0` | — | [method.md](../FUN_004f2fd0_0x4f2fd0/method.md) | No |
| `FUN_00502b80` | `0x502b80` | — | [method.md](../FUN_00502b80_0x502b80/method.md) | No |
| `FUN_004e7c70` | `0x4e7c70` | — | [method.md](../FUN_004e7c70_0x4e7c70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f35b3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f2fd0, 8)` | Direct function call |
| 1 | `0x4f35b3` | **INDIRECT** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4f35b8` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| 3 | `0x4f35b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 4 | `0x4f35b8` | **INDIRECT** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4f35b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f35bb` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x4f35bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 8 | `0x4f35bb` | **INDIRECT** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4f35bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f35c0` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x4f35c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x4f35c0` | **INDIRECT** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4f35c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4f35c3` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x4f35c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x4f35c3` | **INDIRECT** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4f35c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4f35c6` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 19 | `0x4f35c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 20 | `0x4f35c6` | **INDIRECT** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4f35c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4f35ca` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 23 | `0x4f35ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x4f35ca` | **INDIRECT** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4f35ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4f35ce` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x502b80, 8)` | Direct function call |
| 27 | `0x4f35ce` | **INDIRECT** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x4f35d3` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 29 | `0x4f35d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 30 | `0x4f35d3` | **INDIRECT** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4f35d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4f35d6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e7c70, 8)` | Direct function call |
| 33 | `0x4f35d6` | **INDIRECT** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x4f35db` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 35 | `0x4f35db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 36 | `0x4f35db` | **INDIRECT** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4f35db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4f35de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x4f35e1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4f35e3` | **CBRANCH** | `` | `(ram, 0x4f35ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4f35e5` | **COPY** | `(ram, 0x8cbb3c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4f35ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 43 | `0x4f35ef` | **COPY** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4)` | Direct copy/assignment of a value |
| 44 | `0x4f35ef` | **MULTIEQUAL** | `(ram, 0x8cbb3c, 4)` | `(ram, 0x8cbb3c, 4), (ram, 0x8cbb3c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
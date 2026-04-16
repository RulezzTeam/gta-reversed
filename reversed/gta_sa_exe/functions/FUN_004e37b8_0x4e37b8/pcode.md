# P-code Listing: `FUN_004e37b8`

> **Function:** `FUN_004e37b8` | **Entry:** `0x4e37b8` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e37b8` | **COPY** | `(register, 0xc, 4)` | `(const, 0x168, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4e37c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x4e37c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x4e37c0` | **MULTIEQUAL** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (ram, 0xb613e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4e37c0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4e37c0` | **COPY** | `(unique, 0x10000019, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4e37d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0xbb8, 4), (const, 0x1b58, 4)` | Direct function call |
| 7 | `0x4e37d0` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e37d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4e37d5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000019, 4)` | Integer addition |
| | | | | | |
| 10 | `0x4e37d7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 11 | `0x4e37d7` | **INDIRECT** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4e37d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4e37dc` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4e37df` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x4e37df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x4e37e0` | **CBRANCH** | `` | `(ram, 0x4e37c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4e37e4` | **COPY** | `(ram, 0xb613e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4e37ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x4e37ef` | **COPY** | `(ram, 0xb613e0, 4)` | `(ram, 0xb613e0, 4)` | Direct copy/assignment of a value |
| 20 | `0x4e37ef` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00572d10`

> **Function:** `FUN_00572d10` | **Entry:** `0x572d10` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00572800` | `0x572800` | — | [method.md](../FUN_00572800_0x572800/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572d1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000011, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x572d1a` | **INT_AND** | `(unique, 0x10000011, 4)` | `(ram, 0xba6724, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x572d21` | **CBRANCH** | `` | `(ram, 0x572d3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x572d29` | **INT_OR** | `(register, 0x8, 4)` | `(ram, 0xba6724, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x572d2b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(ram, 0xb7cb84, 4), (const, 0xffffec78, 4)` | Integer addition |
| | | | | | |
| 5 | `0x572d3d` | **MULTIEQUAL** | `(ram, 0xba6720, 4)` | `(ram, 0xba6720, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x572d3d` | **MULTIEQUAL** | `(ram, 0xba6724, 4)` | `(ram, 0xba6724, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x572d43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x572d45` | **CBRANCH** | `` | `(ram, 0x572d66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x572d47` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xba6720, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x572d52` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1388, 4), (unique, 0x10000017, 4)` | Unsigned integer less-than (<) |
| 11 | `0x572d52` | **CBRANCH** | `` | `(ram, 0x572d6b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x572d52` | **CAST** | `(unique, 0x10000017, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x572d54` | **CALL** | `` | `(ram, 0x572800, 8)` | Direct function call |
| 14 | `0x572d54` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x572d54` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x572d54` | **INDIRECT** | `(ram, 0xba6720, 4)` | `(ram, 0xba6720, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x572d54` | **INDIRECT** | `(ram, 0xba6724, 4)` | `(ram, 0xba6724, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x572d5f` | **COPY** | `(ram, 0xba6720, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x572d65` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x572d65` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 21 | `0x572d65` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 22 | `0x572d65` | **COPY** | `(ram, 0xba6720, 4)` | `(ram, 0xba6720, 4)` | Direct copy/assignment of a value |
| 23 | `0x572d65` | **COPY** | `(ram, 0xba6724, 4)` | `(ram, 0xba6724, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x572d66` | **COPY** | `(ram, 0xba6720, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x572d6b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x572d6b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 27 | `0x572d6b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 28 | `0x572d6b` | **COPY** | `(ram, 0xba6720, 4)` | `(ram, 0xba6720, 4)` | Direct copy/assignment of a value |
| 29 | `0x572d6b` | **MULTIEQUAL** | `(ram, 0xba6720, 4)` | `(ram, 0xba6720, 4), (ram, 0xba6720, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x572d6b` | **COPY** | `(ram, 0xba6724, 4)` | `(ram, 0xba6724, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
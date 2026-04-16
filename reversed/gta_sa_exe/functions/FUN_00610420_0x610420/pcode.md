# P-code Listing: `FUN_00610420`

> **Function:** `FUN_00610420` | **Entry:** `0x610420` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610423` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1 | `0x610423` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x610423` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x610423` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x610441` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5 | `0x610441` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x610441` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x610441` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x610452` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2, 4)` | Integer multiplication |
| 9 | `0x610452` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc0bc70, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 10 | `0x61045d` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf, 4)` | Integer addition |
| 11 | `0x61045d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x61045d` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x61045d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x610465` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x610467` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x61046a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer multiplication |
| 17 | `0x61046a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 18 | `0x610470` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6c00, 4), (const, 0x12, 4)` | Integer multiplication |
| 19 | `0x610470` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000033, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 20 | `0x610470` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xc0bc78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x610477` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 22 | `0x610477` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x61047c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000003b, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 24 | `0x61047c` | **CBRANCH** | `` | `(ram, 0x61048c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 25 | `0x61047c` | **CAST** | `(unique, 0x1000003b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x610480` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer subtraction |
| 27 | `0x610480` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x610480` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x610480` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x610480` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6f00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x610482` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x610482` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x610482` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x610486` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0x610487` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x61048a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000003f, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 37 | `0x61048a` | **CBRANCH** | `` | `(ram, 0x610480, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 38 | `0x61048a` | **CAST** | `(unique, 0x1000003f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x61048c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x61048f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x61048f` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 42 | `0x61048f` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 43 | `0x61048f` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
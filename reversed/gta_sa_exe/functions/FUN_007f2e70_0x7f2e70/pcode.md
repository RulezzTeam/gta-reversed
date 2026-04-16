# P-code Listing: `FUN_007f2e70`

> **Function:** `FUN_007f2e70` | **Entry:** `0x7f2e70` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2ab0` | `0x7f2ab0` | — | [method.md](../FUN_007f2ab0_0x7f2ab0/method.md) | No |
| `FUN_008086e0` | `0x8086e0` | — | [method.md](../FUN_008086e0_0x8086e0/method.md) | No |
| `FUN_00803fe0` | `0x803fe0` | — | [method.md](../FUN_00803fe0_0x803fe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2e7a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xc97b24, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1 | `0x7f2e82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2ab0, 8), (unique, 0x6600, 4), (const, 0x2, 4),...` | Direct function call |
| 2 | `0x7f2e82` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x7f2e8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7f2e8c` | **CBRANCH** | `` | `(ram, 0x7f2eee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7f2e9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8086e0, 8), (unique, 0x1000007b, 4), (ram, 0xc97b...` | Direct function call |
| 6 | `0x7f2e9a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7f2e9a` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0x8e2298, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x7f2ea2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7f2ea4` | **CBRANCH** | `` | `(ram, 0x7f2edd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7f2eac` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(ram, 0xc97b24, 4), (const, 0x10, 4)` | Integer addition |
| 11 | `0x7f2eac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7f2eac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7f2eb0` | **CALL** | `` | `(ram, 0x803fe0, 8), (unique, 0x17200, 4)` | Direct function call |
| 14 | `0x7f2eb0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7f2ebe` | **CALL** | `` | `(ram, 0x7f2ab0, 8), (unique, 0x6600, 4), (const, 0x11, 4)...` | Direct function call |
| 16 | `0x7f2ebe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7f2ecc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7f2ed1` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(ram, 0xc97b24, 4), (const, 0x150, 4)` | Integer addition |
| 19 | `0x7f2ed1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 4)` | Store value to memory address |
| 20 | `0x7f2ed1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7f2ed1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7f2edc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x7f2edc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7f2ee6` | **CALL** | `` | `(ram, 0x7f2ab0, 8), (unique, 0x6600, 4), (const, 0x3, 4),...` | Direct function call |
| 25 | `0x7f2ee6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x7f2eee` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7f2eee` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x7f2ef1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x7f2ef1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
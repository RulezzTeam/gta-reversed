# P-code Listing: `FUN_005d3440`

> **Function:** `FUN_005d3440` | **Entry:** `0x5d3440` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3448` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000090, 4), (const, 0x4, 4)` | Direct function call |
| 1 | `0x5d3448` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d3448` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0x96a890, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d3454` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000088, 4), (const, 0x1, 4)` | Direct function call |
| 4 | `0x5d3454` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d3454` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0x8a5e48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5d3460` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000008c, 4), (const, 0x1, 4)` | Direct function call |
| 7 | `0x5d3460` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d3460` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0x8a5e49, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5d346c` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000098, 4), (const, 0x1, 4)` | Direct function call |
| 10 | `0x5d346c` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5d346c` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0x96a8b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5d3478` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000094, 4), (const, 0x4, 4)` | Direct function call |
| 13 | `0x5d3478` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d3478` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0x96a8ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5d3485` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5d3489` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x96a890, 4)` | Signed integer less-than (<) |
| 17 | `0x5d3489` | **CBRANCH** | `` | `(ram, 0x5d34bc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5d348d` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x96a850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x5d3492` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x96a8e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x5d3497` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5d3497` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5d3497` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5d3497` | **MULTIEQUAL** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (ram, 0x96a890, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x5d349a` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x1c, 4), (const, 0xc, 4)` | Direct function call |
| 25 | `0x5d349a` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5d34a2` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0xc, 4), (const, 0x4, 4)` | Direct function call |
| 27 | `0x5d34a2` | **INDIRECT** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x5d34af` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x5d34b0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5d34b3` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5d34b8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x96a890, 4)` | Signed integer less-than (<) |
| 32 | `0x5d34b8` | **CBRANCH** | `` | `(ram, 0x5d3497, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5d34bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x5d34bc` | **MULTIEQUAL** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4), (ram, 0x96a890, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5d34bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x5d34bf` | **COPY** | `(ram, 0x96a890, 4)` | `(ram, 0x96a890, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00558d10`

> **Function:** `FUN_00558d10` | **Entry:** `0x558d10` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00556b40` | `0x556b40` | — | [method.md](../FUN_00556b40_0x556b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x558d14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x558d31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x558d31` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x558d34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x558d34` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x558d37` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xb781f8, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 6 | `0x558d43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x556b40, 8), (register, 0x18, 4), (const, 0x8, 4),...` | Direct function call |
| 7 | `0x558d43` | **INDIRECT** | `(ram, 0xb781f8, 4)` | `(ram, 0xb781f8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x558d4b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x558d4d` | **CBRANCH** | `` | `(ram, 0x558d66, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x558d55` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb781f8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x558d56` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x558d5c` | **COPY** | `(ram, 0xb781f8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x558d62` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x558d65` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x558d65` | **COPY** | `(ram, 0xb781f8, 4)` | `(ram, 0xb781f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x558d66` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x558d6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x558d6a` | **COPY** | `(ram, 0xb781f8, 4)` | `(ram, 0xb781f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
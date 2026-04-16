# P-code Listing: `FUN_012a6af0`

> **Function:** `FUN_012a6af0` | **Entry:** `0x12a6af0` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a6bb0` | `0x12a6bb0` | — | [method.md](../FUN_012a6bb0_0x12a6bb0/method.md) | No |
| `FUN_012a6b70` | `0x12a6b70` | — | [method.md](../FUN_012a6b70_0x12a6b70/method.md) | No |
| `FUN_012a7560` | `0x12a7560` | — | [method.md](../FUN_012a7560_0x12a7560/method.md) | No |
| `FUN_01021950` | `0x1021950` | — | [method.md](../FUN_01021950_0x1021950/method.md) | No |
| `FID_conflict:operator-` | `0x12a75f0` | — | [method.md](../FID_conflict_operator-_0x12a75f0/method.md) | No |
| `FUN_012a75d0` | `0x12a75d0` | — | [method.md](../FUN_012a75d0_0x12a75d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a6af9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x12a6afd` | **CBRANCH** | `` | `(ram, 0x12a6b28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12a6b06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6bb0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x12a6b0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x12a6b12` | **CBRANCH** | `` | `(ram, 0x12a6b28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x12a6b17` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x12a6b17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x12a6b17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x12a6b1a` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x12a6b20` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x12a6b20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 11 | `0x12a6b20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x12a6b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x12a6b2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6b70, 8), (stack, 0x4, 4)` | Direct function call |
| 14 | `0x12a6b2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x12a6b38` | **CALL** | `` | `(ram, 0x12a7560, 8), (register, 0x0, 4)` | Direct function call |
| 16 | `0x12a6b38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x12a6b3d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x12a6b3f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x12a6b43` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x12a6b4a` | **CALL** | `` | `(ram, 0x1021950, 8), (unique, 0x6600, 4)` | Direct function call |
| 21 | `0x12a6b4a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x6600, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x12a6b4a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x12a6b4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x12a6b51` | **CALL** | `` | `(ram, 0x12a75f0, 8), (stack, 0xffffffffffffffd0, 4), (sta...` | Direct function call |
| 25 | `0x12a6b51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x12a6b58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a75d0, 8)` | Direct function call |
| 27 | `0x12a6b58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x12a6b5d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x12a6b5d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x12a6b60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x12a6b60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
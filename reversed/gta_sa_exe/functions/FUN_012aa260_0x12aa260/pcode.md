# P-code Listing: `FUN_012aa260`

> **Function:** `FUN_012aa260` | **Entry:** `0x12aa260` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012432b0` | `0x12432b0` | — | [method.md](../FUN_012432b0_0x12432b0/method.md) | No |
| `FUN_01021950` | `0x1021950` | — | [method.md](../FUN_01021950_0x1021950/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `FUN_012a9150` | `0x12a9150` | — | [method.md](../FUN_012a9150_0x12a9150/method.md) | No |
| `const_iterator::operator==` | `0x1243920` | const_iterator | [method.md](../const_iterator_operator==_0x1243920/method.md) | No |
| `FUN_012a75d0` | `0x12a75d0` | — | [method.md](../FUN_012a75d0_0x12a75d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aa26c` | **CALL** | `` | `(ram, 0x12432b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12aa275` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x12aa2e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x12aa27a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x12aa281` | **CALL** | `(unique, 0x1000007b, 4)` | `(ram, 0x1021950, 8), (unique, 0x6600, 4)` | Direct function call |
| 4 | `0x12aa281` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x12aa281` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x12aa281` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x12aa286` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x12aa289` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x12aa290` | **CALL** | `(unique, 0x1000007f, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 10 | `0x12aa290` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x12aa290` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x12aa290` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12aa290` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x12aa295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x12aa298` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x12aa29c` | **CALL** | `(unique, 0x10000083, 4)` | `(ram, 0x12a9150, 8), (unique, 0x6600, 4), (unique, 0x1720...` | Direct function call |
| 17 | `0x12aa29c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x12aa2a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x12aa2a9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x12aa2b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1021950, 8), (unique, 0x6600, 4)` | Direct function call |
| 21 | `0x12aa2b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x12aa2b9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1243920, 8), (register, 0x0, 4)` | Direct function call |
| 23 | `0x12aa2b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x12aa2c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x12aa2c3` | **CBRANCH** | `` | `(ram, 0x12aa2c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x12aa2c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x12aa2c7` | **BRANCH** | `` | `(ram, 0x12aa2d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x12aa2cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a75d0, 8)` | Direct function call |
| 29 | `0x12aa2cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x12aa2d1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x12aa2d4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
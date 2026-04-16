# P-code Listing: `FUN_00404700`

> **Function:** `FUN_00404700` | **Entry:** `0x404700` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005529f0` | `0x5529f0` | — | [method.md](../FUN_005529f0_0x5529f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x404707` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x40470a` | **CBRANCH** | `` | `(ram, 0x404725, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x40470d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x40470d` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x40470d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x404715` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x404717` | **CBRANCH** | `` | `(ram, 0x40471f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x404717` | **COPY** | `(unique, 0x10000050, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x404719` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 9 | `0x404719` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x404719` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x404719` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x40471d` | **BRANCH** | `` | `(ram, 0x404725, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x404725` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x404725` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4), (unique, 0x10000050, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x404725` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x404725` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x404731` | **CBRANCH** | `` | `(ram, 0x40474a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x404733` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x404733` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x404736` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005c, 4), (const, 0x44610000, 4)` | Floating-point less-than |
| 21 | `0x404736` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x404741` | **CBRANCH** | `` | `(ram, 0x40474a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x404743` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x404660, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x404748` | **BRANCH** | `` | `(ram, 0x40475e, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x40474a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x404750` | **CBRANCH** | `` | `(ram, 0x404759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x404752` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x4045f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x404757` | **BRANCH** | `` | `(ram, 0x40475e, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x404759` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0x404690, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x404759` | **CAST** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x40475e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x40475e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x40475e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x404761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x404776` | **CALL** | `` | `(ram, 0x5529f0, 8), (register, 0x10, 4), (stack, 0xffffff...` | Direct function call |
| 36 | `0x404776` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(unique, 0x10000054, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x404776` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x404776` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x404776` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x404776` | **COPY** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x40477e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x40477e` | **COPY** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4)` | Direct copy/assignment of a value |
| 43 | `0x40477e` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
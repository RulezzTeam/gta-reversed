# P-code Listing: `FUN_011d3420`

> **Function:** `FUN_011d3420` | **Entry:** `0x11d3420` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a3ec0` | `0x12a3ec0` | — | [method.md](../FUN_012a3ec0_0x12a3ec0/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `__strnicmp` | `0x115d434` | — | [method.md](../strnicmp_0x115d434/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `FUN_011d33c0` | `0x11d33c0` | — | [method.md](../FUN_011d33c0_0x11d33c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d3429` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11d3430` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11d3434` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x11d3446` | **CALL** | `` | `(ram, 0x12a3ec0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (u...` | Direct function call |
| 4 | `0x11d3446` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x11d344b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x11d3452` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 7 | `0x11d3452` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x11d345d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x11d3461` | **CBRANCH** | `` | `(ram, 0x11d3467, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x11d3463` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x11d3465` | **BRANCH** | `` | `(ram, 0x11d34c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x11d346f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x11d3476` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d434, 8), (unique, 0x6800, 4), (stack, 0x10, 4...` | Direct function call |
| 14 | `0x11d3476` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x11d347e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x11d3480` | **CBRANCH** | `` | `(ram, 0x11d34c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x11d3493` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x11d349a` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 19 | `0x11d349a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11d349a` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0x154a7a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x11d34a2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x11d34b1` | **CALL** | `` | `(ram, 0x11d33c0, 8), (stack, 0x14, 4), (stack, 0x18, 4), ...` | Direct function call |
| 23 | `0x11d34b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x11d34b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x11d34be` | **BRANCH** | `` | `(ram, 0x11d34c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x11d34c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x11d34c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x11d34c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
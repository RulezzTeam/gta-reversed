# P-code Listing: `FUN_007832fe`

> **Function:** `FUN_007832fe` | **Entry:** `0x7832fe` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x783305` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x783305` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x783309` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x783309` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x783313` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 5 | `0x783313` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x78331a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x78331e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x783321` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x783322` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xd, 4)` | Store value to memory address |
| 10 | `0x783322` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x783329` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 12 | `0x783329` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0x87af40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x78332f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 14 | `0x78332f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x78332f` | **COPY** | `(unique, 0x1000004f, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 16 | `0x78332f` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x783332` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x783332` | **CBRANCH** | `` | `(ram, 0x783334, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x783332` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x783332` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x783332` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 22 | `0x783332` | **BRANCH** | `` | `(ram, 0x783332, 1)` | Unconditional jump to target address |
| 23 | `0x783332` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x783332` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x783332` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x783332` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x783332` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x783332` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x783332` | **COPY** | `(unique, 0x1000005b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x783334` | **CBRANCH** | `` | `(ram, 0x78333c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x783336` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x783339` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x783339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x783339` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x783339` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x783341` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
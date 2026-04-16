# P-code Listing: `FUN_01158a20`

> **Function:** `FUN_01158a20` | **Entry:** `0x1158a20` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1158a2f` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x1158a2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1158a2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1158a36` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1158a3b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x1158a3b` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1158a3f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x1158a3f` | **CBRANCH** | `` | `(ram, 0x1158a41, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x1158a3f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x1158a3f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x1158a3f` | **BRANCH** | `` | `(ram, 0x1158a3f, 1)` | Unconditional jump to target address |
| 11 | `0x1158a3f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1158a3f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000057, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1158a3f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x1158a3f` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1158a41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1158a4b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1158a52` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1158a5a` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1158a68` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155783a, 4), (unique, 0x17200, 4), (const, 0x2403...` | Indirect (virtual/computed) function call |
| 20 | `0x1158a68` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(unique, 0x17200, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1158a68` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1158a68` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1158a68` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1158a6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x1158a70` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1158a75` | **CBRANCH** | `` | `(ram, 0x1158a7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1158a77` | **INT_RIGHT** | `(unique, 0x1000003f, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x1158a7c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1158a80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x1158a80` | **COPY** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4)` | Direct copy/assignment of a value |
| 31 | `0x1158a80` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
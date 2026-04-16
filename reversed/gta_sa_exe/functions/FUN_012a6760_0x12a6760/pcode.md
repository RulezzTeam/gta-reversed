# P-code Listing: `FUN_012a6760`

> **Function:** `FUN_012a6760` | **Entry:** `0x12a6760` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155783e, 4)` | — | — | Yes |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a676f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x12a6773` | **CBRANCH** | `` | `(ram, 0x12a67d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12a677c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x12a6790` | **CALLIND** | `` | `(ram, 0x155783e, 4), (const, 0x1000, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 4 | `0x12a6790` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x12a679e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x12a67a5` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (stack, 0x4, 4)...` | Direct function call |
| 7 | `0x12a67a5` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x12a67ad` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x12a67b8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x12a67ca` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x12a67ca` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x12a67ce` | **CALL** | `` | `(ram, 0x115affb, 8), (register, 0x8, 4), (unique, 0x10000...` | Direct function call |
| 13 | `0x12a67ce` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x12a67ce` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0x154f14c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x12a67d6` | **BRANCH** | `` | `(ram, 0x12a67f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x12a67e6` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 17 | `0x12a67e6` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x12a67ea` | **CALL** | `` | `(ram, 0x115affb, 8), (register, 0x8, 4), (stack, 0x4, 4),...` | Direct function call |
| 19 | `0x12a67ea` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x12a67f2` | **MULTIEQUAL** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x12a67f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x12a67f5` | **COPY** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
# P-code Listing: `FUN_004bad50`

> **Function:** `FUN_004bad50` | **Entry:** `0x4bad50` | **Total ops:** 68

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00633560` | `0x633560` | — | [method.md](../FUN_00633560_0x633560/method.md) | No |
| `FUN_00633390` | `0x633390` | — | [method.md](../FUN_00633390_0x633390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bad50` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4bad52` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ac96, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4bad5d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4bad5d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4bad6b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 5 | `0x4bad6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000005c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4bad6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4bad6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4bad6b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4bad6b` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4bad70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4bad72` | **CBRANCH** | `` | `(ram, 0x4badd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4bad81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x4, 4)` | Direct function call |
| 13 | `0x4bad81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4bad81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4bad81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4bad81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4bad86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4bad88` | **CBRANCH** | `` | `(ram, 0x4badff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4bad8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 20 | `0x4bad8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4bad8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4bad8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4bad8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x4bad98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x4bad9a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4bada2` | **CBRANCH** | `` | `(ram, 0x4badc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4bada6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x633560, 8)` | Direct function call |
| 28 | `0x4bada6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4bada6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4bada6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4bada6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x4badab` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 33 | `0x4badab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 34 | `0x4badab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4badb3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4badbd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x4badbd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4badc2` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 39 | `0x4badc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x4badc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4badca` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4badd4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x4badd4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4badd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0xc, 4)` | Direct function call |
| 45 | `0x4badd9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4badd9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4badd9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4badd9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x4bade5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x4bade7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4badef` | **CBRANCH** | `` | `(ram, 0x4badfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4badf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x633390, 8)` | Direct function call |
| 53 | `0x4badf3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4badf3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4badf3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4badf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x4badf8` | **BRANCH** | `` | `(ram, 0x4badfc, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x4badfa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x4badfc` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 60 | `0x4badfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 61 | `0x4badfc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4badfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4badfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4badff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x4bae04` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4bae0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 67 | `0x4bae0e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
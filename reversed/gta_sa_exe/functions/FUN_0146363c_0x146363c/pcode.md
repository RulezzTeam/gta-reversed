# P-code Listing: `FUN_0146363c`

> **Function:** `FUN_0146363c` | **Entry:** `0x146363c` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014631ec` | `0x14631ec` | — | [method.md](../FUN_014631ec_0x14631ec/method.md) | No |
| `FUN_014636ac` | `0x14636ac` | — | [method.md](../FUN_014636ac_0x14636ac/method.md) | No |
| `?` | `(stack, 0x4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| undefined1 | undefined1 | — |
| undefined1[4] | undefined1[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1463642` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1463646` | **CBRANCH** | `` | `(ram, 0x146364f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1463648` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146364d` | **BRANCH** | `` | `(ram, 0x146369a, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1463651` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1463655` | **CALL** | `` | `(ram, 0x14631ec, 8), (unique, 0x6600, 4), (const, 0x6, 4)` | Direct function call |
| | | | | | |
| 6 | `0x146365d` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x15, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1463661` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1463669` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x146366d` | **CALL** | `` | `(ram, 0x14636ac, 8), (unique, 0x6600, 4), (stack, 0xc, 4)` | Direct function call |
| 10 | `0x146366d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x146366d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1463677` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x146367d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x1463685` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (unique, 0x6600, 4), (c...` | Indirect (virtual/computed) function call |
| 15 | `0x1463685` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1463685` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x146368b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x146368f` | **CBRANCH** | `` | `(ram, 0x1463695, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1463691` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1463693` | **BRANCH** | `` | `(ram, 0x146369a, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x1463695` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x146369a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x146369d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
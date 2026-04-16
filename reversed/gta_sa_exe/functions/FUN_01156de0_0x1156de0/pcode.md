# P-code Listing: `FUN_01156de0`

> **Function:** `FUN_01156de0` | **Entry:** `0x1156de0` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01156bd0` | `0x1156bd0` | — | [method.md](../FUN_01156bd0_0x1156bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1156de8` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1156dec` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1156df0` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1156df4` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1156df8` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1156dfc` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1156e00` | **COPY** | `(stack, 0xfffffffffffffffd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1156e04` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1156e10` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1156e15` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1156e1a` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1156e1f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x1156bd0, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 12 | `0x1156e1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1156e1f` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1156e1f` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1156e1f` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1156e1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1156e1f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1156e1f` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1156e1f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1156e1f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1156e1f` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1156e28` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x1156e2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
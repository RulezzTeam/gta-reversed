# P-code Listing: `FUN_011353c0`

> **Function:** `FUN_011353c0` | **Entry:** `0x11353c0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155774a, 4)` | — | — | Yes |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `FUN_01135310` | `0x1135310` | — | [method.md](../FUN_01135310_0x1135310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11353d4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x11353db` | **CALLIND** | `` | `(ram, 0x155774a, 4), (unique, 0x6800, 4), (const, 0x400, 4)` | Indirect (virtual/computed) function call |
| 2 | `0x11353db` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x11353e7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 4 | `0x11353eb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x11353f7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x11353fe` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 7 | `0x11353fe` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11353fe` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0x1543390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1135406` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1135413` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x404, 4)` | Integer addition |
| | | | | | |
| 11 | `0x113541a` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x8, 4), (unique, 0x6800, 4)` | Direct function call |
| 12 | `0x113541a` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1135422` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x113542f` | **CALL** | `` | `(ram, 0x1135310, 8), (unique, 0x6800, 4)` | Direct function call |
| 15 | `0x113542f` | **INDIRECT** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x113543e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x404, 4)` | Integer addition |
| | | | | | |
| 17 | `0x1135453` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x1135453` | **COPY** | `(ram, 0x155774a, 4)` | `(ram, 0x155774a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
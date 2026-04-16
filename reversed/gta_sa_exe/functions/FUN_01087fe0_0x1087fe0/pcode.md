# P-code Listing: `FUN_01087fe0`

> **Function:** `FUN_01087fe0` | **Entry:** `0x1087fe0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01088030` | `0x1088030` | — | [method.md](../FUN_01088030_0x1088030/method.md) | No |
| `?` | `(ram, 0x155785a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155765a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1087fe9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088030, 8)` | Direct function call |
| 1 | `0x1087fe9` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1087fe9` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x1087ff4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1087ffb` | **CALLIND** | `` | `(ram, 0x155785a, 4), (unique, 0x6800, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 5 | `0x1087ffb` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1087ffb` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1087ffb` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0x153e290, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1088016` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x108801d` | **CALLIND** | `` | `(ram, 0x155765a, 4), (unique, 0x6800, 4), (const, 0xc0000...` | Indirect (virtual/computed) function call |
| 10 | `0x108801d` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x108801d` | **INDIRECT** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1088026` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x1088026` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 14 | `0x1088026` | **COPY** | `(ram, 0x155785a, 4)` | `(ram, 0x155785a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
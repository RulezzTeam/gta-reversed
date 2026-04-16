# P-code Listing: `FUN_01087260`

> **Function:** `FUN_01087260` | **Entry:** `0x1087260` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01141980` | `0x1141980` | — | [method.md](../FUN_01141980_0x1141980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1087260` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1087269` | **COPY** | `(ram, 0x13979b0, 4)` | `(ram, 0x141c6b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x108726e` | **COPY** | `(ram, 0x13979b4, 4)` | `(const, 0x26182aed, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1087283` | **CALL** | `` | `(ram, 0x1141980, 8), (unique, 0x10000039, 4)` | Direct function call |
| 4 | `0x1087283` | **INDIRECT** | `(ram, 0x13979b0, 4)` | `(ram, 0x13979b0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1087283` | **INDIRECT** | `(ram, 0x13979b4, 4)` | `(ram, 0x13979b4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1087283` | **INDIRECT** | `(ram, 0x13979b8, 4)` | `(register, 0x10, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1087283` | **INDIRECT** | `(ram, 0x141c6b8, 4)` | `(ram, 0x141c6b8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1087283` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0x13979b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1087288` | **COPY** | `(ram, 0x13979b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1087292` | **COPY** | `(ram, 0x13979b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x108729c` | **COPY** | `(ram, 0x13979b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x10872ac` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 13 | `0x10872ac` | **INT_LEFT** | `(VARIABLE, 0x0, 8)` | `(unique, 0x10000031, 8), (const, 0x20, 4)` | Left bit shift |
| 14 | `0x10872ac` | **INT_ZEXT** | `(unique, 0x10000031, 8)` | `(register, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x10872ac` | **COPY** | `(ram, 0x13979b0, 4)` | `(ram, 0x13979b0, 4)` | Direct copy/assignment of a value |
| 16 | `0x10872ac` | **COPY** | `(ram, 0x13979b4, 4)` | `(ram, 0x13979b4, 4)` | Direct copy/assignment of a value |
| 17 | `0x10872ac` | **COPY** | `(ram, 0x13979b8, 4)` | `(ram, 0x13979b8, 4)` | Direct copy/assignment of a value |
| 18 | `0x10872ac` | **COPY** | `(ram, 0x141c6b8, 4)` | `(ram, 0x141c6b8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
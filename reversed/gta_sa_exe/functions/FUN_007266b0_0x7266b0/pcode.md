# P-code Listing: `FUN_007266b0`

> **Function:** `FUN_007266b0` | **Entry:** `0x7266b0` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00723150` | `0x723150` | — | [method.md](../FUN_00723150_0x723150/method.md) | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_0059af80` | `0x59af80` | — | [method.md](../FUN_0059af80_0x59af80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7266c3` | **INT_DIV** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| 1 | `0x7266c3` | **INT_REM** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 2 | `0x7266c5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x7266e0` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x7266e7` | **INT2FLOAT** | `(unique, 0x10000049, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 5 | `0x7266f8` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000049, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x726702` | **FLOAT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000045, 4)` | Floating-point addition |
| 7 | `0x726702` | **INT2FLOAT** | `(unique, 0x10000045, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 8 | `0x726726` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0x10000031, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x726731` | **FLOAT_SUB** | `(unique, 0x10000039, 4)` | `(unique, 0x10000035, 4), (const, 0x449c299a, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x726764` | **CALL** | `` | `(ram, 0x723150, 8), (stack, 0x4, 4), (unique, 0x10000039,...` | Direct function call |
| 11 | `0x726764` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x726770` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x726770` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7267d8` | **CALL** | `` | `(ram, 0x723150, 8), (stack, 0x4, 4), (const, 0xc4afcccd, ...` | Direct function call |
| 15 | `0x7267d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x7267e4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x7267e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7267e5` | **INT2FLOAT** | `(unique, 0x1000008d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 19 | `0x7267e9` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Integer subtraction |
| | | | | | |
| 20 | `0x7267f3` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x1000008d, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x7267fb` | **FLOAT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000089, 4)` | Floating-point addition |
| 22 | `0x7267fb` | **INT2FLOAT** | `(unique, 0x10000089, 4)` | `(unique, 0x100000de, 4)` | P-code operation |
| 23 | `0x7267fb` | **CAST** | `(unique, 0x100000de, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x72681f` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000075, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x72682f` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (const, 0x4484299a, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x726869` | **CALL** | `` | `(ram, 0x723150, 8), (stack, 0x4, 4), (const, 0xc4b8e000, ...` | Direct function call |
| 27 | `0x726869` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x726875` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x726875` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x726876` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fff, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x726882` | **INT2FLOAT** | `(unique, 0x100000b1, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 32 | `0x72688e` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000b1, 4), (const, 0x39c90fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x72689e` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0x100000a9, 4)` | Direct function call |
| 34 | `0x72689e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x7268b4` | **CALL** | `` | `(ram, 0x59af80, 8), (const, 0xc4aea000, 4), (const, 0xc35...` | Direct function call |
| 36 | `0x7268b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x7268bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 38 | `0x7268bd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_DIV** | Unsigned integer division |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
# P-code Listing: `FUN_005616e0`

> **Function:** `FUN_005616e0` | **Entry:** `0x5616e0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005603d0` | `0x5603d0` | — | [method.md](../FUN_005603d0_0x5603d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5616e0` | **COPY** | `(unique, 0x1000001d, 4)` | `(ram, 0xb79e3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5616f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5616fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7c484, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x56171f` | **COPY** | `(ram, 0xb7c484, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x561729` | **COPY** | `(ram, 0xb79e3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x561736` | **CALL** | `` | `(ram, 0x5603d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 6 | `0x561736` | **INDIRECT** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x561736` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x561736` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x56173b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffa4, 4)` | P-code operation |
| | | | | | |
| 10 | `0x561743` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x561749` | **COPY** | `(ram, 0xb7c484, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x56174f` | **COPY** | `(ram, 0xb79e3c, 4)` | `(unique, 0x1000001d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x56175c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 14 | `0x56175c` | **COPY** | `(ram, 0xb79e3c, 4)` | `(ram, 0xb79e3c, 4)` | Direct copy/assignment of a value |
| 15 | `0x56175c` | **COPY** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
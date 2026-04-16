# P-code Listing: `_GetLcidFromLanguage`

> **Function:** `_GetLcidFromLanguage` | **Entry:** `0x830cee` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `_GetPrimaryLen` | `0x830812` | — | [method.md](../GetPrimaryLen_0x830812/method.md) | No |
| `?` | `0x858050` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x830cf4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (ram, 0xc9af20, 4)` | Direct function call |
| 1 | `0x830cf4` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x830cf4` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x830cf4` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x830cf4` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x830cfc` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x830cfe` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x830d07` | **CBRANCH** | `` | `(ram, 0x830d15, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x830d09` | **COPY** | `(ram, 0xc9af1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x830d13` | **BRANCH** | `` | `(ram, 0x830d25, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x830d1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x830812, 8)` | Direct function call |
| 11 | `0x830d1b` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x830d1b` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(unique, 0x48c00, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x830d1b` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x830d1b` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x830d25` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x830d25` | **MULTIEQUAL** | `(ram, 0xc9af10, 4)` | `(unique, 0x48c00, 4), (ram, 0xc9af10, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x830d25` | **MULTIEQUAL** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x830d25` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x830d2c` | **CALL** | `` | `(ram, 0x858050, 8), (unique, 0x10000051, 4), (const, 0x1, 4)` | Direct function call |
| 20 | `0x830d2c` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x830d2c` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x830d2c` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x830d2c` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x830d2c` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0x830b60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x830d32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x830d32` | **INT_AND** | `(unique, 0x1000004c, 4)` | `(ram, 0xc9af04, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 27 | `0x830d39` | **CBRANCH** | `` | `(ram, 0x830d42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x830d3b` | **COPY** | `(ram, 0xc9af04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x830d42` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x830d42` | **COPY** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4)` | Direct copy/assignment of a value |
| 31 | `0x830d42` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x830d42` | **COPY** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4)` | Direct copy/assignment of a value |
| 33 | `0x830d42` | **COPY** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4)` | Direct copy/assignment of a value |
| 34 | `0x830d42` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
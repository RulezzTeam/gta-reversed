# P-code Listing: `_GetLcidFromCountry`

> **Function:** `_GetLcidFromCountry` | **Entry:** `0x830c31` | **Total ops:** 20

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
| `?` | `0x858050` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x830c37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (ram, 0xc9af18, 4)` | Direct function call |
| 1 | `0x830c37` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x830c37` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x830c37` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x830c3f` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x830c42` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x830c51` | **CALL** | `` | `(ram, 0x858050, 8), (unique, 0x10000043, 4), (const, 0x1, 4)` | Direct function call |
| 7 | `0x830c51` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x830c51` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(unique, 0x48c00, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x830c51` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x830c51` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x83082f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x830c57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x830c57` | **INT_AND** | `(unique, 0x1000003e, 4)` | `(ram, 0xc9af04, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x830c5e` | **CBRANCH** | `` | `(ram, 0x830c67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x830c60` | **COPY** | `(ram, 0xc9af04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x830c67` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x830c67` | **COPY** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4)` | Direct copy/assignment of a value |
| 17 | `0x830c67` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x830c67` | **COPY** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4)` | Direct copy/assignment of a value |
| 19 | `0x830c67` | **COPY** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
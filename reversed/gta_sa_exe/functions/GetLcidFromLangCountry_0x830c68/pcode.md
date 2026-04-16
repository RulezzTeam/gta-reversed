# P-code Listing: `_GetLcidFromLangCountry`

> **Function:** `_GetLcidFromLangCountry` | **Entry:** `0x830c68` | **Total ops:** 68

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
| 0 | `0x830c6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (ram, 0xc9af20, 4)` | Direct function call |
| 1 | `0x830c6e` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x830c6e` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x830c6e` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x830c6e` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x830c6e` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x830c6e` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x830c6e` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x830c7c` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x830c7e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x830c86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (ram, 0xc9af18, 4)` | Direct function call |
| 11 | `0x830c86` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x830c86` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x830c86` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(unique, 0x48c00, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x830c86` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x830c86` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x830c86` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x830c86` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x830c8e` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x830c90` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x830c92` | **COPY** | `(ram, 0xc9af08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x830c9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x830ca8` | **CBRANCH** | `` | `(ram, 0x830cb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x830caa` | **COPY** | `(ram, 0xc9af1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x830cb4` | **BRANCH** | `` | `(ram, 0x830cc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x830cbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x830812, 8)` | Direct function call |
| 26 | `0x830cbc` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x830cbc` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x830cbc` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x830cbc` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(unique, 0x48c00, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x830cbc` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x830cbc` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x830cbc` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x830cc6` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x830cc6` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x830cc6` | **MULTIEQUAL** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (ram, 0xc9af10, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x830cc6` | **MULTIEQUAL** | `(ram, 0xc9af14, 4)` | `(unique, 0x48c00, 4), (ram, 0xc9af14, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x830cc6` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x830cc6` | **MULTIEQUAL** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x830cc6` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x830ccd` | **CALL** | `` | `(ram, 0x858050, 8), (unique, 0x10000075, 4), (const, 0x1, 4)` | Direct function call |
| 41 | `0x830ccd` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x830ccd` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x830ccd` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x830ccd` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x830ccd` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x830ccd` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x830ccd` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x830ccd` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x830940, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x830cd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000056, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x830cd8` | **INT_AND** | `(unique, 0x10000056, 4)` | `(ram, 0xc9af04, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x830cdb` | **CBRANCH** | `` | `(ram, 0x830ce6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x830cdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x830cdd` | **INT_AND** | `(unique, 0x1000005a, 4)` | `(ram, 0xc9af04, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x830ce0` | **CBRANCH** | `` | `(ram, 0x830ce6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x830ce2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x830ce2` | **INT_AND** | `(unique, 0x1000005e, 4)` | `(ram, 0xc9af04, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x830ce4` | **CBRANCH** | `` | `(ram, 0x830ced, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x830ce6` | **COPY** | `(ram, 0xc9af04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x830ced` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x830ced` | **COPY** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4)` | Direct copy/assignment of a value |
| 61 | `0x830ced` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x830ced` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 63 | `0x830ced` | **COPY** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4)` | Direct copy/assignment of a value |
| 64 | `0x830ced` | **COPY** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4)` | Direct copy/assignment of a value |
| 65 | `0x830ced` | **COPY** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4)` | Direct copy/assignment of a value |
| 66 | `0x830ced` | **COPY** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4)` | Direct copy/assignment of a value |
| 67 | `0x830ced` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
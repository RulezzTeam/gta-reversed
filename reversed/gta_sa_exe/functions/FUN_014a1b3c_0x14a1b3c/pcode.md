# P-code Listing: `FUN_014a1b3c`

> **Function:** `FUN_014a1b3c` | **Entry:** `0x14a1b3c` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x50142444, 4)` | — | — | Yes |
| `FUN_014a1bdc` | `0x14a1bdc` | — | [method.md](../FUN_014a1bdc_0x14a1bdc/method.md) | No |
| `FUN_014a200c` | `0x14a200c` | — | [method.md](../FUN_014a200c_0x14a200c/method.md) | No |
| `FUN_014a206c` | `0x14a206c` | — | [method.md](../FUN_014a206c_0x14a206c/method.md) | No |
| `FUN_014a1aac` | `0x14a1aac` | — | [method.md](../FUN_014a1aac_0x14a1aac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a1b40` | **INT_ZEXT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x14a1b4e` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x50142444, 4), (unique, 0x10000085, 4), (const, ...` | Indirect (virtual/computed) function call |
| 2 | `0x14a1b4e` | **INDIRECT** | `(ram, 0x41c3a0, 4)` | `(ram, 0x41c3a0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14a1b4e` | **INDIRECT** | `(ram, 0x41c3b0, 4)` | `(ram, 0x41c3b0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14a1b4e` | **INDIRECT** | `(ram, 0x41c3bc, 4)` | `(ram, 0x41c3bc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14a1b4e` | **INDIRECT** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14a1b4e` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x4161e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x14a1b62` | **COPY** | `(ram, 0x41c3a0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14a1b6c` | **COPY** | `(ram, 0x41c3b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x14a1b7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a1bdc, 8), (const, 0x2, 4), (const, 0x0, 4), (c...` | Direct function call |
| 10 | `0x14a1b7f` | **INDIRECT** | `(ram, 0x41c3a0, 4)` | `(ram, 0x41c3a0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14a1b7f` | **INDIRECT** | `(ram, 0x41c3b0, 4)` | `(ram, 0x41c3b0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14a1b7f` | **INDIRECT** | `(ram, 0x41c3bc, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14a1b7f` | **INDIRECT** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x14a1b87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x14a1b89` | **CBRANCH** | `` | `(ram, 0x14a1bb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14a1b8b` | **CALL** | `` | `(ram, 0x14a200c, 8)` | Direct function call |
| 17 | `0x14a1b8b` | **INDIRECT** | `(ram, 0x41c3a0, 4)` | `(ram, 0x41c3a0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14a1b8b` | **INDIRECT** | `(ram, 0x41c3b0, 4)` | `(ram, 0x41c3b0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14a1b8b` | **INDIRECT** | `(ram, 0x41c3bc, 4)` | `(ram, 0x41c3bc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14a1b8b` | **INDIRECT** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14a1b96` | **CALL** | `` | `(ram, 0x14a1bdc, 8), (const, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 22 | `0x14a1b96` | **INDIRECT** | `(ram, 0x41c3a0, 4)` | `(ram, 0x41c3a0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14a1b96` | **INDIRECT** | `(ram, 0x41c3b0, 4)` | `(ram, 0x41c3b0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14a1b96` | **INDIRECT** | `(ram, 0x41c3bc, 4)` | `(ram, 0x41c3bc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14a1b96` | **INDIRECT** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x14a1b9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a206c, 8)` | Direct function call |
| 27 | `0x14a1b9e` | **INDIRECT** | `(ram, 0x41c3a0, 4)` | `(ram, 0x41c3a0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14a1b9e` | **INDIRECT** | `(ram, 0x41c3b0, 4)` | `(ram, 0x41c3b0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14a1b9e` | **INDIRECT** | `(ram, 0x41c3bc, 4)` | `(ram, 0x41c3bc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14a1b9e` | **INDIRECT** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x14a1ba3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x14a1ba5` | **CBRANCH** | `` | `(ram, 0x14a1bb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14a1bac` | **CALL** | `` | `(ram, 0x14a1aac, 8), (unique, 0x10000089, 4)` | Direct function call |
| 34 | `0x14a1bac` | **INDIRECT** | `(ram, 0x41c3a0, 4)` | `(ram, 0x41c3a0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14a1bac` | **INDIRECT** | `(ram, 0x41c3b0, 4)` | `(ram, 0x41c3b0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14a1bac` | **INDIRECT** | `(ram, 0x41c3bc, 4)` | `(ram, 0x41c3bc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14a1bac` | **INDIRECT** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14a1bac` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0x4161ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x14a1bb4` | **MULTIEQUAL** | `(ram, 0x41c3a0, 4)` | `(ram, 0x41c3a0, 4), (ram, 0x41c3a0, 4), (ram, 0x41c3a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14a1bb4` | **MULTIEQUAL** | `(ram, 0x41c3b0, 4)` | `(ram, 0x41c3b0, 4), (ram, 0x41c3b0, 4), (ram, 0x41c3b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x14a1bb4` | **MULTIEQUAL** | `(ram, 0x41c3bc, 4)` | `(ram, 0x41c3bc, 4), (ram, 0x41c3bc, 4), (ram, 0x41c3bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14a1bb4` | **MULTIEQUAL** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (ram, 0x41c5c8, 4), (ram, 0x41c5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x14a1bc7` | **CALL** | `` | `(ram, 0x14a1bdc, 8), (const, 0x1, 4), (ram, 0x41c5c8, 4),...` | Direct function call |
| 44 | `0x14a1bc7` | **INDIRECT** | `(ram, 0x41c3a0, 4)` | `(ram, 0x41c3a0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14a1bc7` | **INDIRECT** | `(ram, 0x41c3b0, 4)` | `(ram, 0x41c3b0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14a1bc7` | **INDIRECT** | `(ram, 0x41c3bc, 4)` | `(ram, 0x41c3bc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14a1bc7` | **INDIRECT** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x14a1bd2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x14a1bd2` | **COPY** | `(ram, 0x41c3a0, 4)` | `(ram, 0x41c3a0, 4)` | Direct copy/assignment of a value |
| 50 | `0x14a1bd2` | **COPY** | `(ram, 0x41c3b0, 4)` | `(ram, 0x41c3b0, 4)` | Direct copy/assignment of a value |
| 51 | `0x14a1bd2` | **COPY** | `(ram, 0x41c3bc, 4)` | `(ram, 0x41c3bc, 4)` | Direct copy/assignment of a value |
| 52 | `0x14a1bd2` | **COPY** | `(ram, 0x41c5c8, 4)` | `(ram, 0x41c5c8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
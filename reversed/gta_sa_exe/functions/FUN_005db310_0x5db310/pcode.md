# P-code Listing: `FUN_005db310`

> **Function:** `FUN_005db310` | **Entry:** `0x5db310` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00560330` | `0x560330` | — | [method.md](../FUN_00560330_0x560330/method.md) | No |
| `FUN_00560340` | `0x560340` | — | [method.md](../FUN_00560340_0x560340/method.md) | No |
| `FUN_00560350` | `0x560350` | — | [method.md](../FUN_00560350_0x560350/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| short | short | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db314` | **CALL** | `` | `(ram, 0x560330, 8)` | Direct function call |
| 1 | `0x5db314` | **INDIRECT** | `(ram, 0xc03a44, 1)` | `(ram, 0xc03a44, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5db314` | **INDIRECT** | `(ram, 0xc03a45, 1)` | `(ram, 0xc03a45, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5db314` | **INDIRECT** | `(ram, 0xc03a46, 1)` | `(ram, 0xc03a46, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x5db31d` | **CALL** | `` | `(ram, 0x560340, 8)` | Direct function call |
| 5 | `0x5db31d` | **INDIRECT** | `(ram, 0xc03a44, 1)` | `(ram, 0xc03a44, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5db31d` | **INDIRECT** | `(ram, 0xc03a45, 1)` | `(ram, 0xc03a45, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5db31d` | **INDIRECT** | `(ram, 0xc03a46, 1)` | `(ram, 0xc03a46, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5db326` | **CALL** | `` | `(ram, 0x560350, 8)` | Direct function call |
| 9 | `0x5db326` | **INDIRECT** | `(ram, 0xc03a44, 1)` | `(ram, 0xc03a44, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5db326` | **INDIRECT** | `(ram, 0xc03a45, 1)` | `(ram, 0xc03a45, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5db326` | **INDIRECT** | `(ram, 0xc03a46, 1)` | `(ram, 0xc03a46, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5db355` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 13 | `0x5db355` | **INDIRECT** | `(ram, 0xc03a44, 1)` | `(ram, 0xc03a44, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5db355` | **INDIRECT** | `(ram, 0xc03a45, 1)` | `(ram, 0xc03a45, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5db355` | **INDIRECT** | `(ram, 0xc03a46, 1)` | `(ram, 0xc03a46, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5db369` | **INT_SUB** | `(register, 0xc, 2)` | `(const, 0x40, 2), (register, 0x0, 2)` | Integer subtraction |
| | | | | | |
| 17 | `0x5db36b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 18 | `0x5db36b` | **INDIRECT** | `(ram, 0xc03a44, 1)` | `(ram, 0xc03a44, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5db36b` | **INDIRECT** | `(ram, 0xc03a45, 1)` | `(ram, 0xc03a45, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5db36b` | **INDIRECT** | `(ram, 0xc03a46, 1)` | `(ram, 0xc03a46, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5db37f` | **INT_SUB** | `(register, 0x4, 2)` | `(const, 0x40, 2), (register, 0x0, 2)` | Integer subtraction |
| | | | | | |
| 22 | `0x5db385` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 23 | `0x5db385` | **INDIRECT** | `(ram, 0xc03a44, 1)` | `(ram, 0xc03a44, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5db385` | **INDIRECT** | `(ram, 0xc03a45, 1)` | `(ram, 0xc03a45, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5db385` | **INDIRECT** | `(ram, 0xc03a46, 1)` | `(ram, 0xc03a46, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5db38f` | **INT_SUB** | `(register, 0x4, 2)` | `(const, 0x40, 2), (register, 0x0, 2)` | Integer subtraction |
| | | | | | |
| 27 | `0x5db399` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xff, 2), (register, 0xc, 2)` | Unsigned integer less-than (<) |
| 28 | `0x5db399` | **CBRANCH** | `` | `(ram, 0x5db39d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5db39b` | **COPY** | `(register, 0xc, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5db39d` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x5db3a2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xff, 2), (register, 0x4, 2)` | Unsigned integer less-than (<) |
| 32 | `0x5db3a2` | **CBRANCH** | `` | `(ram, 0x5db3a8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5db3a4` | **COPY** | `(unique, 0x10000061, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5db3a8` | **MULTIEQUAL** | `(unique, 0x1000005f, 2)` | `(register, 0x4, 2), (unique, 0x10000061, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5db3ab` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xff, 2), (register, 0x4, 2)` | Unsigned integer less-than (<) |
| 36 | `0x5db3ab` | **CBRANCH** | `` | `(ram, 0x5db3af, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5db3ad` | **COPY** | `(register, 0x4, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5db3af` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 1)` | `(unique, 0x1000005f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x5db3af` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x5db3b3` | **COPY** | `(ram, 0xc03a44, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| 41 | `0x5db3b3` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 42 | `0x5db3b9` | **COPY** | `(ram, 0xc03a45, 1)` | `(stack, 0xfffffffffffffff0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5db3be` | **COPY** | `(ram, 0xc03a46, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| 44 | `0x5db3be` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 45 | `0x5db3c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x5db3c8` | **COPY** | `(ram, 0xc03a44, 1)` | `(ram, 0xc03a44, 1)` | Direct copy/assignment of a value |
| 47 | `0x5db3c8` | **COPY** | `(ram, 0xc03a45, 1)` | `(ram, 0xc03a45, 1)` | Direct copy/assignment of a value |
| 48 | `0x5db3c8` | **COPY** | `(ram, 0xc03a46, 1)` | `(ram, 0xc03a46, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
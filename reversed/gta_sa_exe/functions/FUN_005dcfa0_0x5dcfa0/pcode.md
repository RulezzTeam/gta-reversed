# P-code Listing: `FUN_005dcfa0`

> **Function:** `FUN_005dcfa0` | **Entry:** `0x5dcfa0` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005dabb0` | `0x5dabb0` | — | [method.md](../FUN_005dabb0_0x5dabb0/method.md) | No |
| `FUN_005dabc0` | `0x5dabc0` | — | [method.md](../FUN_005dabc0_0x5dabc0/method.md) | No |
| `FUN_005db310` | `0x5db310` | — | [method.md](../FUN_005db310_0x5db310/method.md) | No |
| `FUN_005db3d0` | `0x5db3d0` | — | [method.md](../FUN_005db3d0_0x5db3d0/method.md) | No |
| `FUN_005dac00` | `0x5dac00` | — | [method.md](../FUN_005dac00_0x5dac00/method.md) | No |
| `FUN_005dc510` | `0x5dc510` | — | [method.md](../FUN_005dc510_0x5dc510/method.md) | No |
| `FUN_005dcd80` | `0x5dcd80` | — | [method.md](../FUN_005dcd80_0x5dcd80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined3 | undefined3 | — |
| byte | byte | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dcfa9` | **INT_ADD** | `(register, 0x0, 2)` | `(ram, 0xc03980, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 1 | `0x5dcfb5` | **CALL** | `` | `(ram, 0x5dabb0, 8), (register, 0x0, 2)` | Direct function call |
| 2 | `0x5dcfb5` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(register, 0x0, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5dcfb5` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5dcfb5` | **INDIRECT** | `(ram, 0xc09170, 1)` | `(ram, 0xc09170, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5dcfb5` | **INDIRECT** | `(ram, 0xc09171, 1)` | `(ram, 0xc09171, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x5dcfbf` | **CALL** | `` | `(ram, 0x5dabc0, 8), (stack, 0x4, 4)` | Direct function call |
| 7 | `0x5dcfbf` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(ram, 0xc03980, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5dcfbf` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5dcfbf` | **INDIRECT** | `(ram, 0xc09170, 1)` | `(ram, 0xc09170, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5dcfbf` | **INDIRECT** | `(ram, 0xc09171, 1)` | `(ram, 0xc09171, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x5dcfc4` | **CALL** | `` | `(ram, 0x5db310, 8)` | Direct function call |
| 12 | `0x5dcfc4` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(ram, 0xc03980, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5dcfc4` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5dcfc4` | **INDIRECT** | `(ram, 0xc09170, 1)` | `(ram, 0xc09170, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5dcfc4` | **INDIRECT** | `(ram, 0xc09171, 1)` | `(ram, 0xc09171, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5dcfc9` | **CALL** | `(unique, 0x1000008f, 10)` | `(ram, 0x5db3d0, 8)` | Direct function call |
| 17 | `0x5dcfc9` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(ram, 0xc03980, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5dcfc9` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5dcfc9` | **INDIRECT** | `(ram, 0xc09170, 1)` | `(ram, 0xc09170, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5dcfc9` | **INDIRECT** | `(ram, 0xc09171, 1)` | `(ram, 0xc09171, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5dcfc9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000008f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5dcfce` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 23 | `0x5dcfd7` | **CALL** | `` | `(ram, 0x5dac00, 8), (unique, 0xa900, 4)` | Direct function call |
| 24 | `0x5dcfd7` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(ram, 0xc03980, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5dcfd7` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5dcfd7` | **INDIRECT** | `(ram, 0xc09170, 1)` | `(ram, 0xc09170, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5dcfd7` | **INDIRECT** | `(ram, 0xc09171, 1)` | `(ram, 0xc09171, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x5dcfe4` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xc09171, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 29 | `0x5dcfe6` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 30 | `0x5dcfe6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x5dcff6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5dc510, 8), (stack, 0x4, 4), (register, 0x206, 1)` | Direct function call |
| 32 | `0x5dcff6` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(ram, 0xc03980, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5dcff6` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5dcff6` | **INDIRECT** | `(ram, 0xc09170, 1)` | `(ram, 0xc09170, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5dcff6` | **INDIRECT** | `(ram, 0xc09171, 1)` | `(register, 0x0, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5dcffb` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000084, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x5dcffb` | **INT_RIGHT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000099, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x5dcffb` | **CAST** | `(unique, 0x10000099, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5dd00d` | **INT_AND** | `(register, 0x4, 1)` | `(ram, 0xc09170, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 40 | `0x5dd010` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xc09170, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 41 | `0x5dd012` | **INT_NOTEQUAL** | `(unique, 0x10000075, 1)` | `(unique, 0x1000007b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x5dd01b` | **CBRANCH** | `` | `(ram, 0x5dd032, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5dd01b` | **MULTIEQUAL** | `(unique, 0x10000074, 1)` | `(register, 0x0, 1), (ram, 0xc09170, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5dd01b` | **MULTIEQUAL** | `(unique, 0x10000076, 3)` | `(register, 0x1, 3), (unique, 0x10000088, 3)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5dd01b` | **MULTIEQUAL** | `(unique, 0x10000079, 2)` | `(ram, 0xc03980, 2), (ram, 0xc03980, 2)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5dd01b` | **MULTIEQUAL** | `(unique, 0x1000007b, 4)` | `(unique, 0x1000008b, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5dd01b` | **MULTIEQUAL** | `(unique, 0x1000007f, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5dd01b` | **MULTIEQUAL** | `(unique, 0x10000083, 1)` | `(ram, 0xc09171, 1), (ram, 0xc09171, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5dd01b` | **COPY** | `(unique, 0x1000008b, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5dd023` | **CALL** | `` | `(ram, 0x5dcd80, 8), (unique, 0x1000007b, 4), (stack, 0x4,...` | Direct function call |
| 51 | `0x5dd023` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5dd023` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(unique, 0x10000079, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5dd023` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(unique, 0x1000007f, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5dd023` | **INDIRECT** | `(ram, 0xc09170, 1)` | `(unique, 0x10000074, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5dd023` | **INDIRECT** | `(ram, 0xc09171, 1)` | `(unique, 0x10000083, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5dd028` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x1000007b, 4), (const, 0xc, 4)` | Integer addition |
| 57 | `0x5dd028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5dd028` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5dd030` | **COPY** | `(unique, 0x10000088, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5dd032` | **COPY** | `(ram, 0xc03980, 2)` | `(unique, 0x10000079, 2)` | Direct copy/assignment of a value |
| 61 | `0x5dd032` | **COPY** | `(ram, 0xc0399c, 4)` | `(unique, 0x1000007f, 4)` | Direct copy/assignment of a value |
| 62 | `0x5dd032` | **COPY** | `(ram, 0xc09170, 1)` | `(unique, 0x10000074, 1)` | Direct copy/assignment of a value |
| 63 | `0x5dd032` | **COPY** | `(ram, 0xc09171, 1)` | `(unique, 0x10000083, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5dd034` | **PIECE** | `(register, 0x0, 4)` | `(unique, 0x10000076, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 65 | `0x5dd038` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x5dd038` | **COPY** | `(ram, 0xc03980, 2)` | `(ram, 0xc03980, 2)` | Direct copy/assignment of a value |
| 67 | `0x5dd038` | **COPY** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |
| 68 | `0x5dd038` | **COPY** | `(ram, 0xc09170, 1)` | `(ram, 0xc09170, 1)` | Direct copy/assignment of a value |
| 69 | `0x5dd038` | **COPY** | `(ram, 0xc09171, 1)` | `(ram, 0xc09171, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
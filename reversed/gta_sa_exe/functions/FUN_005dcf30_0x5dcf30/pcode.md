# P-code Listing: `FUN_005dcf30`

> **Function:** `FUN_005dcf30` | **Entry:** `0x5dcf30` | **Total ops:** 39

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
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dcf39` | **INT_ADD** | `(register, 0x0, 2)` | `(ram, 0xc03980, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 1 | `0x5dcf44` | **CALL** | `` | `(ram, 0x5dabb0, 8), (register, 0x0, 2)` | Direct function call |
| 2 | `0x5dcf44` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(register, 0x0, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5dcf44` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x5dcf4e` | **CALL** | `` | `(ram, 0x5dabc0, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x5dcf4e` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(ram, 0xc03980, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5dcf4e` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x5dcf53` | **CALL** | `` | `(ram, 0x5db310, 8)` | Direct function call |
| 8 | `0x5dcf53` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(ram, 0xc03980, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5dcf53` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5dcf58` | **CALL** | `(unique, 0x10000083, 10)` | `(ram, 0x5db3d0, 8)` | Direct function call |
| 11 | `0x5dcf58` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(ram, 0xc03980, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5dcf58` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5dcf58` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000083, 10)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5dcf5d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 15 | `0x5dcf66` | **CALL** | `` | `(ram, 0x5dac00, 8), (unique, 0xa900, 4)` | Direct function call |
| 16 | `0x5dcf66` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(ram, 0xc03980, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5dcf66` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x5dcf6e` | **CALL** | `` | `(ram, 0x5dc510, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 19 | `0x5dcf6e` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(ram, 0xc03980, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5dcf6e` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5dcf7c` | **INT_NOTEQUAL** | `(unique, 0x1000006c, 1)` | `(unique, 0x10000073, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x5dcf7e` | **CBRANCH** | `` | `(ram, 0x5dcf96, 1), (unique, 0x1000006c, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5dcf7e` | **MULTIEQUAL** | `(unique, 0x10000071, 2)` | `(ram, 0xc03980, 2), (ram, 0xc03980, 2)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5dcf7e` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(unique, 0x1000007f, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5dcf7e` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5dcf7e` | **COPY** | `(unique, 0x1000007f, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5dcf87` | **CALL** | `` | `(ram, 0x5dcd80, 8), (unique, 0x10000073, 4), (stack, 0x4,...` | Direct function call |
| 28 | `0x5dcf87` | **INDIRECT** | `(ram, 0xc03980, 2)` | `(unique, 0x10000071, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5dcf87` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(unique, 0x10000077, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x5dcf8c` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000073, 4), (const, 0xc, 4)` | Integer addition |
| 31 | `0x5dcf8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5dcf8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5dcf96` | **COPY** | `(ram, 0xc03980, 2)` | `(unique, 0x10000071, 2)` | Direct copy/assignment of a value |
| 34 | `0x5dcf96` | **COPY** | `(ram, 0xc0399c, 4)` | `(unique, 0x10000077, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5dcf97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5dcf9b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x5dcf9b` | **COPY** | `(ram, 0xc03980, 2)` | `(ram, 0xc03980, 2)` | Direct copy/assignment of a value |
| 38 | `0x5dcf9b` | **COPY** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |
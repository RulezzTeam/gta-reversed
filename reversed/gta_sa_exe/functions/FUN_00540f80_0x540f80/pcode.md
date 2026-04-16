# P-code Listing: `FUN_00540f80`

> **Function:** `FUN_00540f80` | **Entry:** `0x540f80` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050a850` | `0x50a850` | — | [method.md](../FUN_0050a850_0x50a850/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540f86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73402, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x540f96` | **CBRANCH** | `` | `(ram, 0x540fa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x540f96` | **COPY** | `(unique, 0x1000004e, 2)` | `(ram, 0xb7345e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x540f9c` | **INT_2COMP** | `(register, 0x0, 2)` | `(ram, 0xb7345e, 2)` | Two's complement negation (unary minus) |
| | | | | | |
| 4 | `0x540fa5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 5 | `0x540fa5` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(unique, 0x1000004e, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x540fa8` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x540fad` | **CBRANCH** | `` | `(ram, 0x540fb1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 8 | `0x540fad` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x540faf` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 10 | `0x540fb1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x540fb4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x64, 4), (unique, 0x10000050, 4)` | Signed integer less-than (<) |
| 12 | `0x540fb4` | **CBRANCH** | `` | `(ram, 0x540fdf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x540fb4` | **CAST** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x540fb6` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0x10e, 4)` | Integer addition |
| 15 | `0x540fb6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x540fb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 17 | `0x540fb6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x540fbe` | **CBRANCH** | `` | `(ram, 0x540fcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x540fc0` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 20 | `0x540fc0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x540fc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 22 | `0x540fc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x540fca` | **CBRANCH** | `` | `(ram, 0x540fdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x540fcf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (register, 0x1c, 2)` | Signed integer less-than (<) |
| 25 | `0x540fcf` | **CBRANCH** | `` | `(ram, 0x540fd8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x540fd2` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer subtraction |
| 27 | `0x540fd2` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x540fd7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x540fd7` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 30 | `0x540fd7` | **COPY** | `(ram, 0xb7345e, 2)` | `(ram, 0xb7345e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x540fd9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 32 | `0x540fd9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x540fde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x540fde` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 35 | `0x540fde` | **COPY** | `(ram, 0xb7345e, 2)` | `(ram, 0xb7345e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x540fe4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50a850, 8)` | Direct function call |
| 37 | `0x540fe4` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x540fe4` | **INDIRECT** | `(ram, 0xb7345e, 2)` | `(ram, 0xb7345e, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x540fe9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x540fe9` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 41 | `0x540feb` | **CBRANCH** | `` | `(ram, 0x541035, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x540feb` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x540fed` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 44 | `0x540ff2` | **CBRANCH** | `` | `(ram, 0x540ff6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x540ff4` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 46 | `0x540ff6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x540ff9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x32, 4), (unique, 0x1000005c, 4)` | Signed integer less-than (<) |
| 48 | `0x540ff9` | **CBRANCH** | `` | `(ram, 0x541035, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x540ff9` | **COPY** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x540ff9` | **CAST** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x540fff` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (register, 0x1c, 2)` | Signed integer less-than (<) |
| 52 | `0x540fff` | **CBRANCH** | `` | `(ram, 0x54101b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x541016` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 54 | `0x541016` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 55 | `0x541016` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x541016` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 57 | `0x541016` | **INDIRECT** | `(ram, 0xb7345e, 2)` | `(ram, 0xb7345e, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x541016` | **COPY** | `(ram, 0xb7345e, 2)` | `(ram, 0xb7345e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x541030` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 60 | `0x541030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 61 | `0x541030` | **INDIRECT** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x541030` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 63 | `0x541030` | **INDIRECT** | `(ram, 0xb7345e, 2)` | `(ram, 0xb7345e, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x541030` | **COPY** | `(ram, 0xb7345e, 2)` | `(ram, 0xb7345e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x541035` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000042, 4), (unique, 0x10000046, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x541036` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x54103b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x54103b` | **COPY** | `(ram, 0xb73402, 1)` | `(ram, 0xb73402, 1)` | Direct copy/assignment of a value |
| 69 | `0x54103b` | **COPY** | `(ram, 0xb7345e, 2)` | `(ram, 0xb7345e, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
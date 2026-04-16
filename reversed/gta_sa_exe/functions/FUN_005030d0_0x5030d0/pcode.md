# P-code Listing: `FUN_005030d0`

> **Function:** `FUN_005030d0` | **Entry:** `0x5030d0` | **Total ops:** 154

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_00502f80` | `0x502f80` | — | [method.md](../FUN_00502f80_0x502f80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5030d5` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 1 | `0x5030d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5030d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5030d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5030db` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x5030db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5030db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5030e3` | **CBRANCH** | `` | `(ram, 0x503248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5030e9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5030f2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3b, 4), (const, 0x0, 4)` | Direct function call |
| 10 | `0x5030f2` | **INDIRECT** | `(ram, 0x8cc278, 4)` | `(ram, 0x8cc278, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5030f2` | **INDIRECT** | `(ram, 0x8cc27c, 4)` | `(ram, 0x8cc27c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5030f2` | **INDIRECT** | `(ram, 0x8cc280, 4)` | `(ram, 0x8cc280, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5030f2` | **INDIRECT** | `(ram, 0x8cc284, 4)` | `(ram, 0x8cc284, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5030f2` | **INDIRECT** | `(ram, 0x8cc288, 4)` | `(ram, 0x8cc288, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5030f2` | **INDIRECT** | `(ram, 0x8cc28c, 4)` | `(ram, 0x8cc28c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5030f2` | **INDIRECT** | `(ram, 0x8cc290, 4)` | `(ram, 0x8cc290, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5030f2` | **INDIRECT** | `(ram, 0x8cc294, 4)` | `(ram, 0x8cc294, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5030f2` | **INDIRECT** | `(ram, 0x8cc298, 4)` | `(ram, 0x8cc298, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5030f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5030f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5030f9` | **CBRANCH** | `` | `(ram, 0x503248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x503108` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 23 | `0x503108` | **INDIRECT** | `(ram, 0x8cc278, 4)` | `(ram, 0x8cc278, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x503108` | **INDIRECT** | `(ram, 0x8cc27c, 4)` | `(ram, 0x8cc27c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x503108` | **INDIRECT** | `(ram, 0x8cc280, 4)` | `(ram, 0x8cc280, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x503108` | **INDIRECT** | `(ram, 0x8cc284, 4)` | `(ram, 0x8cc284, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x503108` | **INDIRECT** | `(ram, 0x8cc288, 4)` | `(ram, 0x8cc288, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x503108` | **INDIRECT** | `(ram, 0x8cc28c, 4)` | `(ram, 0x8cc28c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x503108` | **INDIRECT** | `(ram, 0x8cc290, 4)` | `(ram, 0x8cc290, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x503108` | **INDIRECT** | `(ram, 0x8cc294, 4)` | `(ram, 0x8cc294, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x503108` | **INDIRECT** | `(ram, 0x8cc298, 4)` | `(ram, 0x8cc298, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x503108` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x50310d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x50310f` | **CBRANCH** | `` | `(ram, 0x503248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x503115` | **LOAD** | `(unique, 0x10000127, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x503115` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x503115` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x503115` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000127, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 39 | `0x503119` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x30c, 4)` | Integer addition |
| 40 | `0x503119` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x7a00, 4), (unique, 0x10000137, 4)` | Integer addition |
| 41 | `0x503119` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 42 | `0x503119` | **CAST** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 43 | `0x503119` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x503120` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x503122` | **CBRANCH** | `` | `(ram, 0x50312e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x503124` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 47 | `0x503124` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x503127` | **CBRANCH** | `` | `(ram, 0x50312e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x503129` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x50312e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x50313c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000052, 4), (const, 0x3, 4)` | Integer addition |
| 52 | `0x50313c` | **INT_MULT** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x503142` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x7100, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x503145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x503149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x503149` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x50314c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x50314c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x50316c` | **CALL** | `` | `(ram, 0x502f80, 8), (stack, 0xffffffffffffffec, 4), (cons...` | Direct function call |
| 60 | `0x50316c` | **INDIRECT** | `(ram, 0x8cc278, 4)` | `(ram, 0x8cc278, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x50316c` | **INDIRECT** | `(ram, 0x8cc27c, 4)` | `(ram, 0x8cc27c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x50316c` | **INDIRECT** | `(ram, 0x8cc280, 4)` | `(ram, 0x8cc280, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x50316c` | **INDIRECT** | `(ram, 0x8cc284, 4)` | `(ram, 0x8cc284, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x50316c` | **INDIRECT** | `(ram, 0x8cc288, 4)` | `(ram, 0x8cc288, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x50316c` | **INDIRECT** | `(ram, 0x8cc28c, 4)` | `(ram, 0x8cc28c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x50316c` | **INDIRECT** | `(ram, 0x8cc290, 4)` | `(ram, 0x8cc290, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x50316c` | **INDIRECT** | `(ram, 0x8cc294, 4)` | `(ram, 0x8cc294, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x50316c` | **INDIRECT** | `(ram, 0x8cc298, 4)` | `(ram, 0x8cc298, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x503177` | **LOAD** | `(unique, 0x1000012b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x503177` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x503177` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x503177` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000012b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 73 | `0x50317b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 74 | `0x503182` | **INT_MULT** | `(unique, 0x10000117, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 75 | `0x503182` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000117, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x503185` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x50318b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x50318b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x50318e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x50318e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5031ad` | **CALL** | `` | `(ram, 0x502f80, 8), (stack, 0xffffffffffffffec, 4), (cons...` | Direct function call |
| 82 | `0x5031ad` | **INDIRECT** | `(ram, 0x8cc278, 4)` | `(ram, 0x8cc278, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5031ad` | **INDIRECT** | `(ram, 0x8cc27c, 4)` | `(ram, 0x8cc27c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5031ad` | **INDIRECT** | `(ram, 0x8cc280, 4)` | `(ram, 0x8cc280, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5031ad` | **INDIRECT** | `(ram, 0x8cc284, 4)` | `(ram, 0x8cc284, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5031ad` | **INDIRECT** | `(ram, 0x8cc288, 4)` | `(ram, 0x8cc288, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5031ad` | **INDIRECT** | `(ram, 0x8cc28c, 4)` | `(ram, 0x8cc28c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5031ad` | **INDIRECT** | `(ram, 0x8cc290, 4)` | `(ram, 0x8cc290, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5031ad` | **INDIRECT** | `(ram, 0x8cc294, 4)` | `(ram, 0x8cc294, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5031ad` | **INDIRECT** | `(ram, 0x8cc298, 4)` | `(ram, 0x8cc298, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5031be` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 92 | `0x5031be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5031c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x5031ca` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 95 | `0x5031ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5031ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5031cd` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 98 | `0x5031cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5031cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5031e6` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x4, 4), (const, 0x7d, 4)` | Integer addition |
| 101 | `0x5031e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x5031e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5031f2` | **CALL** | `` | `(ram, 0x502f80, 8), (unique, 0x17000, 1), (const, 0x2, 4)...` | Direct function call |
| 104 | `0x5031f2` | **INDIRECT** | `(ram, 0x8cc278, 4)` | `(ram, 0x8cc278, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5031f2` | **INDIRECT** | `(ram, 0x8cc27c, 4)` | `(ram, 0x8cc27c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5031f2` | **INDIRECT** | `(ram, 0x8cc280, 4)` | `(ram, 0x8cc280, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5031f2` | **INDIRECT** | `(ram, 0x8cc284, 4)` | `(ram, 0x8cc284, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5031f2` | **INDIRECT** | `(ram, 0x8cc288, 4)` | `(ram, 0x8cc288, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5031f2` | **INDIRECT** | `(ram, 0x8cc28c, 4)` | `(ram, 0x8cc28c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5031f2` | **INDIRECT** | `(ram, 0x8cc290, 4)` | `(ram, 0x8cc290, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5031f2` | **INDIRECT** | `(ram, 0x8cc294, 4)` | `(ram, 0x8cc294, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5031f2` | **INDIRECT** | `(ram, 0x8cc298, 4)` | `(ram, 0x8cc298, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x5031fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x503200` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 115 | `0x503200` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x503200` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x50320a` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 118 | `0x50320a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x50320a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x50321c` | **FLOAT_SUB** | `(unique, 0x100000ef, 4)` | `(ram, 0x8cc290, 4), (const, 0x40c00000, 4)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x503224` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x4, 4), (const, 0x7d, 4)` | Integer addition |
| 122 | `0x503224` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x503224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x503231` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(ram, 0x8cc294, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x503243` | **CALL** | `` | `(ram, 0x502f80, 8), (unique, 0x17000, 1), (const, 0x3, 4)...` | Direct function call |
| 126 | `0x503243` | **INDIRECT** | `(ram, 0x8cc278, 4)` | `(ram, 0x8cc278, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x503243` | **INDIRECT** | `(ram, 0x8cc27c, 4)` | `(ram, 0x8cc27c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x503243` | **INDIRECT** | `(ram, 0x8cc280, 4)` | `(ram, 0x8cc280, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x503243` | **INDIRECT** | `(ram, 0x8cc284, 4)` | `(ram, 0x8cc284, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x503243` | **INDIRECT** | `(ram, 0x8cc288, 4)` | `(ram, 0x8cc288, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x503243` | **INDIRECT** | `(ram, 0x8cc28c, 4)` | `(ram, 0x8cc28c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x503243` | **INDIRECT** | `(ram, 0x8cc290, 4)` | `(ram, 0x8cc290, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x503243` | **INDIRECT** | `(ram, 0x8cc294, 4)` | `(ram, 0x8cc294, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x503243` | **INDIRECT** | `(ram, 0x8cc298, 4)` | `(ram, 0x8cc298, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x503248` | **MULTIEQUAL** | `(ram, 0x8cc278, 4)` | `(ram, 0x8cc278, 4), (ram, 0x8cc278, 4), (ram, 0x8cc278, 4...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x503248` | **MULTIEQUAL** | `(ram, 0x8cc27c, 4)` | `(ram, 0x8cc27c, 4), (ram, 0x8cc27c, 4), (ram, 0x8cc27c, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x503248` | **MULTIEQUAL** | `(ram, 0x8cc280, 4)` | `(ram, 0x8cc280, 4), (ram, 0x8cc280, 4), (ram, 0x8cc280, 4...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x503248` | **MULTIEQUAL** | `(ram, 0x8cc284, 4)` | `(ram, 0x8cc284, 4), (ram, 0x8cc284, 4), (ram, 0x8cc284, 4...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x503248` | **MULTIEQUAL** | `(ram, 0x8cc288, 4)` | `(ram, 0x8cc288, 4), (ram, 0x8cc288, 4), (ram, 0x8cc288, 4...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x503248` | **MULTIEQUAL** | `(ram, 0x8cc28c, 4)` | `(ram, 0x8cc28c, 4), (ram, 0x8cc28c, 4), (ram, 0x8cc28c, 4...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x503248` | **MULTIEQUAL** | `(ram, 0x8cc290, 4)` | `(ram, 0x8cc290, 4), (ram, 0x8cc290, 4), (ram, 0x8cc290, 4...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x503248` | **MULTIEQUAL** | `(ram, 0x8cc294, 4)` | `(ram, 0x8cc294, 4), (ram, 0x8cc294, 4), (ram, 0x8cc294, 4...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x503248` | **MULTIEQUAL** | `(ram, 0x8cc298, 4)` | `(ram, 0x8cc298, 4), (ram, 0x8cc298, 4), (ram, 0x8cc298, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x50324c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x50324c` | **COPY** | `(ram, 0x8cc278, 4)` | `(ram, 0x8cc278, 4)` | Direct copy/assignment of a value |
| 146 | `0x50324c` | **COPY** | `(ram, 0x8cc27c, 4)` | `(ram, 0x8cc27c, 4)` | Direct copy/assignment of a value |
| 147 | `0x50324c` | **COPY** | `(ram, 0x8cc280, 4)` | `(ram, 0x8cc280, 4)` | Direct copy/assignment of a value |
| 148 | `0x50324c` | **COPY** | `(ram, 0x8cc284, 4)` | `(ram, 0x8cc284, 4)` | Direct copy/assignment of a value |
| 149 | `0x50324c` | **COPY** | `(ram, 0x8cc288, 4)` | `(ram, 0x8cc288, 4)` | Direct copy/assignment of a value |
| 150 | `0x50324c` | **COPY** | `(ram, 0x8cc28c, 4)` | `(ram, 0x8cc28c, 4)` | Direct copy/assignment of a value |
| 151 | `0x50324c` | **COPY** | `(ram, 0x8cc290, 4)` | `(ram, 0x8cc290, 4)` | Direct copy/assignment of a value |
| 152 | `0x50324c` | **COPY** | `(ram, 0x8cc294, 4)` | `(ram, 0x8cc294, 4)` | Direct copy/assignment of a value |
| 153 | `0x50324c` | **COPY** | `(ram, 0x8cc298, 4)` | `(ram, 0x8cc298, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
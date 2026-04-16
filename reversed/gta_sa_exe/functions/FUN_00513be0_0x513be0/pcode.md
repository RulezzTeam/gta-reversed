# P-code Listing: `FUN_00513be0`

> **Function:** `FUN_00513be0` | **Entry:** `0x513be0` | **Total ops:** 251

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x513be4` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 1 | `0x513be4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42a0000...` | Store value to memory address |
| 2 | `0x513be4` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x513be4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x513be4` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x513be4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x513be4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x513bf4` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(ram, 0xb7cd98, 4), (const, 0x58c, 4)` | Integer addition |
| 8 | `0x513bf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x513bf4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x513bfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x513c02` | **CBRANCH** | `` | `(ram, 0x513c06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x513c02` | **COPY** | `(unique, 0x10000418, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x513c04` | **COPY** | `(unique, 0x1000041c, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x513c06` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000418, 4), (unique, 0x1000041c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x513c0b` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(ram, 0xb7cf28, 4), (const, 0x58c, 4)` | Integer addition |
| 16 | `0x513c0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x513c0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x513c11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x513c17` | **CBRANCH** | `` | `(ram, 0x513c1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x513c17` | **COPY** | `(unique, 0x10000410, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x513c19` | **COPY** | `(unique, 0x10000414, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x513c1b` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x513c1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x513c1b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000410, 4), (unique, 0x10000414, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x513c1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x513c1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x513c20` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 28 | `0x513c20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x513c23` | **CBRANCH** | `` | `(ram, 0x513c28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x513c25` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x513c25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x513c28` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x513c28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x513c28` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x513c28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x513c2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x513c2d` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 38 | `0x513c2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x513c30` | **CBRANCH** | `` | `(ram, 0x513c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x513c32` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x513c32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x513c35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x513c35` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x513c37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x513c39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 46 | `0x513c39` | **FLOAT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x513c3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x513c3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x513c3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x513c3e` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 51 | `0x513c3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x513c41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x513c41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x513c44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x513c44` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 56 | `0x513c44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x513c47` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 58 | `0x513c47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x513c50` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000018, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x513c5a` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x1000003c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x513c64` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0x10000124, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x513c6a` | **CBRANCH** | `` | `(ram, 0x513c6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x513c6c` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x513c6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x513c6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x513c6f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x513c71` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 68 | `0x513c71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x513c74` | **CBRANCH** | `` | `(ram, 0x513c79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x513c76` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 71 | `0x513c76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x513c79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 73 | `0x513c79` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x513c7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 75 | `0x513c7b` | **FLOAT_SUB** | `(unique, 0x10000200, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 76 | `0x513c7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x513c7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x513c80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x513c80` | **FLOAT_SUB** | `(unique, 0x10000334, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 80 | `0x513c80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x513c83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x513c83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x513c8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x513c8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x513c8c` | **FLOAT_SUB** | `(unique, 0x1000030c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 86 | `0x513c8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x513c91` | **FLOAT_MULT** | `(unique, 0x10000304, 4)` | `(unique, 0x1000030c, 4), (unique, 0x1000030c, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x513c95` | **FLOAT_MULT** | `(unique, 0x10000320, 4)` | `(unique, 0x10000334, 4), (unique, 0x10000334, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x513c97` | **FLOAT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x10000320, 4), (unique, 0x10000304, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x513c9b` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x10000200, 4), (unique, 0x10000200, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x513c9d` | **FLOAT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x10000220, 4), (unique, 0x100002fc, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x513c9f` | **FLOAT_SQRT** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000224, 4)` | Floating-point square root |
| | | | | | |
| 93 | `0x513ca7` | **CBRANCH** | `` | `(ram, 0x513cbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x513cad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x513caf` | **CBRANCH** | `` | `(ram, 0x513cb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x513cb1` | **COPY** | `(unique, 0x1000034c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x513cb7` | **BRANCH** | `` | `(ram, 0x513cd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x513cb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x513cbb` | **CBRANCH** | `` | `(ram, 0x513ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x513cc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x513cc3` | **CBRANCH** | `` | `(ram, 0x513ccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x513cc5` | **COPY** | `(unique, 0x100003ac, 4)` | `(const, 0x3ee66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x513ccb` | **BRANCH** | `` | `(ram, 0x513cd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x513ccd` | **COPY** | `(unique, 0x100003a8, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x513cd3` | **MULTIEQUAL** | `(unique, 0x10000350, 4)` | `(unique, 0x1000034c, 4), (unique, 0x100003ac, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x513cd5` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 107 | `0x513cd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x513cd5` | **FLOAT_SUB** | `(unique, 0x10000388, 4)` | `(unique, 0x10000350, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 109 | `0x513cd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x513ce5` | **FLOAT_MULT** | `(unique, 0x100003e5, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x513cef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000388, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 112 | `0x513cfa` | **CBRANCH** | `` | `(ram, 0x513cfe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x513cfa` | **COPY** | `(unique, 0x10000420, 4)` | `(unique, 0x10000388, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x513cfc` | **FLOAT_NEG** | `(unique, 0x10000398, 4)` | `(unique, 0x10000388, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 115 | `0x513cfe` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100003e5, 4), (unique, 0x10000394, 4)` | Floating-point less-than-or-equal |
| 116 | `0x513cfe` | **MULTIEQUAL** | `(unique, 0x10000394, 4)` | `(unique, 0x10000420, 4), (unique, 0x10000398, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x513d07` | **CBRANCH** | `` | `(ram, 0x513d32, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x513d0f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000388, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 119 | `0x513d1a` | **CBRANCH** | `` | `(ram, 0x513d28, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x513d1c` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 121 | `0x513d1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x513d1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x513d22` | **FLOAT_SUB** | `(unique, 0x10000378, 4)` | `(unique, 0xa900, 4), (unique, 0x100003e5, 4)` | Floating-point subtraction |
| | | | | | |
| 124 | `0x513d26` | **BRANCH** | `` | `(ram, 0x513d32, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x513d2c` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 126 | `0x513d2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x513d2c` | **FLOAT_ADD** | `(unique, 0x1000036c, 4)` | `(unique, 0x100003e5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 128 | `0x513d2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x513d32` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 130 | `0x513d32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 131 | `0x513d32` | **MULTIEQUAL** | `(unique, 0x10000368, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000378, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x513d32` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x513d32` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x513d32` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x513d32` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x513d32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x513d38` | **FLOAT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x1000022c, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x513d48` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000027c, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x513d4b` | **CBRANCH** | `` | `(ram, 0x513d55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x513d4f` | **COPY** | `(unique, 0x100002e8, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x513d55` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 142 | `0x513d55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x513d55` | **MULTIEQUAL** | `(unique, 0x10000288, 4)` | `(unique, 0x1000027c, 4), (unique, 0x100002e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x513d55` | **FLOAT_MULT** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000288, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 145 | `0x513d55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x513d5b` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 147 | `0x513d5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x513d61` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cccb8, 4)` | P-code operation |
| | | | | | |
| 149 | `0x513d69` | **CALLOTHER** | `(unique, 0x10000470, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 150 | `0x513d69` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000470, 10)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x513d77` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 152 | `0x513d7b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cccb8, 4)` | P-code operation |
| | | | | | |
| 153 | `0x513d81` | **CALLOTHER** | `(unique, 0x1000047a, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 154 | `0x513d81` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000047a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x513d83` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 156 | `0x513d85` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 157 | `0x513d8f` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(unique, 0x1000028c, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x513d95` | **FLOAT_MULT** | `(unique, 0x100002ac, 4)` | `(unique, 0xa900, 4), (unique, 0x1000028c, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x513d9f` | **FLOAT_MULT** | `(unique, 0x100002b8, 4)` | `(unique, 0xa900, 4), (unique, 0x1000028c, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x513da9` | **FLOAT_SUB** | `(unique, 0x100002d8, 4)` | `(unique, 0x1000002c, 4), (unique, 0x100002a4, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x513db3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 162 | `0x513db3` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x513db3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x513db3` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x513db3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x513dc3` | **FLOAT_SUB** | `(unique, 0x10000110, 4)` | `(unique, 0x10000054, 4), (unique, 0x100002ac, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x513dcf` | **FLOAT_SUB** | `(unique, 0x100001f0, 4)` | `(unique, 0x10000130, 4), (unique, 0x100002b8, 4)` | Floating-point subtraction |
| | | | | | |
| 168 | `0x513dd3` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 169 | `0x513dd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 170 | `0x513dd3` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x513dd3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x513dd3` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x513dd3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x513dd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x513de2` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 176 | `0x513de2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 177 | `0x513de2` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x513de2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x513de2` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x513de2` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x513de2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x513de5` | **FLOAT_NEG** | `(unique, 0x100003c0, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 183 | `0x513de7` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 184 | `0x513de7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x513ded` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x513ded` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x513ded` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x513ded` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x513ded` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x513df3` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 191 | `0x513df3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 192 | `0x513df3` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x513df3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x513df3` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x513df3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x513df3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x513dfa` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 198 | `0x513dfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 199 | `0x513dfa` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x513dfa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x513dfa` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x513dfa` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x513dfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x513e09` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 205 | `0x513e09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x513e0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 207 | `0x513e0f` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x513e0f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x513e0f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x513e0f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x513e19` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 212 | `0x513e19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 213 | `0x513e19` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x513e19` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x513e19` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x513e19` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x513e19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x513e20` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 219 | `0x513e20` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x513e26` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100002d...` | Store value to memory address |
| 221 | `0x513e26` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x513e26` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x513e26` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x513e26` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x513e28` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 226 | `0x513e28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 227 | `0x513e28` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x513e28` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x513e28` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x513e28` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x513e28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x513e2c` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 233 | `0x513e2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 234 | `0x513e2c` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x513e2c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x513e2c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x513e2c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x513e2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x513e2f` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 240 | `0x513e2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 241 | `0x513e2f` | **INDIRECT** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x513e2f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x513e2f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x513e2f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x513e2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x513e38` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 247 | `0x513e38` | **COPY** | `(ram, 0x8cccb8, 4)` | `(ram, 0x8cccb8, 4)` | Direct copy/assignment of a value |
| 248 | `0x513e38` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 249 | `0x513e38` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 250 | `0x513e38` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_0071a220`

> **Function:** `FUN_0071a220` | **Entry:** `0x71a220` | **Total ops:** 702

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_004016b9` | `0x71a0e0` | — | [method.md](../thunk_FUN_004016b9_0x71a0e0/method.md) | No |
| `FUN_00718f00` | `0x718f00` | — | [method.md](../FUN_00718f00_0x718f00/method.md) | No |
| `FUN_00719750` | `0x719750` | — | [method.md](../FUN_00719750_0x719750/method.md) | No |
| `FUN_00719b40` | `0x719b40` | — | [method.md](../FUN_00719b40_0x719b40/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined3 | undefined3 | — |
| float | float | — |
| undefined2 | undefined2 | — |
| bool | bool | — |
| char | char | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| char[1] | char[1 | — |
| int | int | — |
| char[256] | char[256 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71a229` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x71a22d` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x71a237` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(ram, 0xc71a60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x71a23b` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000268, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x71a23b` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000026c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x71a23b` | **INT_RIGHT** | `(unique, 0x10000268, 4)` | `(unique, 0x100002ea, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x71a23b` | **INT_RIGHT** | `(unique, 0x1000026c, 4)` | `(unique, 0x100002ee, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x71a23b` | **CAST** | `(unique, 0x100002ea, 4)` | `(ram, 0xc71a60, 4)` | Type cast without changing bit representation |
| 8 | `0x71a23b` | **CAST** | `(unique, 0x100002ee, 4)` | `(ram, 0xc71a60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x71a240` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a79, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x71a24a` | **COPY** | `(unique, 0x100001a5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x71a24c` | **COPY** | `(stack, 0xfffffffffffffed7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x71a251` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x71a25b` | **CBRANCH** | `` | `(ram, 0x71a273, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x71a262` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a7a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x71a264` | **CBRANCH** | `` | `(ram, 0x71a273, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x71a26d` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x71a271` | **BRANCH** | `` | `(ram, 0x71a27b, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x71a273` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x71a27b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 20 | `0x71a27b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x71a27b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x71a285` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x71a289` | **CBRANCH** | `` | `(ram, 0x71a5b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x71a28f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 25 | `0x71a28f` | **INT_NOTEQUAL** | `(unique, 0x100001cd, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x71a293` | **CBRANCH** | `` | `(ram, 0x71a5b1, 1), (unique, 0x100001cd, 1)` | Conditional branch based on boolean condition |
| 27 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001ce, 3)` | `(register, 0x1, 3), (register, 0x1, 3)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001d6, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001da, 4)` | `(unique, 0x100002d9, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001de, 1)` | `(stack, 0xfffffffffffffed7, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001e3, 4)` | `(unique, 0x100002dd, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001e7, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001eb, 4)` | `(ram, 0xc71a60, 4), (ram, 0xc71a60, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001ef, 1)` | `(ram, 0xc71a79, 1), (ram, 0xc71a79, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001f0, 4)` | `(stack, 0x10, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001f4, 4)` | `(unique, 0x100002e1, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001f8, 1)` | `(ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001f9, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001fa, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x100001fe, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x10000202, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x1000020e, 4)` | `(ram, 0xc71a90, 4), (ram, 0xc71a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x10000212, 4)` | `(ram, 0xc71a8c, 4), (ram, 0xc71a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x10000216, 4)` | `(ram, 0xc71a88, 4), (ram, 0xc71a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x1000021a, 1)` | `(ram, 0xc71a78, 1), (ram, 0xc71a78, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x1000021b, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x1000021f, 1)` | `(ram, 0xc71a55, 1), (ram, 0xc71a55, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x10000220, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x10000221, 1)` | `(ram, 0xb71670, 1), (ram, 0xb71670, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x10000222, 1)` | `(unique, 0x100001a5, 1), (unique, 0x100001a2, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x71a293` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x71a293` | **SUBPIECE** | `(unique, 0x100001cf, 2)` | `(unique, 0x10000270, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 55 | `0x71a293` | **INT_RIGHT** | `(unique, 0x10000270, 3)` | `(unique, 0x100002f2, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x71a293` | **COPY** | `(unique, 0x100002d9, 4)` | `(ram, 0xc71a60, 4)` | Direct copy/assignment of a value |
| 57 | `0x71a293` | **COPY** | `(unique, 0x100002dd, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 58 | `0x71a293` | **COPY** | `(unique, 0x100002e1, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 59 | `0x71a293` | **CAST** | `(unique, 0x100002f2, 3)` | `(unique, 0x100001ce, 3)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x71a29e` | **COPY** | `(ram, 0xc71a54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x71a2a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x71a0e0, 8), (unique, 0x100001f4, 4), (const, 0x0,...` | Direct function call |
| 62 | `0x71a2a5` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71a2a5` | **INDIRECT** | `(ram, 0xb71670, 1)` | `(unique, 0x10000221, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x71a2a5` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x71a2a5` | **INDIRECT** | `(ram, 0xc71a55, 1)` | `(unique, 0x1000021f, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x71a2a5` | **INDIRECT** | `(ram, 0xc71a60, 4)` | `(unique, 0x100001eb, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x71a2a5` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(unique, 0x1000021b, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x71a2a5` | **INDIRECT** | `(ram, 0xc71a78, 1)` | `(unique, 0x1000021a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x71a2a5` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(unique, 0x100001ef, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x71a2a5` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(unique, 0x100001f8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x71a2a5` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(unique, 0x10000216, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x71a2a5` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(unique, 0x10000212, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x71a2a5` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(unique, 0x1000020e, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x71a2a5` | **INDIRECT** | `(stack, 0xfffffffffffffed7, 1)` | `(unique, 0x100001de, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x71a2a5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100001e7, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x71a2a5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10000202, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x71a2a5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100001d6, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x71a2a5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x100001fe, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x71a2a5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100001d2, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x71a2a5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100001e3, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x71a2a5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100001df, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x71a2a5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100001fa, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x71a2a5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100001da, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x71a2a5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(unique, 0x100001f9, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x71a2aa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 86 | `0x71a2ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001f4, 4)` | Load value from memory address |
| 87 | `0x71a2ae` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000273, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 88 | `0x71a2ae` | **PIECE** | `(unique, 0x100002f9, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 89 | `0x71a2ae` | **INT_RIGHT** | `(unique, 0x10000273, 4)` | `(unique, 0x100002f5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x71a2ae` | **CAST** | `(unique, 0x100002f5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 91 | `0x71a2ae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x71a2b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x71a2b5` | **CBRANCH** | `` | `(ram, 0x71a2ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x71a2b5` | **COPY** | `(unique, 0x1000029b, 4)` | `(unique, 0x100001f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x71a2b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x71a2be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x71a2c4` | **CALL** | `(unique, 0x100002fd, 4)` | `(ram, 0x718f00, 8), (unique, 0x100001f4, 4), (unique, 0x7...` | Direct function call |
| 98 | `0x71a2c4` | **INDIRECT** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x71a2c4` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x71a2c4` | **INDIRECT** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x71a2c4` | **INDIRECT** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x71a2c4` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x71a2c4` | **INDIRECT** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x71a2c4` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x71a2c4` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x71a2c4` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x71a2c4` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x71a2c4` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x71a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x71a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x71a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x71a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x71a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0xa900, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x71a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x71a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x71a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x71a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x71a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x71a2c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x71a2c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x71a2cc` | **COPY** | `(unique, 0x1000029f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x71a2ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x71a2ce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000029b, 4), (unique, 0x1000029f, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x71a2ce` | **MULTIEQUAL** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (ram, 0xb71670, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x71a2ce` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x71a2ce` | **MULTIEQUAL** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (ram, 0xc71a55, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x71a2ce` | **MULTIEQUAL** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (ram, 0xc71a60, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x71a2ce` | **MULTIEQUAL** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x71a2ce` | **MULTIEQUAL** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (ram, 0xc71a78, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x71a2ce` | **MULTIEQUAL** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (ram, 0xc71a79, 1)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x71a2ce` | **MULTIEQUAL** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x71a2ce` | **MULTIEQUAL** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (ram, 0xc71a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x71a2ce` | **MULTIEQUAL** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (ram, 0xc71a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x71a2ce` | **MULTIEQUAL** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (ram, 0xc71a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x71a2ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x71a2ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x71a2ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x71a2ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x71a2ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x71a2ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x71a2ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x71a2ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x71a2ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x71a2ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x71a2ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x71a2d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a79, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x71a2d6` | **CBRANCH** | `` | `(ram, 0x71a2f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 148 | `0x71a2d6` | **COPY** | `(unique, 0x100002cb, 4)` | `(ram, 0xc71a8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x71a2dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a7a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x71a2df` | **CBRANCH** | `` | `(ram, 0x71a2f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 151 | `0x71a2df` | **COPY** | `(unique, 0x100002c3, 4)` | `(ram, 0xc71a88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x71a2e8` | **FLOAT_SUB** | `(unique, 0x1000012e, 4)` | `(stack, 0x8, 4), (ram, 0xc71a90, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x71a2ee` | **BRANCH** | `` | `(ram, 0x71a2fe, 1)` | Unconditional jump to target address |
| 154 | `0x71a2ee` | **COPY** | `(unique, 0x100002c7, 4)` | `(unique, 0x1000012e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x71a2fe` | **MULTIEQUAL** | `(unique, 0x10000132, 4)` | `(unique, 0x100002c7, 4), (unique, 0x100002cb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x71a302` | **FLOAT_ADD** | `(unique, 0x10000136, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffed...` | Floating-point addition |
| | | | | | |
| 157 | `0x71a30e` | **SUBPIECE** | `(unique, 0x100001c3, 3)` | `(unique, 0x10000277, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 158 | `0x71a30e` | **INT_RIGHT** | `(unique, 0x10000277, 4)` | `(unique, 0x10000301, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x71a30e` | **CAST** | `(unique, 0x10000301, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x71a318` | **CBRANCH** | `` | `(ram, 0x71a31e, 1), (unique, 0x10000152, 1)` | Conditional branch based on boolean condition |
| 161 | `0x71a318` | **FLOAT_LESS** | `(unique, 0x10000152, 1)` | `(unique, 0x10000132, 4), (unique, 0x10000136, 4)` | Floating-point less-than |
| | | | | | |
| 162 | `0x71a31a` | **BOOL_NEGATE** | `(unique, 0x10000071, 1)` | `(unique, 0x10000222, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 163 | `0x71a31c` | **CBRANCH** | `` | `(ram, 0x71a326, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x71a31e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a55, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x71a320` | **CBRANCH** | `` | `(ram, 0x71a4e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x71a32c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a54, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x71a32e` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x71a336` | **CBRANCH** | `` | `(ram, 0x71a33b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x71a338` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x71a33b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a55, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 171 | `0x71a33b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x71a33d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x71a340` | **CBRANCH** | `` | `(ram, 0x71a344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 174 | `0x71a340` | **COPY** | `(unique, 0x100002a3, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x71a342` | **COPY** | `(unique, 0x100002a7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x71a344` | **INT_AND** | `(unique, 0x10000305, 4)` | `(unique, 0x100001c9, 4), (const, 0xffff00ff, 4)` | Bitwise AND |
| 177 | `0x71a344` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x71a344` | **PIECE** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c3, 3), (ram, 0xc71a78, 1)` | Concatenate two values into a larger one |
| 179 | `0x71a344` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x71a349` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a78, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x71a34b` | **CBRANCH** | `` | `(ram, 0x71a36e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x71a34d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a79, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x71a34f` | **CBRANCH** | `` | `(ram, 0x71a39e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x71a351` | **INT_SEXT** | `(unique, 0x10000309, 4)` | `(stack, 0xfffffffffffffee8, 2)` | Sign-extend integer to a larger bit-width |
| 185 | `0x71a351` | **SUBPIECE** | `(stack, 0xfffffffffffffee8, 2)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 186 | `0x71a351` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x71a35c` | **FLOAT_SUB** | `(unique, 0x1000015d, 4)` | `(ram, 0xc71a88, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point subtraction |
| | | | | | |
| 188 | `0x71a364` | **FLOAT_DIV** | `(unique, 0x10000161, 4)` | `(unique, 0x1000015d, 4), (unique, 0x10000165, 4)` | Floating-point division |
| 189 | `0x71a364` | **INT2FLOAT** | `(unique, 0x10000165, 4)` | `(unique, 0x1000030d, 4)` | P-code operation |
| 190 | `0x71a364` | **CAST** | `(unique, 0x1000030d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x71a36c` | **BRANCH** | `` | `(ram, 0x71a372, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x71a36e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a79, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x71a370` | **CBRANCH** | `` | `(ram, 0x71a39e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x71a372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x8, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x71a372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000161, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x71a377` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a7a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x71a379` | **CBRANCH** | `` | `(ram, 0x71a388, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x71a382` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x71a386` | **BRANCH** | `` | `(ram, 0x71a3b3, 1)` | Unconditional jump to target address |
| 200 | `0x71a386` | **COPY** | `(unique, 0x1000028f, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x71a38a` | **CALL** | `(unique, 0x10000311, 4)` | `(ram, 0x719750, 8), (const, 0x0, 4)` | Direct function call |
| 202 | `0x71a38a` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x71a38a` | **INDIRECT** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x71a38a` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x71a38a` | **INDIRECT** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x71a38a` | **INDIRECT** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x71a38a` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x71a38a` | **INDIRECT** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x71a38a` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x71a38a` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x71a38a` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x71a38a` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x71a38a` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x71a38a` | **INDIRECT** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x71a38a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x71a38a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x71a38a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x71a38a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x71a38a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x71a38a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x71a38a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x71a38a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x71a38a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x71a38a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x71a38a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x71a38f` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xfffffffffffffed8, 4)` | P-code operation |
| 227 | `0x71a38f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 228 | `0x71a39c` | **BRANCH** | `` | `(ram, 0x71a3a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 229 | `0x71a39e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffed8, 4)` | P-code operation |
| | | | | | |
| 230 | `0x71a3a2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 231 | `0x71a3a2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x71a3a8` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 233 | `0x71a3a8` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 234 | `0x71a3a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x71a3a8` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x71a3a8` | **MULTIEQUAL** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (ram, 0xb71670, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x71a3a8` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x71a3a8` | **MULTIEQUAL** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (ram, 0xc71a55, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x71a3a8` | **MULTIEQUAL** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (ram, 0xc71a60, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x71a3a8` | **MULTIEQUAL** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x71a3a8` | **MULTIEQUAL** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (ram, 0xc71a78, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x71a3a8` | **MULTIEQUAL** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (ram, 0xc71a79, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x71a3a8` | **MULTIEQUAL** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x71a3a8` | **MULTIEQUAL** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (ram, 0xc71a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x71a3a8` | **MULTIEQUAL** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (ram, 0xc71a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x71a3a8` | **MULTIEQUAL** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (ram, 0xc71a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x71a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x71a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x71a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x71a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x71a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x71a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x71a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x71a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x71a3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x71a3a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x71a3af` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 258 | `0x71a3b3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000028f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x71a3b3` | **MULTIEQUAL** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (ram, 0xb71670, 1)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x71a3b3` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x71a3b3` | **MULTIEQUAL** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (ram, 0xc71a55, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x71a3b3` | **MULTIEQUAL** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (ram, 0xc71a60, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x71a3b3` | **MULTIEQUAL** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x71a3b3` | **MULTIEQUAL** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (ram, 0xc71a78, 1)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x71a3b3` | **MULTIEQUAL** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (ram, 0xc71a79, 1)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x71a3b3` | **MULTIEQUAL** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x71a3b3` | **MULTIEQUAL** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (ram, 0xc71a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x71a3b3` | **MULTIEQUAL** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (ram, 0xc71a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x71a3b3` | **MULTIEQUAL** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (ram, 0xc71a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x71a3b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x71a3b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x71a3b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x71a3b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x71a3b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x71a3b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x71a3b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x71a3b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x71a3b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x71a3b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x71a3b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 281 | `0x71a3b7` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000027b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 282 | `0x71a3b7` | **INT_RIGHT** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000315, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 283 | `0x71a3b7` | **CAST** | `(unique, 0x10000315, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x71a3be` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 285 | `0x71a3bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x71a3c5` | **CBRANCH** | `` | `(ram, 0x71a3e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x71a3d8` | **CALL** | `` | `(ram, 0x719b40, 8), (stack, 0xfffffffffffffedc, 4), (stac...` | Direct function call |
| 288 | `0x71a3d8` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x71a3d8` | **INDIRECT** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x71a3d8` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x71a3d8` | **INDIRECT** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x71a3d8` | **INDIRECT** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x71a3d8` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x71a3d8` | **INDIRECT** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x71a3d8` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x71a3d8` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x71a3d8` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x71a3d8` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x71a3d8` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x71a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x71a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x71a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x71a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x71a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x71a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x71a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x71a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x71a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x71a3d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x71a3d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x71a3e3` | **COPY** | `(unique, 0x100002ab, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x71a3e6` | **PIECE** | `(unique, 0x10000319, 4)` | `(register, 0x1, 3), (stack, 0xfffffffffffffed7, 1)` | Concatenate two values into a larger one |
| 313 | `0x71a3e6` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (unique, 0x100002ab, 3)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x71a3e6` | **MULTIEQUAL** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (ram, 0xb71670, 1)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x71a3e6` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x71a3e6` | **MULTIEQUAL** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (ram, 0xc71a55, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x71a3e6` | **MULTIEQUAL** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (ram, 0xc71a60, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x71a3e6` | **MULTIEQUAL** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x71a3e6` | **MULTIEQUAL** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (ram, 0xc71a78, 1)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x71a3e6` | **MULTIEQUAL** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (ram, 0xc71a79, 1)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x71a3e6` | **MULTIEQUAL** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x71a3e6` | **MULTIEQUAL** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (ram, 0xc71a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x71a3e6` | **MULTIEQUAL** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (ram, 0xc71a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x71a3e6` | **MULTIEQUAL** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (ram, 0xc71a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x71a3e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x71a3e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x71a3e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x71a3e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x71a3e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x71a3e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x71a3e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x71a3e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x71a3e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x71a3e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x71a3e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x71a3e6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x71a3ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffed7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x71a3ec` | **CBRANCH** | `` | `(ram, 0x71a47d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 339 | `0x71a3ec` | **COPY** | `(unique, 0x10000293, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x71a400` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000231, 4), (unique, 0x1...` | Direct function call |
| 341 | `0x71a400` | **INDIRECT** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x71a400` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x71a400` | **INDIRECT** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x71a400` | **INDIRECT** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x71a400` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x71a400` | **INDIRECT** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x71a400` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x71a400` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x71a400` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x71a400` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x71a400` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x71a400` | **INDIRECT** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x71a400` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x71a400` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x71a400` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x71a400` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x71a400` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x71a400` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x71a400` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x71a400` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x71a400` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x71a400` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x71a400` | **PTRSUB** | `(unique, 0x1000022d, 4)` | `(const, 0x0, 4), (const, 0x872930, 4)` | Pointer subtraction or struct field offset access |
| 364 | `0x71a400` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x71a40e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb71670, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 366 | `0x71a410` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 367 | `0x71a414` | **CBRANCH** | `` | `(ram, 0x71a42c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x71a41b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x71a41f` | **COPY** | `(unique, 0x100002ae, 1)` | `(ram, 0xb71670, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x71a421` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| 371 | `0x71a421` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x71a421` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x100002ae, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x71a421` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x71a421` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 375 | `0x71a423` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x1000031d, 4), (unique, 0x10000321, 4)` | Integer subtraction |
| 376 | `0x71a423` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x71a423` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 378 | `0x71a423` | **PTRSUB** | `(unique, 0x10000235, 4)` | `(const, 0x0, 4), (const, 0xb71671, 4)` | Pointer subtraction or struct field offset access |
| 379 | `0x71a423` | **CAST** | `(unique, 0x1000031d, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| 380 | `0x71a423` | **CAST** | `(unique, 0x10000321, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x71a427` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x71a428` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x71a42a` | **CBRANCH** | `` | `(ram, 0x71a421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x71a42c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 385 | `0x71a42c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x71a42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 387 | `0x71a434` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a55, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 388 | `0x71a436` | **CBRANCH** | `` | `(ram, 0x71a43b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x71a438` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x71a43b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x71a43f` | **INT_NOTEQUAL** | `(unique, 0x10000251, 1)` | `(unique, 0x10000265, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 392 | `0x71a443` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 393 | `0x71a447` | **CBRANCH** | `` | `(ram, 0x71a458, 1), (unique, 0x10000251, 1)` | Conditional branch based on boolean condition |
| 394 | `0x71a447` | **MULTIEQUAL** | `(unique, 0x10000252, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x71a447` | **MULTIEQUAL** | `(unique, 0x10000265, 1)` | `(unique, 0x100002e5, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x71a447` | **COPY** | `(unique, 0x100002e5, 1)` | `(stack, 0xffffffffffffff00, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x71a450` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 398 | `0x71a450` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 399 | `0x71a453` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000252, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x71a458` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 401 | `0x71a45a` | **INT_NOTEQUAL** | `(unique, 0x10000257, 1)` | `(unique, 0x10000256, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 402 | `0x71a45c` | **CBRANCH** | `` | `(ram, 0x71a46b, 1), (unique, 0x10000257, 1)` | Conditional branch based on boolean condition |
| 403 | `0x71a45c` | **MULTIEQUAL** | `(unique, 0x10000256, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x71a45c` | **MULTIEQUAL** | `(unique, 0x10000258, 4)` | `(unique, 0x10000252, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x71a45c` | **MULTIEQUAL** | `(unique, 0x1000025c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x71a45c` | **MULTIEQUAL** | `(unique, 0x10000260, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x71a460` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000258, 4), (unique, 0x10...` | Store value to memory address |
| 408 | `0x71a460` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(unique, 0x10000260, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x71a462` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 410 | `0x71a462` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 411 | `0x71a465` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000258, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x71a466` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000025c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x71a471` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000258, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 414 | `0x71a474` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x71a478` | **COPY** | `(stack, 0xfffffffffffffed7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x71a47d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a79, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 417 | `0x71a47d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000258, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x71a47d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000293, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x71a47d` | **MULTIEQUAL** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (ram, 0xb71670, 1)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x71a47d` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x71a47d` | **MULTIEQUAL** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (ram, 0xc71a60, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x71a47d` | **MULTIEQUAL** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x71a47d` | **MULTIEQUAL** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (ram, 0xc71a78, 1)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x71a47d` | **MULTIEQUAL** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (ram, 0xc71a79, 1)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x71a47d` | **MULTIEQUAL** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x71a47d` | **MULTIEQUAL** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (ram, 0xc71a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x71a47d` | **MULTIEQUAL** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (ram, 0xc71a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x71a47d` | **MULTIEQUAL** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (ram, 0xc71a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x71a47d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x71a47d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x71a47d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x71a47d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x71a47d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x71a47d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x71a47d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x71a47d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (unique, 0x10000260, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 437 | `0x71a485` | **FLOAT_MULT** | `(unique, 0x10000177, 4)` | `(ram, 0xc71a68, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x71a48b` | **COPY** | `(ram, 0xc71a55, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x71a492` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x71a49e` | **FLOAT_ADD** | `(unique, 0x1000018b, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | Floating-point addition |
| | | | | | |
| 441 | `0x71a4a0` | **FLOAT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000017b, 4)` | Floating-point addition |
| | | | | | |
| 442 | `0x71a4a2` | **FLOAT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x1000017f, 4), (stack, 0xfffffffffffffeec, 4)` | Floating-point addition |
| | | | | | |
| 443 | `0x71a4aa` | **CBRANCH** | `` | `(ram, 0x71a4c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x71a4ac` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000027f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 445 | `0x71a4ac` | **PIECE** | `(unique, 0x10000329, 4)` | `(register, 0x1, 3), (ram, 0xc71a7a, 1)` | Concatenate two values into a larger one |
| 446 | `0x71a4ac` | **INT_RIGHT** | `(unique, 0x1000027f, 4)` | `(unique, 0x10000325, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 447 | `0x71a4ac` | **CAST** | `(unique, 0x10000325, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 448 | `0x71a4ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x71a4b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a7a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 450 | `0x71a4b3` | **CBRANCH** | `` | `(ram, 0x71a4c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x71a4bc` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x71a4c0` | **BRANCH** | `` | `(ram, 0x71a4ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 453 | `0x71a4c2` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 454 | `0x71a4c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 455 | `0x71a4ca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x71a4ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x71a4cc` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x71a4d4` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x71a4dc` | **COPY** | `(unique, 0x100001a4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x71a4de` | **BRANCH** | `` | `(ram, 0x71a598, 1)` | Unconditional jump to target address |
| 461 | `0x71a4de` | **COPY** | `(unique, 0x10000297, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 462 | `0x71a4de` | **COPY** | `(unique, 0x100002b7, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x71a4eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 464 | `0x71a4eb` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000283, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 465 | `0x71a4eb` | **INT_RIGHT** | `(unique, 0x10000283, 4)` | `(unique, 0x1000032d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 466 | `0x71a4eb` | **CAST** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x71a4ed` | **INT_NOTEQUAL** | `(unique, 0x10000224, 1)` | `(unique, 0x10000223, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x71a4ef` | **CBRANCH** | `` | `(ram, 0x71a501, 1), (unique, 0x10000224, 1)` | Conditional branch based on boolean condition |
| 469 | `0x71a4ef` | **MULTIEQUAL** | `(unique, 0x10000223, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x71a4ef` | **MULTIEQUAL** | `(unique, 0x10000225, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x71a4f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000223, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 472 | `0x71a4f3` | **CBRANCH** | `` | `(ram, 0x71a501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x71a4f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000223, 1), (const, 0x7e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 474 | `0x71a4f7` | **CBRANCH** | `` | `(ram, 0x71a501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x71a4f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 476 | `0x71a4f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 477 | `0x71a4fc` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000225, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x71a501` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000225, 4)` | Load value from memory address |
| 479 | `0x71a501` | **PIECE** | `(unique, 0x10000331, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 480 | `0x71a501` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x71a503` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 482 | `0x71a505` | **CBRANCH** | `` | `(ram, 0x71a56f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 483 | `0x71a505` | **COPY** | `(unique, 0x100002e6, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x71a507` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a79, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 485 | `0x71a509` | **CBRANCH** | `` | `(ram, 0x71a52e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x71a50b` | **PIECE** | `(unique, 0x10000339, 4)` | `(register, 0x1, 3), (ram, 0xc71a7a, 1)` | Concatenate two values into a larger one |
| 487 | `0x71a50b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x71a510` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a7a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 489 | `0x71a512` | **CBRANCH** | `` | `(ram, 0x71a521, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 490 | `0x71a512` | **COPY** | `(unique, 0x100002d3, 4)` | `(unique, 0x10000136, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x71a51b` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x71a51f` | **BRANCH** | `` | `(ram, 0x71a543, 1)` | Unconditional jump to target address |
| | | | | | |
| 493 | `0x71a528` | **FLOAT_SUB** | `(unique, 0x100000c2, 4)` | `(stack, 0x8, 4), (unique, 0x1000019c, 4)` | Floating-point subtraction |
| | | | | | |
| 494 | `0x71a532` | **FLOAT_MULT** | `(unique, 0x100000ca, 4)` | `(unique, 0x10000136, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 495 | `0x71a538` | **COPY** | `(unique, 0x100002cf, 4)` | `(unique, 0x100000ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x71a53f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x71a53f` | **MULTIEQUAL** | `(unique, 0x1000019c, 4)` | `(unique, 0x100002cf, 4), (unique, 0x100002d3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 498 | `0x71a543` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x71a543` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x100000c2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 500 | `0x71a547` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000287, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 501 | `0x71a547` | **PIECE** | `(unique, 0x10000341, 4)` | `(register, 0x1, 3), (stack, 0x4, 1)` | Concatenate two values into a larger one |
| 502 | `0x71a547` | **INT_RIGHT** | `(unique, 0x10000287, 4)` | `(unique, 0x1000033d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 503 | `0x71a547` | **CAST** | `(unique, 0x1000033d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 504 | `0x71a547` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x71a54e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 506 | `0x71a54f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 507 | `0x71a555` | **CBRANCH** | `` | `(ram, 0x71a598, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x71a565` | **CALL** | `(unique, 0x10000345, 4)` | `(ram, 0x719b40, 8), (stack, 0xfffffffffffffedc, 4), (stac...` | Direct function call |
| 509 | `0x71a565` | **INDIRECT** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x71a565` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x71a565` | **INDIRECT** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x71a565` | **INDIRECT** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x71a565` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x71a565` | **INDIRECT** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x71a565` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x71a565` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x71a565` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x71a565` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x71a565` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x71a565` | **INDIRECT** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x71a565` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100002e6, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x71a565` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x71a565` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x71a565` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000136, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x71a565` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x71a565` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x71a565` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x71a565` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x71a565` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x71a565` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x71a565` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x71a56d` | **BRANCH** | `` | `(ram, 0x71a598, 1)` | Unconditional jump to target address |
| | | | | | |
| 533 | `0x71a571` | **CBRANCH** | `` | `(ram, 0x71a577, 1), (unique, 0x100001a6, 1)` | Conditional branch based on boolean condition |
| 534 | `0x71a571` | **BOOL_NEGATE** | `(unique, 0x100001a6, 1)` | `(unique, 0x10000222, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 535 | `0x71a573` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 536 | `0x71a577` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer inequality comparison (!=) |
| 537 | `0x71a577` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x71a579` | **CBRANCH** | `` | `(ram, 0x71a58e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x71a57d` | **CALL** | `(unique, 0x10000335, 4)` | `(ram, 0x719750, 8), (const, 0x0, 4)` | Direct function call |
| 540 | `0x71a57d` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x71a57d` | **INDIRECT** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x71a57d` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x71a57d` | **INDIRECT** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x71a57d` | **INDIRECT** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x71a57d` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x71a57d` | **INDIRECT** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x71a57d` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x71a57d` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x71a57d` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x71a57d` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x71a57d` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x71a57d` | **INDIRECT** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x71a57d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100002e6, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x71a57d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x71a57d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x71a57d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000136, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x71a57d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x71a57d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x71a57d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x71a57d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x71a57d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x71a57d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x71a57d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x71a582` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xfffffffffffffed8, 4)` | P-code operation |
| 565 | `0x71a582` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 566 | `0x71a589` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000225, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 567 | `0x71a58a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 568 | `0x71a58e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x71a58e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000225, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x71a58e` | **MULTIEQUAL** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (ram, 0xb71670, 1)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x71a58e` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x71a58e` | **MULTIEQUAL** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (ram, 0xc71a55, 1)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x71a58e` | **MULTIEQUAL** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (ram, 0xc71a60, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x71a58e` | **MULTIEQUAL** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x71a58e` | **MULTIEQUAL** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (ram, 0xc71a78, 1)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x71a58e` | **MULTIEQUAL** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (ram, 0xc71a79, 1)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x71a58e` | **MULTIEQUAL** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x71a58e` | **MULTIEQUAL** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (ram, 0xc71a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x71a58e` | **MULTIEQUAL** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (ram, 0xc71a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x71a58e` | **MULTIEQUAL** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (ram, 0xc71a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x71a58e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x71a58e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100002e6, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x71a58e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x71a58e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x71a58e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000136, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x71a58e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x71a58e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x71a58e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x71a58e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x71a58e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 591 | `0x71a592` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x71a596` | **COPY** | `(unique, 0x100001a3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x71a598` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000028b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 594 | `0x71a598` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x71a598` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x18, 4), (unique, 0x100001f0, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x71a598` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000297, 4), (unique, 0x10000225, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x71a598` | **MULTIEQUAL** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (ram, 0xb71670, 1), (ram, 0xb71670, 1...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x71a598` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1), (ram, 0xc71a54, 1...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x71a598` | **MULTIEQUAL** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (ram, 0xc71a55, 1), (ram, 0xc71a55, 1...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x71a598` | **MULTIEQUAL** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (ram, 0xc71a60, 4), (ram, 0xc71a60, 4...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x71a598` | **MULTIEQUAL** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4), (ram, 0xc71a68, 4...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x71a598` | **MULTIEQUAL** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (ram, 0xc71a78, 1), (ram, 0xc71a78, 1...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x71a598` | **MULTIEQUAL** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (ram, 0xc71a79, 1), (ram, 0xc71a79, 1...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x71a598` | **MULTIEQUAL** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x71a598` | **MULTIEQUAL** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (ram, 0xc71a88, 4), (ram, 0xc71a88, 4...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x71a598` | **MULTIEQUAL** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (ram, 0xc71a8c, 4), (ram, 0xc71a8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x71a598` | **MULTIEQUAL** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (ram, 0xc71a90, 4), (ram, 0xc71a90, 4...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x71a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x71a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100002b7, 4), (unique, 0x100002e6, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x71a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x71a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x71a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x10000136, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x71a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x71a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000183, 4), (stack, 0xfffffffffffffeec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x71a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x71a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x71a598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x71a598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 1)` | `(stack, 0xffffffffffffff00, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x71a598` | **MULTIEQUAL** | `(unique, 0x100001a2, 1)` | `(unique, 0x100001a4, 1), (unique, 0x10000222, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x71a598` | **INT_RIGHT** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000349, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 621 | `0x71a598` | **CAST** | `(unique, 0x10000349, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x71a59d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a54, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 623 | `0x71a59f` | **CBRANCH** | `` | `(ram, 0x71a5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x71a5a1` | **COPY** | `(ram, 0xc71a54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x71a5a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 626 | `0x71a5a8` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 627 | `0x71a5b2` | **MULTIEQUAL** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (unique, 0x10000221, 1)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x71a5b2` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (unique, 0x10000220, 1)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x71a5b2` | **MULTIEQUAL** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (unique, 0x1000021f, 1)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x71a5b2` | **MULTIEQUAL** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (unique, 0x100001eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x71a5b2` | **MULTIEQUAL** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (unique, 0x1000021b, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x71a5b2` | **MULTIEQUAL** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (unique, 0x1000021a, 1)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x71a5b2` | **MULTIEQUAL** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (unique, 0x100001ef, 1)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x71a5b2` | **MULTIEQUAL** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (unique, 0x100001f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x71a5b2` | **MULTIEQUAL** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (unique, 0x10000216, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x71a5b2` | **MULTIEQUAL** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (unique, 0x10000212, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x71a5b2` | **MULTIEQUAL** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (unique, 0x1000020e, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x71a5b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (unique, 0x100001de, 1)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x71a5b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x100001e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x71a5b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x10000202, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x71a5b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x100001d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x71a5b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x100001fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x71a5b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x100001d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x71a5b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (unique, 0x100001e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x71a5b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x100001df, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x71a5b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x100001fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x71a5b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x100001da, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x71a5b2` | **MULTIEQUAL** | `(unique, 0x100001aa, 2)` | `(register, 0x2, 2), (unique, 0x100001cf, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 649 | `0x71a5b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 650 | `0x71a5be` | **CBRANCH** | `` | `(ram, 0x71a5cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x71a5c5` | **CALL** | `` | `(ram, 0x719430, 8), (stack, 0xfffffffffffffef8, 4)` | Direct function call |
| 652 | `0x71a5c5` | **INDIRECT** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x71a5c5` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x71a5c5` | **INDIRECT** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x71a5c5` | **INDIRECT** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x71a5c5` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x71a5c5` | **INDIRECT** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x71a5c5` | **INDIRECT** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x71a5c5` | **INDIRECT** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x71a5c5` | **INDIRECT** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x71a5c5` | **INDIRECT** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x71a5c5` | **INDIRECT** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x71a5c5` | **INDIRECT** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed7, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x71a5c5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x71a5c5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x71a5c5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x71a5c5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x71a5c5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x71a5c5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x71a5c5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x71a5c5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x71a5c5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x71a5c5` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 674 | `0x71a5ca` | **COPY** | `(unique, 0x100002d7, 2)` | `(register, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x71a5cd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (stack, 0xfffffffffffffee0, 2)` | Concatenate two values into a larger one |
| 676 | `0x71a5cd` | **MULTIEQUAL** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1), (ram, 0xb71670, 1)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x71a5cd` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x71a5cd` | **MULTIEQUAL** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (ram, 0xc71a55, 1)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x71a5cd` | **MULTIEQUAL** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4), (ram, 0xc71a60, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x71a5cd` | **MULTIEQUAL** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x71a5cd` | **MULTIEQUAL** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1), (ram, 0xc71a78, 1)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x71a5cd` | **MULTIEQUAL** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1), (ram, 0xc71a79, 1)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x71a5cd` | **MULTIEQUAL** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1), (ram, 0xc71a7a, 1)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x71a5cd` | **MULTIEQUAL** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4), (ram, 0xc71a88, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x71a5cd` | **MULTIEQUAL** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4), (ram, 0xc71a8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x71a5cd` | **MULTIEQUAL** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4), (ram, 0xc71a90, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x71a5cd` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 688 | `0x71a5cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x71a5cd` | **MULTIEQUAL** | `(register, 0x2, 2)` | `(unique, 0x100001aa, 2), (unique, 0x100002d7, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 690 | `0x71a5d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 691 | `0x71a5d8` | **COPY** | `(ram, 0xb71670, 1)` | `(ram, 0xb71670, 1)` | Direct copy/assignment of a value |
| 692 | `0x71a5d8` | **COPY** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1)` | Direct copy/assignment of a value |
| 693 | `0x71a5d8` | **COPY** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1)` | Direct copy/assignment of a value |
| 694 | `0x71a5d8` | **COPY** | `(ram, 0xc71a60, 4)` | `(ram, 0xc71a60, 4)` | Direct copy/assignment of a value |
| 695 | `0x71a5d8` | **COPY** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4)` | Direct copy/assignment of a value |
| 696 | `0x71a5d8` | **COPY** | `(ram, 0xc71a78, 1)` | `(ram, 0xc71a78, 1)` | Direct copy/assignment of a value |
| 697 | `0x71a5d8` | **COPY** | `(ram, 0xc71a79, 1)` | `(ram, 0xc71a79, 1)` | Direct copy/assignment of a value |
| 698 | `0x71a5d8` | **COPY** | `(ram, 0xc71a7a, 1)` | `(ram, 0xc71a7a, 1)` | Direct copy/assignment of a value |
| 699 | `0x71a5d8` | **COPY** | `(ram, 0xc71a88, 4)` | `(ram, 0xc71a88, 4)` | Direct copy/assignment of a value |
| 700 | `0x71a5d8` | **COPY** | `(ram, 0xc71a8c, 4)` | `(ram, 0xc71a8c, 4)` | Direct copy/assignment of a value |
| 701 | `0x71a5d8` | **COPY** | `(ram, 0xc71a90, 4)` | `(ram, 0xc71a90, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_DIV** | Floating-point division |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
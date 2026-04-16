# P-code Listing: `FUN_00710d50`

> **Function:** `FUN_00710d50` | **Entry:** `0x710d50` | **Total ops:** 529

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00710cc0` | `0x710cc0` | — | [method.md](../FUN_00710cc0_0x710cc0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_00541336` | `0x541330` | — | [method.md](../thunk_FUN_00541336_0x541330/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710d5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x710d68` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x710d6a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x710d6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc6a16c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x710d72` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x710d78` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x710d82` | **CBRANCH** | `` | `(ram, 0x71114e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x710d82` | **COPY** | `(unique, 0x1000036b, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x710d90` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x710d90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x710d90` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x710d90` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x710d90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000036b, 4), (unique, 0x1000036f, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x710d90` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x710d90` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x710d90` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x710d90` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x710d90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x710d93` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 19 | `0x710d93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x710d93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x710d96` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x710d96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x710d96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x710da5` | **INT_SDIV** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Signed integer division |
| | | | | | |
| 25 | `0x710dae` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x710db6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000cb, 4)` | Signed integer less-than (<) |
| 27 | `0x710db6` | **CBRANCH** | `` | `(ram, 0x710fa1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x710dc4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 29 | `0x710dc7` | **INT_RIGHT** | `(unique, 0x10000037, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 30 | `0x710dca` | **INT_LEFT** | `(register, 0x18, 4)` | `(unique, 0x10000037, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 31 | `0x710dcd` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x710dd0` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 33 | `0x710dd2` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 34 | `0x710dd5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000003b, 4), (const, 0xff, 4)` | Bitwise AND |
| 35 | `0x710dd5` | **INT_RIGHT** | `(unique, 0x1000003b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x710dd8` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 37 | `0x710dda` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x710ddd` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 39 | `0x710de0` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 40 | `0x710de5` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 41 | `0x710de5` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x710de8` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100000cb, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x710df2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x710df2` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x710df2` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x710df2` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x710df2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x710df2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100000cb, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x710df2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x710df5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x710df7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x710df7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x710dfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x710dfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x710e09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x710e0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x710e0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x710e0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x710e11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x710e11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x710e22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x710e24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x710e24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x710e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x710e27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x710e36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x710e39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x710e3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x710e3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x710e3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x710e3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x710e49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x710e4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x710e56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x710e56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x710e59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x710e59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x710e5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x710e63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x710e69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x710e69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x710e6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x710e6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x710e7f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x710e82` | **CALL** | `` | `(ram, 0x710cc0, 8), (const, 0x6, 4), (const, 0x6, 4)` | Direct function call |
| 86 | `0x710e82` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x710e82` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x710e82` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x710e82` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x710e82` | **COPY** | `(unique, 0x10000363, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x710e95` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x710e95` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fe, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x710e9c` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100000b7, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 94 | `0x710e9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 95 | `0x710e9f` | **SUBPIECE** | `(unique, 0x100000b7, 2)` | `(ram, 0xc4b954, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 96 | `0x710e9f` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x710e9f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x710e9f` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x710e9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x710ea3` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100000b7, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 101 | `0x710ea6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 102 | `0x710ea6` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x710ea6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x710ea6` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x710ea6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x710eaa` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100000b7, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 107 | `0x710ead` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 108 | `0x710ead` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x710ead` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x710ead` | **PTRSUB** | `(unique, 0x1000011a, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x710ead` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x710eb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 113 | `0x710eb1` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x710eb1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x710eb4` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100000b7, 2), (const, 0x4, 2)` | Integer addition |
| | | | | | |
| 116 | `0x710eb7` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x100000b7, 2), (const, 0x5, 2)` | Integer addition |
| | | | | | |
| 117 | `0x710eba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 118 | `0x710eba` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x710eba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x710eba` | **PTRSUB** | `(unique, 0x1000011e, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x710eba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x710ec2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 123 | `0x710ec2` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x710ec2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x710ec2` | **PTRSUB** | `(unique, 0x10000122, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x710ec2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x710ecd` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x710ecd` | **INT_MULT** | `(unique, 0x1000021a, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 129 | `0x710ecd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000021a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x710ed4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 131 | `0x710ed4` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x710ed4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x710eda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 134 | `0x710eda` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x710eda` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x710eda` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x710eda` | **INT_MULT** | `(unique, 0x10000222, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 138 | `0x710eda` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000222, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x710ee1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 140 | `0x710ee1` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x710ee1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x710ee1` | **PTRSUB** | `(unique, 0x1000013a, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x710ee1` | **INT_MULT** | `(unique, 0x1000022a, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 144 | `0x710ee1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000022a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x710ee8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 146 | `0x710ee8` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x710ee8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x710ee8` | **PTRSUB** | `(unique, 0x10000142, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x710ee8` | **INT_MULT** | `(unique, 0x10000232, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 150 | `0x710ee8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000232, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x710eeb` | **INT_ADD** | `(register, 0x14, 4)` | `(ram, 0xc4b954, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 152 | `0x710ef1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 153 | `0x710ef1` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x710ef1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x710ef1` | **PTRSUB** | `(unique, 0x1000014a, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x710ef1` | **INT_MULT** | `(unique, 0x1000023a, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 157 | `0x710ef1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000023a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x710ef8` | **INT_ADD** | `(register, 0xc, 4)` | `(ram, 0xc4b950, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 159 | `0x710f07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 160 | `0x710f07` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(unique, 0x10000373, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x710f07` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(unique, 0x1000037b, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x710f07` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x710f07` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x710f07` | **PTRSUB** | `(unique, 0x10000152, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x710f07` | **INT_MULT** | `(unique, 0x10000242, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 166 | `0x710f07` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4), (unique, 0x10000242, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 167 | `0x710f07` | **COPY** | `(unique, 0x10000373, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 168 | `0x710f07` | **COPY** | `(unique, 0x1000037b, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x710f0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 170 | `0x710f0a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x710f0a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x710f0a` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x710f0a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x710f0a` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x710f0a` | **INT_MULT** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 176 | `0x710f0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4), (unique, 0x1000024a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x710f15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 178 | `0x710f15` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x710f15` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x710f15` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x710f15` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x710f15` | **PTRSUB** | `(unique, 0x10000162, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x710f15` | **INT_MULT** | `(unique, 0x10000252, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 184 | `0x710f15` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000252, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x710f18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 186 | `0x710f18` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x710f18` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x710f18` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x710f18` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x710f18` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x710f18` | **INT_MULT** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 192 | `0x710f18` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4), (unique, 0x1000025a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x710f1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 194 | `0x710f1f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x710f1f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x710f1f` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x710f1f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x710f1f` | **PTRSUB** | `(unique, 0x10000172, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x710f1f` | **INT_MULT** | `(unique, 0x10000262, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 200 | `0x710f1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4), (unique, 0x10000262, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x710f26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 202 | `0x710f26` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x710f26` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x710f26` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x710f26` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x710f26` | **PTRSUB** | `(unique, 0x1000017a, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x710f26` | **INT_MULT** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 208 | `0x710f26` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000026a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x710f2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 210 | `0x710f2d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x710f2d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x710f2d` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x710f2d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x710f2d` | **PTRSUB** | `(unique, 0x10000182, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x710f2d` | **INT_MULT** | `(unique, 0x10000272, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 216 | `0x710f2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000272, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x710f30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 218 | `0x710f30` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x710f30` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x710f30` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x710f30` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x710f30` | **PTRSUB** | `(unique, 0x1000018a, 4)` | `(const, 0x0, 4), (const, 0xc4d9c4, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x710f30` | **INT_MULT** | `(unique, 0x1000027a, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 224 | `0x710f30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000027a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x710f37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 226 | `0x710f37` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x710f37` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x710f37` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x710f37` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x710f37` | **PTRSUB** | `(unique, 0x1000018e, 4)` | `(const, 0x0, 4), (const, 0xc4d9c8, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x710f37` | **INT_MULT** | `(unique, 0x10000282, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 232 | `0x710f37` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4), (unique, 0x10000282, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x710f3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 234 | `0x710f3e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x710f3e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x710f3e` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x710f3e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x710f3e` | **PTRSUB** | `(unique, 0x10000192, 4)` | `(const, 0x0, 4), (const, 0xc4d9cc, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x710f3e` | **INT_MULT** | `(unique, 0x1000028a, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 240 | `0x710f3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4), (unique, 0x1000028a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x710f45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 4)` | Store value to memory address |
| 242 | `0x710f45` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x710f45` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x710f45` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x710f45` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x710f45` | **PTRSUB** | `(unique, 0x10000196, 4)` | `(const, 0x0, 4), (const, 0xc4d9dc, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x710f45` | **INT_MULT** | `(unique, 0x10000292, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 248 | `0x710f45` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000196, 4), (unique, 0x10000292, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x710f4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 250 | `0x710f4b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x710f4b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x710f4b` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x710f4b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x710f4b` | **PTRSUB** | `(unique, 0x1000019a, 4)` | `(const, 0x0, 4), (const, 0xc4d9e8, 4)` | Pointer subtraction or struct field offset access |
| 255 | `0x710f4b` | **INT_MULT** | `(unique, 0x1000029a, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 256 | `0x710f4b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4), (unique, 0x1000029a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x710f55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 258 | `0x710f55` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x710f55` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x710f55` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x710f55` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x710f55` | **PTRSUB** | `(unique, 0x1000019e, 4)` | `(const, 0x0, 4), (const, 0xc4d9ec, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x710f55` | **INT_MULT** | `(unique, 0x100002a2, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 264 | `0x710f55` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4), (unique, 0x100002a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x710f5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 266 | `0x710f5f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x710f5f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x710f5f` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x710f5f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x710f5f` | **PTRSUB** | `(unique, 0x100001a2, 4)` | `(const, 0x0, 4), (const, 0xc4d9f0, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x710f5f` | **INT_MULT** | `(unique, 0x100002aa, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 272 | `0x710f5f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a2, 4), (unique, 0x100002aa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x710f69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 4)` | Store value to memory address |
| 274 | `0x710f69` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x710f69` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x710f69` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x710f69` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x710f69` | **PTRSUB** | `(unique, 0x100001a6, 4)` | `(const, 0x0, 4), (const, 0xc4da00, 4)` | Pointer subtraction or struct field offset access |
| 279 | `0x710f69` | **INT_MULT** | `(unique, 0x100002b2, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 280 | `0x710f69` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4), (unique, 0x100002b2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x710f6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 282 | `0x710f6f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x710f6f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x710f6f` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x710f6f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x710f6f` | **PTRSUB** | `(unique, 0x100001aa, 4)` | `(const, 0x0, 4), (const, 0xc4da0c, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x710f6f` | **INT_MULT** | `(unique, 0x100002ba, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 288 | `0x710f6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100002ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x710f79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 290 | `0x710f79` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x710f79` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x710f79` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x710f79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x710f79` | **PTRSUB** | `(unique, 0x100001ae, 4)` | `(const, 0x0, 4), (const, 0xc4da10, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x710f79` | **INT_MULT** | `(unique, 0x100002c2, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 296 | `0x710f79` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ae, 4), (unique, 0x100002c2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x710f7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 298 | `0x710f7f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x710f7f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x710f7f` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x710f7f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x710f7f` | **PTRSUB** | `(unique, 0x100001b2, 4)` | `(const, 0x0, 4), (const, 0xc4da14, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x710f7f` | **INT_MULT** | `(unique, 0x100002ca, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 304 | `0x710f7f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100002ca, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x710f85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x18, 4)` | Store value to memory address |
| 306 | `0x710f85` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x710f85` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x710f85` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x710f85` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x710f85` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(const, 0x0, 4), (const, 0xc4da24, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x710f85` | **INT_MULT** | `(unique, 0x100002d2, 4)` | `(unique, 0x10000363, 4), (const, 0x9, 4)` | Integer multiplication |
| 312 | `0x710f85` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b6, 4), (unique, 0x100002d2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x710f8b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xffffffff, 4)` | Integer addition |
| 314 | `0x710f8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x710f8f` | **CBRANCH** | `` | `(ram, 0x710df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x710fa1` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 317 | `0x710fa1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x710fa1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x710fa1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x710fa1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x710fa1` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x710fa1` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x710fa1` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x710fa1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x710fa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x710fa9` | **INT_SDIV** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Signed integer division |
| | | | | | |
| 327 | `0x710fb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 328 | `0x710fb4` | **INT_AND** | `(unique, 0x1000005b, 4)` | `(unique, 0x100000d7, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 329 | `0x710fb7` | **CBRANCH** | `` | `(ram, 0x7110de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x710fc0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 331 | `0x710fc0` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 332 | `0x710fc0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x710fc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 334 | `0x710fcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x710fcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x710fce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x710fce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x710fd5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x710fd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 340 | `0x710fde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x710fde` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x710fe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x710fe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x710fe8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000063, 4), (const, 0x6, 4)` | Integer addition |
| 345 | `0x710fe8` | **INT_MULT** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 346 | `0x710fec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| 347 | `0x710fec` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 348 | `0x710fec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x710ff6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 350 | `0x710ff8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x710ff8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x710ffb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x710ffb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x71101b` | **CALL** | `` | `(ram, 0x710cc0, 8), (const, 0x3, 4), (const, 0x3, 4)` | Direct function call |
| 355 | `0x71101b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x71101b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x71101b` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x71101b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x71101b` | **COPY** | `(unique, 0x10000367, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x71102c` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x71102c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000102, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x711035` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 363 | `0x711035` | **SUBPIECE** | `(register, 0x4, 2)` | `(ram, 0xc4b954, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 364 | `0x711035` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x711035` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x711038` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 367 | `0x71103b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 368 | `0x71103b` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x71103b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x71103b` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x71103b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x71103f` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 373 | `0x711042` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 374 | `0x711042` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x711042` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x711042` | **PTRSUB** | `(unique, 0x10000116, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x711042` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x71104d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 379 | `0x71104d` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x71104d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x71104d` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 382 | `0x71104d` | **INT_MULT** | `(unique, 0x10000302, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 383 | `0x71104d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000012a, 4), (unique, 0x10000302, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x71105f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 385 | `0x71105f` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x71105f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x71105f` | **PTRSUB** | `(unique, 0x1000013e, 4)` | `(const, 0x0, 4), (const, 0xc4d960, 4)` | Pointer subtraction or struct field offset access |
| 388 | `0x71105f` | **INT_MULT** | `(unique, 0x1000030a, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 389 | `0x71105f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4), (unique, 0x1000030a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x711062` | **INT_RIGHT** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 391 | `0x711069` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 392 | `0x711069` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x711069` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x711069` | **PTRSUB** | `(unique, 0x10000136, 4)` | `(const, 0x0, 4), (const, 0xc4d95c, 4)` | Pointer subtraction or struct field offset access |
| 395 | `0x711069` | **INT_MULT** | `(unique, 0x10000312, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 396 | `0x711069` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000312, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x711070` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 398 | `0x711073` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000007b, 4), (const, 0xff, 4)` | Bitwise AND |
| 399 | `0x711073` | **INT_RIGHT** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 400 | `0x711076` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x100000ea, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 401 | `0x711079` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 402 | `0x71107b` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 403 | `0x71107e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 404 | `0x711080` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000ee, 4), (const, 0xff, 4)` | Bitwise AND |
| 405 | `0x711080` | **INT_RIGHT** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 406 | `0x711085` | **INT_ADD** | `(register, 0x14, 4)` | `(ram, 0xc4b954, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 407 | `0x711088` | **INT_ADD** | `(register, 0xc, 4)` | `(ram, 0xc4b950, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 408 | `0x71108b` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 409 | `0x711091` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 410 | `0x711097` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 411 | `0x711097` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x711097` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x711097` | **PTRSUB** | `(unique, 0x10000146, 4)` | `(const, 0x0, 4), (const, 0xc4d970, 4)` | Pointer subtraction or struct field offset access |
| 414 | `0x711097` | **INT_MULT** | `(unique, 0x1000031a, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 415 | `0x711097` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000031a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x71109a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 417 | `0x71109a` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x71109a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x71109a` | **PTRSUB** | `(unique, 0x1000014e, 4)` | `(const, 0x0, 4), (const, 0xc4d97c, 4)` | Pointer subtraction or struct field offset access |
| 420 | `0x71109a` | **INT_MULT** | `(unique, 0x10000322, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 421 | `0x71109a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000322, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x7110a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 423 | `0x7110a1` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7110a1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7110a1` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(const, 0x0, 4), (const, 0xc4d980, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x7110a1` | **INT_MULT** | `(unique, 0x1000032a, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 427 | `0x7110a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4), (unique, 0x1000032a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x7110ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 429 | `0x7110ab` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7110ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7110ab` | **PTRSUB** | `(unique, 0x1000015e, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 432 | `0x7110ab` | **INT_MULT** | `(unique, 0x10000332, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 433 | `0x7110ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000332, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x7110b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 435 | `0x7110b5` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7110b5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7110b5` | **PTRSUB** | `(unique, 0x10000166, 4)` | `(const, 0x0, 4), (const, 0xc4d994, 4)` | Pointer subtraction or struct field offset access |
| 438 | `0x7110b5` | **INT_MULT** | `(unique, 0x1000033a, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 439 | `0x7110b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000033a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x7110b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 441 | `0x7110b8` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7110b8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7110b8` | **PTRSUB** | `(unique, 0x1000016e, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 444 | `0x7110b8` | **INT_MULT** | `(unique, 0x10000342, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 445 | `0x7110b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000342, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x7110c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 447 | `0x7110c2` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7110c2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7110c2` | **PTRSUB** | `(unique, 0x10000176, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 450 | `0x7110c2` | **INT_MULT** | `(unique, 0x1000034a, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 451 | `0x7110c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4), (unique, 0x1000034a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x7110d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 453 | `0x7110d8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(unique, 0x10000377, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7110d8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(unique, 0x1000037f, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7110d8` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7110d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7110d8` | **PTRSUB** | `(unique, 0x1000017e, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x7110d8` | **INT_MULT** | `(unique, 0x10000352, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 459 | `0x7110d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000352, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 460 | `0x7110d8` | **COPY** | `(unique, 0x10000377, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 461 | `0x7110d8` | **COPY** | `(unique, 0x1000037f, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x7110db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 463 | `0x7110db` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7110db` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7110db` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7110db` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7110db` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 468 | `0x7110db` | **INT_MULT** | `(unique, 0x1000035a, 4)` | `(unique, 0x10000367, 4), (const, 0x9, 4)` | Integer multiplication |
| 469 | `0x7110db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4), (unique, 0x1000035a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x7110de` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7110de` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x7110de` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7110de` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x7110de` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7110de` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 476 | `0x7110e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 477 | `0x7110eb` | **CBRANCH** | `` | `(ram, 0x710d8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 478 | `0x7110eb` | **COPY** | `(unique, 0x1000036f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x7110f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 480 | `0x7110f4` | **CBRANCH** | `` | `(ram, 0x71114e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x7110f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 482 | `0x7110f8` | **CBRANCH** | `` | `(ram, 0x71114e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x711102` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 484 | `0x711102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x711102` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 486 | `0x711102` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x711102` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x711102` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x711102` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x711102` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x711105` | **CALL** | `` | `(ram, 0x541330, 8)` | Direct function call |
| 492 | `0x711105` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x711105` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x711105` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x711105` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x71111b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x1000012e, 4), (ram, 0xc4b9...` | Direct function call |
| 497 | `0x71111b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x71111b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x71111b` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x71111b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x71111b` | **PTRSUB** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 502 | `0x711123` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 503 | `0x711125` | **CBRANCH** | `` | `(ram, 0x711142, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x711135` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x10000106,...` | Direct function call |
| 505 | `0x711135` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x711135` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x711135` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x711135` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x711135` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 510 | `0x71113d` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 511 | `0x71113d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x71113d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x71113d` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x71113d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x711142` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 516 | `0x711142` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x711142` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 518 | `0x711148` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x71114e` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x71114e` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x71114e` | **MULTIEQUAL** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x71114e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 523 | `0x711150` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x711159` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 525 | `0x711159` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 526 | `0x711159` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 527 | `0x711159` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 528 | `0x711159` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_SDIV** | Signed integer division |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
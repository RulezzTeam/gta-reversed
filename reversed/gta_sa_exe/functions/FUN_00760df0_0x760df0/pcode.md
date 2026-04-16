# P-code Listing: `FUN_00760df0`

> **Function:** `FUN_00760df0` | **Entry:** `0x760df0` | **Total ops:** 306

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007588d0` | `0x7588d0` | — | [method.md](../FUN_007588d0_0x7588d0/method.md) | No |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_007fc320` | `0x7fc320` | — | [method.md](../FUN_007fc320_0x7fc320/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| uint | uint | — |
| float * | float | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x760df0` | **COPY** | `(unique, 0x1000023a, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x760dff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x760e01` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x760e01` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x760e07` | **CBRANCH** | `` | `(ram, 0x760f59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x760e13` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x760e13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x760e13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x760e16` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 9 | `0x760e16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x760e16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x760e19` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x760e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x760e19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x760e1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x760e1e` | **CBRANCH** | `` | `(ram, 0x760e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x760e20` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 17 | `0x760e20` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x760e20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x760e24` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(stack, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 20 | `0x760e24` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x760e24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 22 | `0x760e24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x760e28` | **CBRANCH** | `` | `(ram, 0x760e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x760e2a` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 25 | `0x760e2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x760e2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x760e2d` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 28 | `0x760e2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x760e2d` | **FLOAT_MULT** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 30 | `0x760e2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x760e30` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 32 | `0x760e3b` | **CBRANCH** | `` | `(ram, 0x760e41, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x760e3d` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x10000292, 4), (const, 0x2, 4)` | Integer addition |
| 34 | `0x760e3d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x760e3d` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 36 | `0x760e3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 37 | `0x760e3d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x760e3d` | **CAST** | `(unique, 0x10000292, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 39 | `0x760e3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x760e41` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 41 | `0x760e41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x760e41` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x760e41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x760e44` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x1000029e, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x760e44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x760e44` | **CAST** | `(unique, 0x1000029e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 47 | `0x760e44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x760e47` | **INT_LEFT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 49 | `0x760e4c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 50 | `0x760e4f` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 51 | `0x760e51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x760e51` | **INT_AND** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x760e54` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x100002a6, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x760e54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 55 | `0x760e54` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x760e54` | **CAST** | `(unique, 0x100002a6, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 57 | `0x760e54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x760e57` | **CBRANCH** | `` | `(ram, 0x760e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x760e59` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x100002ae, 4), (const, 0x2, 4)` | Integer addition |
| 60 | `0x760e59` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x760e59` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 62 | `0x760e59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 63 | `0x760e59` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x760e59` | **CAST** | `(unique, 0x100002ae, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 65 | `0x760e59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x760e5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000042, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x760e5d` | **INT_AND** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| 68 | `0x760e5d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x760e60` | **CBRANCH** | `` | `(ram, 0x760f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x760e67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7588d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 71 | `0x760e67` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x760e67` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x760e6c` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002b6, 4), (const, 0x2, 4)` | Integer addition |
| 74 | `0x760e6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x760e6c` | **CAST** | `(unique, 0x100002b6, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 76 | `0x760e6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x760e72` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 78 | `0x760e75` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0xfff, 4)` | Bitwise AND |
| 79 | `0x760e75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x760e7a` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002be, 4), (const, 0x2, 4)` | Integer addition |
| 81 | `0x760e7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 82 | `0x760e7a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x760e7a` | **CAST** | `(unique, 0x100002be, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 84 | `0x760e7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x760e7d` | **CBRANCH** | `` | `(ram, 0x760e8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x760e7f` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x60, 1)` | Bitwise OR |
| | | | | | |
| 87 | `0x760e83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x760e83` | **INT_AND** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x760e86` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x100002fe, 4), (const, 0x2, 4)` | Integer addition |
| 90 | `0x760e86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 91 | `0x760e86` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x760e86` | **CAST** | `(unique, 0x100002fe, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 93 | `0x760e86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x760e8a` | **BRANCH** | `` | `(ram, 0x760f99, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x760e8f` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 96 | `0x760e8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x760e8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x760e93` | **CALL** | `(unique, 0x100002ca, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 99 | `0x760e93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x760e93` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x760e93` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x760e98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x760e98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x760e9e` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100002ce, 4), (const, 0x20001, 4)` | Bitwise AND |
| 105 | `0x760e9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x760e9e` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x760ea4` | **CBRANCH** | `` | `(ram, 0x760f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x760eaa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x760eaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x760ead` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x760eaf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x760eaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x760eb4` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x760eb8` | **FLOAT_MULT** | `(unique, 0x10000072, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x760eca` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (unique, 0x100000ae, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x760ed2` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x760ed4` | **FLOAT_ADD** | `(unique, 0x100002d2, 4)` | `(unique, 0x1000008a, 4), (unique, 0x10000076, 4)` | Floating-point addition |
| 118 | `0x760ed4` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x760ee6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100002d6, 4), (const, 0x3f8cccce, 4)` | Signed integer less-than (<) |
| 120 | `0x760ee6` | **CBRANCH** | `` | `(ram, 0x760f4e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 121 | `0x760ee6` | **CAST** | `(unique, 0x100002d6, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x760eee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3f666665, 4), (unique, 0x100002da, 4)` | Signed integer less-than (<) |
| 123 | `0x760eee` | **CBRANCH** | `` | `(ram, 0x760f4e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 124 | `0x760eee` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x760ef0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x760ef0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x760ef3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x760ef3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x760ef6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x760ef6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x760efb` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x760eff` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x760f01` | **FLOAT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4), (unique, 0x10000126, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x760f05` | **FLOAT_MULT** | `(unique, 0x10000102, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x760f07` | **FLOAT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x10000102, 4), (unique, 0x100000ee, 4)` | Floating-point addition |
| 136 | `0x760f07` | **CAST** | `(unique, 0x100000fa, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x760f19` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100002e2, 4), (const, 0x3f8cccce, 4)` | Signed integer less-than (<) |
| 138 | `0x760f19` | **CBRANCH** | `` | `(ram, 0x760f4e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 139 | `0x760f19` | **CAST** | `(unique, 0x100002e2, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x760f1d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3f666665, 4), (unique, 0x100002e6, 4)` | Signed integer less-than (<) |
| 141 | `0x760f1d` | **CBRANCH** | `` | `(ram, 0x760f4e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 142 | `0x760f1d` | **CAST** | `(unique, 0x100002e6, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x760f1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x760f1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x760f22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x760f22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x760f25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x760f25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x760f2a` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x760f2e` | **FLOAT_MULT** | `(unique, 0x10000162, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x760f30` | **FLOAT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x10000162, 4), (unique, 0x1000019e, 4)` | Floating-point addition |
| | | | | | |
| 152 | `0x760f34` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x760f36` | **FLOAT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x1000017a, 4), (unique, 0x10000166, 4)` | Floating-point addition |
| 154 | `0x760f36` | **CAST** | `(unique, 0x10000172, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x760f48` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100002ee, 4), (const, 0x3f8cccce, 4)` | Signed integer less-than (<) |
| 156 | `0x760f48` | **CBRANCH** | `` | `(ram, 0x760f4e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 157 | `0x760f48` | **CAST** | `(unique, 0x100002ee, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x760f4c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x3f666665, 4), (unique, 0x100002f2, 4)` | Signed integer less-than (<) |
| 159 | `0x760f4c` | **CBRANCH** | `` | `(ram, 0x760f52, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 160 | `0x760f4c` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x760f4e` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(unique, 0x100002f6, 4), (const, 0x2, 4)` | Integer addition |
| 162 | `0x760f4e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x760f4e` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x40, 1)` | Bitwise OR |
| 164 | `0x760f4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 165 | `0x760f4e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x760f4e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000082, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x760f4e` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 168 | `0x760f4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x760f52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 170 | `0x760f52` | **INT_AND** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| 171 | `0x760f52` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x760f52` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (unique, 0x10000172, 4)...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x760f57` | **BRANCH** | `` | `(ram, 0x760f99, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x760f5f` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(ram, 0xc97b24, 4), (const, 0x4, 4)` | Integer addition |
| 175 | `0x760f5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x760f5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x760f62` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 178 | `0x760f62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x760f62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x760f65` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 181 | `0x760f65` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 182 | `0x760f67` | **CBRANCH** | `` | `(ram, 0x760f77, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x760f69` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000256, 4), (const, 0x1, 4)` | Integer addition |
| 184 | `0x760f69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x760f69` | **CAST** | `(unique, 0x10000256, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 186 | `0x760f69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x760f6c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 188 | `0x760f6f` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 189 | `0x760f72` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x1000025e, 4), (const, 0x1, 4)` | Integer addition |
| 190 | `0x760f72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 191 | `0x760f72` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x760f72` | **CAST** | `(unique, 0x1000025e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 193 | `0x760f72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x760f75` | **BRANCH** | `` | `(ram, 0x760f87, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x760f77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 196 | `0x760f77` | **INT_AND** | `(unique, 0x100001c6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 197 | `0x760f79` | **CBRANCH** | `` | `(ram, 0x760f87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x760f7b` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000246, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x760f7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x760f7b` | **CAST** | `(unique, 0x10000246, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 201 | `0x760f7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x760f7e` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 203 | `0x760f81` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 204 | `0x760f84` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x1000024e, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x760f84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 206 | `0x760f84` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x760f84` | **CAST** | `(unique, 0x1000024e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 208 | `0x760f84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x760f87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ca, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x760f87` | **INT_AND** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| 211 | `0x760f87` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x760f89` | **CBRANCH** | `` | `(ram, 0x760f8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x760f8b` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000266, 4), (const, 0x2, 4)` | Integer addition |
| 214 | `0x760f8b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x760f8b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 216 | `0x760f8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 217 | `0x760f8b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x760f8b` | **CAST** | `(unique, 0x10000266, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 219 | `0x760f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x760f8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ce, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x760f8f` | **INT_AND** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| 222 | `0x760f8f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x760f91` | **CBRANCH** | `` | `(ram, 0x760f97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x760f93` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x1000026e, 4), (const, 0x2, 4)` | Integer addition |
| 225 | `0x760f93` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x760f93` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 227 | `0x760f93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 228 | `0x760f93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x760f93` | **CAST** | `(unique, 0x1000026e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 230 | `0x760f93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x760f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 232 | `0x760f97` | **INT_AND** | `(unique, 0x100001d2, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| 233 | `0x760f97` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x760f99` | **CBRANCH** | `` | `(ram, 0x760f9f, 1), (unique, 0x1000020b, 1)` | Conditional branch based on boolean condition |
| 235 | `0x760f99` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x760f99` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x760f99` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x760f99` | **BOOL_NEGATE** | `(unique, 0x1000020b, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 239 | `0x760f9b` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(unique, 0x10000306, 4), (const, 0x2, 4)` | Integer addition |
| 240 | `0x760f9b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x760f9b` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 242 | `0x760f9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 243 | `0x760f9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x760f9b` | **CAST** | `(unique, 0x10000306, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 245 | `0x760f9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x760f9f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x760f9f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 248 | `0x760fa6` | **CALL** | `` | `(ram, 0x7fc320, 8), (const, 0x1c, 4), (unique, 0x7600, 4)` | Direct function call |
| 249 | `0x760fa6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x760fa6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x760fa6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x760fb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x760fb4` | **CBRANCH** | `` | `(ram, 0x760ffa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x760fbc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x760fc3` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 256 | `0x760fc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x760fc3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x10, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 258 | `0x760fc3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x760fc3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x760fc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x760fcd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x760fce` | **CBRANCH** | `` | `(ram, 0x760fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x760fd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x760fd1` | **CBRANCH** | `` | `(ram, 0x760fe1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x760fd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x760fd4` | **CBRANCH** | `` | `(ram, 0x760ffa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x760fd6` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x10000332, 4), (const, 0x3, 4)` | Integer addition |
| 268 | `0x760fd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x760fd6` | **CAST** | `(unique, 0x10000332, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 270 | `0x760fd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x760fd9` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 272 | `0x760fdb` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(unique, 0x1000033a, 4), (const, 0x3, 4)` | Integer addition |
| 273 | `0x760fdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 274 | `0x760fdb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x760fdb` | **CAST** | `(unique, 0x1000033a, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 276 | `0x760fdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x760fe0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 278 | `0x760fe0` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x760fe1` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x10000322, 4), (const, 0x3, 4)` | Integer addition |
| 280 | `0x760fe1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x760fe1` | **CAST** | `(unique, 0x10000322, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 282 | `0x760fe1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x760fe4` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 284 | `0x760fe6` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 285 | `0x760fe8` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000032a, 4), (const, 0x3, 4)` | Integer addition |
| 286 | `0x760fe8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 287 | `0x760fe8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x760fe8` | **CAST** | `(unique, 0x1000032a, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 289 | `0x760fe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x760fed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 291 | `0x760fed` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x760fee` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x10000312, 4), (const, 0x3, 4)` | Integer addition |
| 293 | `0x760fee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x760fee` | **CAST** | `(unique, 0x10000312, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 295 | `0x760fee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x760ff1` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 297 | `0x760ff4` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 298 | `0x760ff7` | **INT_ADD** | `(unique, 0x1000031e, 4)` | `(unique, 0x1000031a, 4), (const, 0x3, 4)` | Integer addition |
| 299 | `0x760ff7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 300 | `0x760ff7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x760ff7` | **CAST** | `(unique, 0x1000031a, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 302 | `0x760ff7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x760ffa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x760ffc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 305 | `0x760ffc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_AND** | Bitwise AND |
| **INT_XOR** | Bitwise exclusive OR |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
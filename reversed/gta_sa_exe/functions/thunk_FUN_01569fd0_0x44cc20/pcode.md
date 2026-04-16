# P-code Listing: `thunk_FUN_01569fd0`

> **Function:** `thunk_FUN_01569fd0` | **Entry:** `0x44cc20` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1569fd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa45d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1569fdb` | **CBRANCH** | `` | `(ram, 0x156a0f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1569fe1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f0, 4), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x1569fe1` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1569fe1` | **INDIRECT** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1569fe1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x1569fe1` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1569fe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1569fea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x1569fec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f4, 4), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x1569fec` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1569fec` | **INDIRECT** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1569fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x1569fec` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1569ff0` | **CBRANCH** | `` | `(ram, 0x156a060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1569ffa` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x156a010` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (const, 0x155ffe0, 4), (register, 0x1...` | Direct function call |
| 17 | `0x156a010` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x156a010` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x156a010` | **INDIRECT** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x156a013` | **INT_SEXT** | `(unique, 0x78200, 8)` | `(register, 0x0, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x156a013` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x4, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x156a013` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78200, 8), (unique, 0x78300, 8)` | Integer multiplication |
| 23 | `0x156a013` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100000e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x156a013` | **INT_RIGHT** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000f8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x156a013` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x156a015` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 27 | `0x156a01a` | **INT_SRIGHT** | `(unique, 0x100000a3, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 28 | `0x156a01d` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100000a3, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x156a027` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x3c, 4)` | Signed integer division |
| | | | | | |
| 30 | `0x156a030` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 31 | `0x156a033` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4), (const, 0xe, 4)` | Integer addition |
| 32 | `0x156a033` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x156a045` | **INT_LEFT** | `(unique, 0x9bb00, 4)` | `(ram, 0x1560558, 4), (const, 0x9, 1)` | Left bit shift |
| 34 | `0x156a045` | **INT_RIGHT** | `(unique, 0x9bd00, 4)` | `(ram, 0x1560558, 4), (const, 0x17, 1)` | Unsigned (logical) right bit shift |
| 35 | `0x156a045` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x9bb00, 4), (unique, 0x9bd00, 4)` | Bitwise OR |
| | | | | | |
| 36 | `0x156a049` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 37 | `0x156a049` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 38 | `0x156a04d` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x6600, 4), (register, 0x18,...` | Direct function call |
| 39 | `0x156a04d` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x156a04d` | **INDIRECT** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x156a052` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000104, 4), (const, 0x1, 1)` | Store value to memory address |
| 42 | `0x156a052` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x156a052` | **INDIRECT** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156a052` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x156a052` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x156a059` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000108, 4), (const, 0x1, 1)` | Store value to memory address |
| 47 | `0x156a059` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x156a059` | **INDIRECT** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x156a059` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x156a059` | **CAST** | `(unique, 0x10000108, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x156a060` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x156a060` | **MULTIEQUAL** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (ram, 0x1560558, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x156a062` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x156a065` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x156a06d` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x156a072` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x156a077` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 58 | `0x156a077` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x156a077` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x156a077` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x156a077` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x156a077` | **MULTIEQUAL** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (ram, 0x1560558, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x156a077` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x156a077` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x156a07a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x156a07c` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (const, 0x2a, 4)` | Integer addition |
| 67 | `0x156a07c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x156a07c` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x156a07c` | **INDIRECT** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x156a07c` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 71 | `0x156a07c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x156a080` | **CBRANCH** | `` | `(ram, 0x156a0e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x156a082` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (unique, 0x17200, 4)` | Integer addition |
| 74 | `0x156a082` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x156a082` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x156a082` | **CAST** | `(unique, 0x10000114, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| 77 | `0x156a082` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x156a088` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x1000011c, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 79 | `0x156a088` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x156a088` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 81 | `0x156a088` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x156a08e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000124, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 83 | `0x156a08e` | **CAST** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x156a090` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 85 | `0x156a093` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 86 | `0x156a094` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 87 | `0x156a096` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x156a09a` | **CBRANCH** | `` | `(ram, 0x156a0a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x156a09c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x156a09c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x156a09f` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (unique, 0x17200, 4)` | Integer addition |
| 92 | `0x156a09f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x156a09f` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x156a09f` | **CAST** | `(unique, 0x10000128, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| 95 | `0x156a09f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x156a0a5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x156a0af` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| 98 | `0x156a0af` | **CBRANCH** | `` | `(ram, 0x156a0c8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x156a0b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x156a0b4` | **CBRANCH** | `` | `(ram, 0x156a0d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x156a0be` | **CALL** | `` | `(ram, 0x821bb5, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 102 | `0x156a0be` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x156a0be` | **INDIRECT** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x156a0be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x156a0be` | **COPY** | `(unique, 0x100000b0, 4)` | `(const, 0x859a78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x156a0c6` | **BRANCH** | `` | `(ram, 0x156a0d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x156a0cf` | **CALL** | `` | `(ram, 0x821bb5, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 108 | `0x156a0cf` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x156a0cf` | **INDIRECT** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x156a0cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x156a0cf` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0x859508, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x156a0d7` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (const, 0x2a, 4)` | Integer addition |
| 113 | `0x156a0d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 114 | `0x156a0d7` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x156a0d7` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x156a0d7` | **INDIRECT** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x156a0d7` | **MULTIEQUAL** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (ram, 0x1560558, 4), (ram, 0x1560558...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x156a0d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x156a0d7` | **CAST** | `(unique, 0x10000130, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 120 | `0x156a0d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x156a0db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000138, 4), (const, 0x1, 1)` | Store value to memory address |
| 122 | `0x156a0db` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x156a0db` | **INDIRECT** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x156a0db` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x156a0db` | **CAST** | `(unique, 0x10000138, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x156a0e2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x156a0e2` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x156a0e2` | **MULTIEQUAL** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (ram, 0x1560558, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x156a0e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x156a0e6` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x156a0e9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x156a0ec` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 133 | `0x156a0ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x156a0f1` | **CBRANCH** | `` | `(ram, 0x156a077, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x156a0f6` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x156a0f6` | **MULTIEQUAL** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4), (ram, 0x1560558, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x156a0f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 138 | `0x156a0f8` | **COPY** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1)` | Direct copy/assignment of a value |
| 139 | `0x156a0f8` | **COPY** | `(ram, 0x1560558, 4)` | `(ram, 0x1560558, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ADD** | Integer addition |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00727a00`

> **Function:** `FUN_00727a00` | **Entry:** `0x727a00` | **Total ops:** 169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727a00` | **COPY** | `(unique, 0x100000b8, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x727a0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x727a10` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3 | `0x727a10` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x727a10` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x727a12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x727a12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x727a15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 8 | `0x727a15` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x727a15` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x727a15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x727a18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 12 | `0x727a18` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x727a18` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x727a18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x727a21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc80464, 4)` | Store value to memory address |
| 16 | `0x727a21` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x727a21` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x727a21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x727a28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 20 | `0x727a28` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x727a28` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x727a28` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x727a2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 4)` | Store value to memory address |
| 24 | `0x727a2f` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x727a2f` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x727a2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x727a39` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x727a39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x727a3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x727a3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x727a41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 32 | `0x727a41` | **PIECE** | `(unique, 0x1000001c, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 33 | `0x727a43` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x727a43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x727a4a` | **PIECE** | `(unique, 0x1000001e, 3)` | `(unique, 0x1000001c, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 36 | `0x727a4f` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x1000001e, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 37 | `0x727a51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 38 | `0x727a51` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x727a51` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x727a51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x727a54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x727a54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x727a57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 44 | `0x727a57` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x727a57` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x727a57` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x727a5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x727a5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x727a5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 50 | `0x727a5d` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x727a5d` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x727a5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x727a60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 54 | `0x727a60` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x727a60` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x727a60` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x727a69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc80464, 4)` | Store value to memory address |
| 58 | `0x727a69` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x727a69` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x727a69` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x727a74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| 62 | `0x727a74` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x727a74` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x727a74` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x727a7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 66 | `0x727a7b` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x727a7b` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x727a7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x727a7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x727a7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x727a84` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x727a84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x727a87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 74 | `0x727a87` | **PIECE** | `(unique, 0x10000021, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 75 | `0x727a89` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x727a89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x727a90` | **PIECE** | `(unique, 0x10000023, 3)` | `(unique, 0x10000021, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 78 | `0x727a95` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x10000023, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 79 | `0x727a9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 80 | `0x727a9b` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x727a9b` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x727a9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x727a9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x727a9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x727aa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 86 | `0x727aa1` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x727aa1` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x727aa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x727aa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x727aa4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x727aa7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 92 | `0x727aa7` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x727aa7` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x727aa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x727aaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 96 | `0x727aaa` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x727aaa` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x727aaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x727ab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc80464, 4)` | Store value to memory address |
| 100 | `0x727ab3` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x727ab3` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x727ab3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x727aba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x34, 4)` | Store value to memory address |
| 104 | `0x727aba` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x727aba` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x727aba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x727ac1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x38, 4)` | Store value to memory address |
| 108 | `0x727ac1` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x727ac1` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x727ac1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x727ac4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x727ac4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x727aca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x727aca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x727acd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 116 | `0x727acd` | **PIECE** | `(unique, 0x10000026, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 117 | `0x727acf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x727acf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x727ad6` | **PIECE** | `(unique, 0x10000028, 3)` | `(unique, 0x10000026, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 120 | `0x727adb` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x10000028, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 121 | `0x727add` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 122 | `0x727add` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x727add` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x727add` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x727ae0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x727ae2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 127 | `0x727ae2` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x727ae2` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x727ae2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x727ae5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x727ae5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x727ae8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 133 | `0x727ae8` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x727ae8` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x727ae8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x727aeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 137 | `0x727aeb` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x727aeb` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x727aeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x727af8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc80464, 4)` | Store value to memory address |
| 141 | `0x727af8` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x727af8` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x727af8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x727aff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 145 | `0x727aff` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x727aff` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x727aff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x727b06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 4)` | Store value to memory address |
| 149 | `0x727b06` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x727b06` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x727b06` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x727b09` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x727b09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x727b0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x727b0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 156 | `0x727b13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 157 | `0x727b13` | **PIECE** | `(unique, 0x1000002b, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 158 | `0x727b15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x727b15` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x727b1c` | **PIECE** | `(unique, 0x1000002d, 3)` | `(unique, 0x1000002b, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 161 | `0x727b21` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x1000002d, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 162 | `0x727b23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 163 | `0x727b23` | **INDIRECT** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x727b23` | **INDIRECT** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x727b23` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x727b27` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 167 | `0x727b27` | **COPY** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| 168 | `0x727b27` | **COPY** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
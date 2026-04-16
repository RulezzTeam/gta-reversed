# P-code Listing: `FUN_0070e1c0`

> **Function:** `FUN_0070e1c0` | **Entry:** `0x70e1c0` | **Total ops:** 170

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70e1c0` | **COPY** | `(unique, 0x100000c4, 4)` | `(ram, 0xc4b8d0, 4)` | Direct copy/assignment of a value |
| 1 | `0x70e1c0` | **COPY** | `(unique, 0x100000c8, 4)` | `(ram, 0xc4b8d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x70e1d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x70e1d8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4 | `0x70e1d8` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x70e1d8` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x70e1da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x70e1da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x70e1dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 9 | `0x70e1dd` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x70e1dd` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x70e1dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x70e1e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x70e1e0` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x70e1e0` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x70e1e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x70e1e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x70e1e3` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x70e1e3` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x70e1e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x70e1f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x70e1f3` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x70e1f3` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x70e1f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x70e1f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x70e1f6` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x70e1f6` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x70e1f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x70e1f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x70e1f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x70e1fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x70e1fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x70e201` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 33 | `0x70e201` | **PIECE** | `(unique, 0x10000024, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 34 | `0x70e203` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x70e203` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x70e20a` | **PIECE** | `(unique, 0x10000026, 3)` | `(unique, 0x10000024, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 37 | `0x70e20f` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x10000026, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 38 | `0x70e211` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 39 | `0x70e211` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x70e211` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x70e211` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x70e214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x70e214` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x70e217` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 45 | `0x70e217` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x70e217` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x70e217` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x70e21a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x70e21a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x70e21d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 51 | `0x70e21d` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x70e21d` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x70e21d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x70e220` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 55 | `0x70e220` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70e220` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70e220` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x70e227` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 59 | `0x70e227` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x70e227` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x70e227` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x70e22a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x70e22a` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x70e22a` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x70e22a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x70e236` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 67 | `0x70e236` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x70e236` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x70e236` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x70e239` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x70e239` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x70e23c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x70e23c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x70e240` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 75 | `0x70e240` | **PIECE** | `(unique, 0x10000029, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 76 | `0x70e242` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x70e242` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x70e249` | **PIECE** | `(unique, 0x1000002b, 3)` | `(unique, 0x10000029, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 79 | `0x70e24e` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x1000002b, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 80 | `0x70e254` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 81 | `0x70e254` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70e254` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70e254` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x70e257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x70e257` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x70e25a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 87 | `0x70e25a` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70e25a` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x70e25a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x70e25d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x70e25d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x70e260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 93 | `0x70e260` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x70e260` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x70e260` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x70e263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 97 | `0x70e263` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x70e263` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x70e263` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x70e266` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 101 | `0x70e266` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70e266` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70e266` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x70e269` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 105 | `0x70e269` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x70e269` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x70e269` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x70e26c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 109 | `0x70e26c` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x70e26c` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x70e26c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x70e271` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x70e271` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x70e277` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x70e277` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x70e27a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 117 | `0x70e27a` | **PIECE** | `(unique, 0x1000002e, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 118 | `0x70e27c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x70e27c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x70e283` | **PIECE** | `(unique, 0x10000030, 3)` | `(unique, 0x1000002e, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 121 | `0x70e288` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x10000030, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 122 | `0x70e28a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 123 | `0x70e28a` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70e28a` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x70e28a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x70e28d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x70e28f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 128 | `0x70e28f` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70e28f` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70e28f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x70e292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x70e292` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x70e295` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 134 | `0x70e295` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x70e295` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x70e295` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x70e298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 138 | `0x70e298` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x70e298` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x70e298` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x70e29f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 142 | `0x70e29f` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x70e29f` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x70e29f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x70e2a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x70e2a2` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x70e2a2` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x70e2a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x70e2a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 150 | `0x70e2a5` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x70e2a5` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x70e2a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x70e2aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x70e2aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x70e2ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x70e2ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 157 | `0x70e2b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 158 | `0x70e2b2` | **PIECE** | `(unique, 0x10000033, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 159 | `0x70e2b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x70e2b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x70e2bb` | **PIECE** | `(unique, 0x10000035, 3)` | `(unique, 0x10000033, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 162 | `0x70e2c1` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x10000035, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 163 | `0x70e2c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 164 | `0x70e2c4` | **INDIRECT** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x70e2c4` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x70e2c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x70e2c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 168 | `0x70e2c8` | **COPY** | `(ram, 0xc4b8d0, 4)` | `(ram, 0xc4b8d0, 4)` | Direct copy/assignment of a value |
| 169 | `0x70e2c8` | **COPY** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4)` | Direct copy/assignment of a value |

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
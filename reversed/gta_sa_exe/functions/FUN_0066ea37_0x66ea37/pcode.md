# P-code Listing: `FUN_0066ea37`

> **Function:** `FUN_0066ea37` | **Entry:** `0x66ea37` | **Total ops:** 180

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |
| `thunk_FUN_00409aed` | `0x41b7c0` | — | [method.md](../thunk_FUN_00409aed_0x41b7c0/method.md) | No |
| `FUN_0041b860` | `0x41b860` | — | [method.md](../FUN_0041b860_0x41b860/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66ea3d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x66ea3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x66ea4e` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| 3 | `0x66ea4e` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x66ea4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000df, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x66ea4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x66ea4e` | **COPY** | `(unique, 0x100000df, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x66ea57` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000006...` | Store value to memory address |
| 8 | `0x66ea57` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x66ea57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x66ea57` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0x8700a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x66ea5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x66ea5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x66ea62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x66ea62` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x66ea62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x66ea64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x66ea64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x66ea67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 19 | `0x66ea67` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x66ea67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x66ea67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x66ea6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x66ea6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x66ea71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x66ea71` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x66ea71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x66ea71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x66ea7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 29 | `0x66ea7c` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x66ea7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x66ea7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x66ea83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 33 | `0x66ea83` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x66ea83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x66ea83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x66ea8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 37 | `0x66ea8a` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x66ea8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x66ea8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x66ea8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 41 | `0x66ea8d` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x66ea8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x66ea8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x66ea90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e3, 4), (const, 0xfff...` | Store value to memory address |
| 45 | `0x66ea90` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x66ea90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x66ea90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x66ea90` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x66ea96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e7, 4), (const, 0xfff...` | Store value to memory address |
| 50 | `0x66ea96` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x66ea96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x66ea96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x66ea96` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x66ea9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| 55 | `0x66ea9c` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x66ea9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x66ea9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x66eaa1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x28, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 59 | `0x66eaa7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x20, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 60 | `0x66eaad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x66eaad` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x66eaad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x66eaad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x66eab0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x66eab0` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x66eab0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x66eab0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x66eab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x66eab3` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x66eab3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x66eab3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x66eab6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| 73 | `0x66eab6` | **INT_AND** | `(unique, 0x10000062, 1)` | `(stack, 0x28, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 74 | `0x66eab9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x66eab9` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x66eab9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x66eab9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x66eab9` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x66eabc` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000ef, 4), (const, 0x49, 4)` | Integer addition |
| 80 | `0x66eabc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x66eabc` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x66eabc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x66eabc` | **CAST** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 84 | `0x66eabc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x66eabf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x66eabf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x66eac2` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 88 | `0x66eac5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x66eac8` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 90 | `0x66eaca` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff6, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x66eacd` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 92 | `0x66eacf` | **INT_NOTEQUAL** | `(unique, 0x1000002f, 1)` | `(unique, 0x10000062, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x66ead5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 94 | `0x66ead5` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x66ead5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x66ead5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x66ead8` | **CBRANCH** | `` | `(ram, 0x66eaec, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x66eada` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000005e, 4)` | Bitwise OR |
| 99 | `0x66eada` | **INT_AND** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0xffffff96, 4)` | Bitwise AND |
| | | | | | |
| 100 | `0x66eadd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 101 | `0x66eadd` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x66eadd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x66eadd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x66eae0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x66eae0` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x66eae0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x66eae0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x66eae3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x66eae3` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x66eae3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x66eae3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x66eae6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x66eae6` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x66eae6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x66eae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x66eae9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x66eae9` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x66eae9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x66eae9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x66eaec` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x66eaec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x66eaee` | **CALL** | `(unique, 0x100000f7, 4)` | `(ram, 0x41b7c0, 8), (const, 0x64, 4)` | Direct function call |
| 123 | `0x66eaee` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x66eaee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x66eaee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x66eaee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x66eaf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x66eaf8` | **CBRANCH** | `` | `(ram, 0x66eafe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x66eafa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x66eafa` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x66eafa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x66eafc` | **BRANCH** | `` | `(ram, 0x66eb00, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x66eafe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x66eb00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x66eb00` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x66eb00` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x66eb02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 138 | `0x66eb02` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x66eb02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x66eb02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x66eb05` | **CALL** | `(unique, 0x100000fb, 4)` | `(ram, 0x41b860, 8), (const, 0x24, 4)` | Direct function call |
| 142 | `0x66eb05` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x66eb05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x66eb05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x66eb05` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x66eb0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x66eb0f` | **CBRANCH** | `` | `(ram, 0x66eb2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x66eb11` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x66eb11` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x66eb13` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000055, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x66eb16` | **COPY** | `(register, 0x8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x66eb1b` | **BRANCH** | `` | `(ram, 0x66eb20, 1)` | Unconditional jump to target address |
| 153 | `0x66eb1b` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x66eb20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ff, 4), (const, 0xfff...` | Store value to memory address |
| 155 | `0x66eb20` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x66eb20` | **MULTIEQUAL** | `(unique, 0x10000055, 4)` | `(unique, 0x100000db, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x66eb20` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x66eb20` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x66eb20` | **CAST** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x66eb28` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 161 | `0x66eb28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x66eb29` | **CBRANCH** | `` | `(ram, 0x66eb20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x66eb2d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x66eb2f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x66eb2f` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x66eb33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 167 | `0x66eb33` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x66eb33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x66eb36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000103, 4), (const, 0xfff...` | Store value to memory address |
| 170 | `0x66eb36` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x66eb36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x66eb36` | **CAST** | `(unique, 0x10000103, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x66eb41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8a5f44, 4)` | Store value to memory address |
| 174 | `0x66eb41` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x66eb41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x66eb48` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x66eb52` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 178 | `0x66eb52` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |
| 179 | `0x66eb52` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
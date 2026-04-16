# P-code Listing: `FUN_00464500`

> **Function:** `FUN_00464500` | **Entry:** `0x464500` | **Total ops:** 208

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| ushort * | ushort | — |
| uint | uint | — |
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464500` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x464500` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x464500` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x464503` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x46450a` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 5 | `0x46450a` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x46450d` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x46450e` | **INT_EQUAL** | `(unique, 0x1000007c, 1)` | `(unique, 0x10000077, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x464510` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x464510` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 10 | `0x464510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x464513` | **CBRANCH** | `` | `(ram, 0x46469f, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 12 | `0x464513` | **MULTIEQUAL** | `(unique, 0x10000077, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x464513` | **MULTIEQUAL** | `(unique, 0x10000078, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x46452d` | **BRANCHIND** | `` | `(unique, 0x10000077, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 15 | `0x464534` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x464534` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x464534` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x464537` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x464539` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x46453c` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x46453c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 22 | `0x46453c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x46453f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 24 | `0x464541` | **BRANCH** | `` | `(ram, 0x464687, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x464546` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x464546` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x464546` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x464549` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x46454c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x46454f` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 31 | `0x46454f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 32 | `0x46454f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x464552` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x464555` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x10000102, 4), (register, 0x0, 4)` | Integer addition |
| 35 | `0x464555` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x464555` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x464555` | **CAST** | `(unique, 0x10000102, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| 38 | `0x464555` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x46455b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 40 | `0x46455d` | **BRANCH** | `` | `(ram, 0x464687, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x464562` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x464562` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x464562` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x464565` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x464568` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x46456b` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x46456b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 48 | `0x46456b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x46456e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x464571` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 51 | `0x464571` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x464571` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x464571` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x464577` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x464579` | **CBRANCH** | `` | `(ram, 0x46467f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x46457f` | **PTRSUB** | `(unique, 0x10000017, 4)` | `(const, 0x0, 4), (const, 0xa48960, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x46457f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000017, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x464586` | **BRANCH** | `` | `(ram, 0x464683, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x46458b` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x46458b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x46458b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x46458e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x464590` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x464593` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x464594` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 66 | `0x464594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 67 | `0x464594` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x464597` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 69 | `0x464599` | **BRANCH** | `` | `(ram, 0x464687, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x46459e` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x46459e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x46459e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4645a1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x4645a4` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x4645a7` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x4645a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 77 | `0x4645a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4645aa` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 79 | `0x4645ad` | **BRANCH** | `` | `(ram, 0x464685, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x4645b2` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x4645b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x4645b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4645b5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x4645b8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4645b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x4645bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4645bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x4645c6` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x4645c9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000b0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 90 | `0x4645c9` | **CAST** | `(unique, 0x100000b0, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4645cb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 92 | `0x4645ce` | **CBRANCH** | `` | `(ram, 0x4645ea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4645d0` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (register, 0x8, 4)` | Integer addition |
| 94 | `0x4645d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x4645d0` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x4645d0` | **CAST** | `(unique, 0x100000c6, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| 97 | `0x4645d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4645d6` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 99 | `0x4645d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 100 | `0x4645d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4645d9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 102 | `0x4645dc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 103 | `0x4645dc` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (unique, 0x10000057, 4)` | Integer addition |
| 104 | `0x4645dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 105 | `0x4645dc` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x4645dc` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| 107 | `0x4645dc` | **CAST** | `(unique, 0x100000d2, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| 108 | `0x4645dc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4645e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 110 | `0x4645e5` | **BRANCH** | `` | `(ram, 0x464687, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x4645ea` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 112 | `0x4645ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x4645ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 114 | `0x4645ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4645f1` | **CBRANCH** | `` | `(ram, 0x4645fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4645f3` | **PTRSUB** | `(unique, 0x1000001f, 4)` | `(const, 0x0, 4), (const, 0xa48960, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x4645f3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001f, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x4645fa` | **BRANCH** | `` | `(ram, 0x464600, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x4645fc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 120 | `0x4645fc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 121 | `0x4645fc` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 122 | `0x4645fc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x464600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 124 | `0x464600` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6f00, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x464602` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 126 | `0x464602` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 127 | `0x464602` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x464605` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 129 | `0x464608` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 130 | `0x464608` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (unique, 0x1000005f, 4)` | Integer addition |
| 131 | `0x464608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 132 | `0x464608` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x464608` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| 134 | `0x464608` | **CAST** | `(unique, 0x100000be, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| 135 | `0x464608` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x46460f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 137 | `0x464611` | **BRANCH** | `` | `(ram, 0x464687, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x464613` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 139 | `0x464613` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x464613` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x464616` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x464619` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x464619` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x464620` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x464620` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x464627` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x46462a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000008e, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 148 | `0x46462a` | **CAST** | `(unique, 0x1000008e, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x46462c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 150 | `0x46462f` | **CBRANCH** | `` | `(ram, 0x464647, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x464631` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000a0, 4), (register, 0x8, 4)` | Integer addition |
| 152 | `0x464631` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x464631` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x464631` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| 155 | `0x464631` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x464637` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 157 | `0x464637` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 158 | `0x464637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x46463a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 160 | `0x46463d` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 161 | `0x464640` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 162 | `0x464642` | **BRANCH** | `` | `(ram, 0x464571, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x464647` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 164 | `0x464647` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x464647` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 166 | `0x464647` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x46464e` | **CBRANCH** | `` | `(ram, 0x464669, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x464650` | **PTRSUB** | `(unique, 0x1000001b, 4)` | `(const, 0x0, 4), (const, 0xa48960, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x464650` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001b, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x464657` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0x464659` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 172 | `0x464659` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 173 | `0x464659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x46465c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 175 | `0x46465f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 176 | `0x464662` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 177 | `0x464664` | **BRANCH** | `` | `(ram, 0x464571, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x464669` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 179 | `0x464669` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 180 | `0x464669` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 181 | `0x464669` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x46466d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 183 | `0x46466f` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 184 | `0x46466f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 185 | `0x46466f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x464672` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 187 | `0x464675` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 188 | `0x464678` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 189 | `0x46467a` | **BRANCH** | `` | `(ram, 0x464571, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x46467f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 191 | `0x46467f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 192 | `0x46467f` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 193 | `0x46467f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x464683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 195 | `0x464683` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x464685` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (register, 0x...` | Store value to memory address |
| 197 | `0x464685` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x464687` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 199 | `0x464687` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x464687` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x46468a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 202 | `0x46468c` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000078, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x46468f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x464692` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 205 | `0x464692` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 206 | `0x464692` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x4646a0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
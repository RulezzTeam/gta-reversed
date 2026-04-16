# P-code Listing: `thunk_FUN_015662f0`

> **Function:** `thunk_FUN_015662f0` | **Entry:** `0x408000` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015704a0` | `0x407dd0` | — | [method.md](../thunk_FUN_015704a0_0x407dd0/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `FUN_00611bb0` | `0x611bb0` | — | [method.md](../FUN_00611bb0_0x611bb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| ushort * | ushort | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15662f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x15662f5` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x15662f5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000075, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x15662fc` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 4 | `0x15662fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x15662fc` | **INDIRECT** | `(ram, 0xc0ecb2, 2)` | `(ram, 0xc0ecb2, 2), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x15662fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1566300` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0xc0ecb2, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x1566309` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x156630e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 10 | `0x156630e` | **CBRANCH** | `` | `(ram, 0x1566321, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1566310` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 12 | `0x1566310` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000009d, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x1566310` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1566310` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0xc0f26e, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x1566310` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007d, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x1566310` | **CAST** | `(unique, 0x1000009d, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1566318` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x156631a` | **CBRANCH** | `` | `(ram, 0x156637a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x156631c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x156631f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 21 | `0x156631f` | **CBRANCH** | `` | `(ram, 0x1566310, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1566321` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1566322` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1566327, 4)` | Direct copy/assignment of a value |
| 24 | `0x1566322` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407dd0, 8)` | Direct function call |
| 25 | `0x1566322` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1566322` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1566322` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1566322` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1566322` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1566322` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1566322` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1566322` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1566322` | **INDIRECT** | `(ram, 0xc0ecb2, 2)` | `(ram, 0xc0ecb2, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1566322` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1566322` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x156632a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x156632a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x1566331` | **CBRANCH** | `` | `(ram, 0x156634d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1566334` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x1566334` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x1566334` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 42 | `0x1566334` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x1566334` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x1566334` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 45 | `0x1566334` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 46 | `0x1566334` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0x1566334` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x1566334` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 49 | `0x1566334` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 50 | `0x1566334` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45900, 4), (const, 0x40, 4)` | Bitwise OR |
| 51 | `0x1566334` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x1566334` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x1566334` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 54 | `0x1566334` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 55 | `0x1566334` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (const, 0x4, 4)` | Bitwise OR |
| 56 | `0x1566334` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x1566334` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x1566334` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 59 | `0x1566334` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 60 | `0x1566334` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x1566334` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x1566334` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 63 | `0x1566334` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 64 | `0x1566334` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 65 | `0x1566334` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x1566334` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 67 | `0x1566334` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 68 | `0x1566334` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 69 | `0x1566334` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x1566334` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 71 | `0x1566334` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| | | | | | |
| 72 | `0x1566335` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x1566344` | **CALL** | `` | `(ram, 0xcb73e0, 8), (unique, 0x10000081, 4), (register, 0...` | Direct function call |
| 74 | `0x1566344` | **INDIRECT** | `(ram, 0xc0ecb2, 2)` | `(ram, 0xc0ecb2, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1566344` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1566344` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x280, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1566344` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0x155ff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x156634d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 79 | `0x156634d` | **MULTIEQUAL** | `(ram, 0xc0ecb2, 2)` | `(ram, 0xc0ecb2, 2), (ram, 0xc0ecb2, 2), (ram, 0xc0ecb2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x156634e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1566353, 4)` | Direct copy/assignment of a value |
| 81 | `0x156634e` | **CALL** | `` | `(ram, 0x611bb0, 8)` | Direct function call |
| 82 | `0x156634e` | **INDIRECT** | `(ram, 0xc0ecb2, 2)` | `(ram, 0xc0ecb2, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156634e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x156634e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x1566353` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc0ec9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x1566358` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x156635a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 88 | `0x156635a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 89 | `0x156635a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x156635a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x156635a` | **MULTIEQUAL** | `(ram, 0xc0ecb2, 2)` | `(ram, 0xc0ecb2, 2), (ram, 0xc0ecb2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x156635d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x1566361` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 94 | `0x1566361` | **CBRANCH** | `` | `(ram, 0x156638d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x1566363` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009f, 4), (register, 0x1c, 4)` | Integer addition |
| 96 | `0x1566363` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0xc0f074, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x1566363` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| 98 | `0x1566363` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x1566369` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 100 | `0x1566369` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 101 | `0x1566369` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1566369` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x156636c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x156636e` | **CBRANCH** | `` | `(ram, 0x1566381, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x1566370` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 106 | `0x1566371` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x1566376` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 108 | `0x1566376` | **CBRANCH** | `` | `(ram, 0x1566369, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x1566381` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x1566388` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x156638d, 4)` | Direct copy/assignment of a value |
| 111 | `0x1566388` | **CALL** | `` | `(ram, 0x611bb0, 8)` | Direct function call |
| 112 | `0x1566388` | **INDIRECT** | `(ram, 0xc0ecb2, 2)` | `(ram, 0xc0ecb2, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1566388` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1566388` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x156638d` | **MULTIEQUAL** | `(ram, 0xc0ecb2, 2)` | `(ram, 0xc0ecb2, 2), (ram, 0xc0ecb2, 2), (ram, 0xc0ecb2, 2)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x156638d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x1566390` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2e, 4)` | Integer addition |
| | | | | | |
| 118 | `0x1566399` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc0ecaf, 4), (unique, 0x100000a7, 4)` | Signed integer less-than (<) |
| 119 | `0x1566399` | **CBRANCH** | `` | `(ram, 0x156635a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 120 | `0x1566399` | **CAST** | `(unique, 0x100000a7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x156639b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x15663a1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x15663a6, 4)` | Direct copy/assignment of a value |
| 123 | `0x15663a1` | **CALL** | `` | `(ram, 0x611bb0, 8)` | Direct function call |
| 124 | `0x15663a1` | **INDIRECT** | `(ram, 0xc0ecb2, 2)` | `(ram, 0xc0ecb2, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x15663a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x15663a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x15663a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x15663ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 129 | `0x15663ac` | **COPY** | `(ram, 0xc0ecb2, 2)` | `(ram, 0xc0ecb2, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00424210`

> **Function:** `FUN_00424210` | **Entry:** `0x424210` | **Total ops:** 2231

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156d150` | `0x452090` | — | [method.md](../thunk_FUN_0156d150_0x452090/method.md) | No |
| `FUN_00420a60` | `0x420a60` | — | [method.md](../FUN_00420a60_0x420a60/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0044f460` | `0x44f460` | — | [method.md](../FUN_0044f460_0x44f460/method.md) | No |
| `FUN_00403d60` | `0x403d60` | — | [method.md](../FUN_00403d60_0x403d60/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |
| `thunk_FUN_01569f30` | `0x44d310` | — | [method.md](../thunk_FUN_01569f30_0x44d310/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| short | short | — |
| bool | bool | — |
| uint | uint | — |
| ushort | ushort | — |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42421b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000054, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x42421b` | **INT_AND** | `(unique, 0x10000054, 4)` | `(ram, 0x969108, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x424221` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x42422e` | **CBRANCH** | `` | `(ram, 0x42423f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x424230` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0x969108, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 5 | `0x424238` | **SUBPIECE** | `(ram, 0x969106, 2)` | `(ram, 0x969104, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x424238` | **PIECE** | `(unique, 0x10000b59, 4)` | `(ram, 0x969106, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| 7 | `0x424238` | **CAST** | `(ram, 0x969104, 4)` | `(unique, 0x10000b59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x42423f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x42423f` | **INT_AND** | `(unique, 0x10000068, 4)` | `(ram, 0x969108, 4), (const, 0x2, 4)` | Bitwise AND |
| 10 | `0x42423f` | **MULTIEQUAL** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (ram, 0x969104, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x42423f` | **MULTIEQUAL** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x424241` | **CBRANCH** | `` | `(ram, 0x424252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x424243` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0x969108, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 14 | `0x42424b` | **SUBPIECE** | `(ram, 0x969102, 2)` | `(ram, 0x969100, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x42424b` | **PIECE** | `(unique, 0x10000b5d, 4)` | `(ram, 0x969102, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| 16 | `0x42424b` | **CAST** | `(ram, 0x969100, 4)` | `(unique, 0x10000b5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x424252` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x424252` | **INT_AND** | `(unique, 0x1000006c, 4)` | `(ram, 0x969108, 4), (const, 0x4, 4)` | Bitwise AND |
| 19 | `0x424252` | **MULTIEQUAL** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (ram, 0x969100, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x424252` | **MULTIEQUAL** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x424254` | **CBRANCH** | `` | `(ram, 0x424265, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x424256` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0x969108, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 23 | `0x42425e` | **SUBPIECE** | `(ram, 0x9690fe, 2)` | `(ram, 0x9690fc, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x42425e` | **PIECE** | `(unique, 0x10000b61, 4)` | `(ram, 0x9690fe, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| 25 | `0x42425e` | **CAST** | `(ram, 0x9690fc, 4)` | `(unique, 0x10000b61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x424265` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x424265` | **INT_AND** | `(unique, 0x10000070, 4)` | `(ram, 0x969108, 4), (const, 0x8, 4)` | Bitwise AND |
| 28 | `0x424265` | **MULTIEQUAL** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (ram, 0x9690fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x424265` | **MULTIEQUAL** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x424267` | **CBRANCH** | `` | `(ram, 0x424278, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x424269` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0x969108, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 32 | `0x424271` | **SUBPIECE** | `(ram, 0x9690fa, 2)` | `(ram, 0x9690f8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x424271` | **PIECE** | `(unique, 0x10000b65, 4)` | `(ram, 0x9690fa, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| 34 | `0x424271` | **CAST** | `(ram, 0x9690f8, 4)` | `(unique, 0x10000b65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x424278` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x424278` | **INT_AND** | `(unique, 0x10000074, 4)` | `(ram, 0x969108, 4), (const, 0x10, 4)` | Bitwise AND |
| 37 | `0x424278` | **MULTIEQUAL** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (ram, 0x9690f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x424278` | **MULTIEQUAL** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x42427a` | **CBRANCH** | `` | `(ram, 0x424284, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x42427c` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0x969108, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 41 | `0x424284` | **MULTIEQUAL** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x424292` | **FLOAT_SUB** | `(unique, 0x10000999, 4)` | `(stack, 0x4, 4), (ram, 0x9690ec, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x4242ad` | **FLOAT_SUB** | `(unique, 0x100009b1, 4)` | `(stack, 0x8, 4), (ram, 0x9690f0, 4)` | Floating-point subtraction |
| | | | | | |
| 44 | `0x4242b5` | **FLOAT_MULT** | `(unique, 0x1000099d, 4)` | `(unique, 0x10000999, 4), (unique, 0x10000999, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x4242b9` | **FLOAT_MULT** | `(unique, 0x100009ad, 4)` | `(unique, 0x100009b1, 4), (unique, 0x100009b1, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x4242bb` | **FLOAT_ADD** | `(unique, 0x100009a1, 4)` | `(unique, 0x100009ad, 4), (unique, 0x1000099d, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x4242bf` | **FLOAT_SQRT** | `(unique, 0x100009a5, 4)` | `(unique, 0x100009a1, 4)` | Floating-point square root |
| | | | | | |
| 48 | `0x4242cb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41200000, 4), (unique, 0x100009a5, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x4242ce` | **CBRANCH** | `` | `(ram, 0x4242e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4242db` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x9690e8, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 51 | `0x4242db` | **CBRANCH** | `` | `(ram, 0x424416, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4242ff` | **CALL** | `` | `(ram, 0x452090, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 53 | `0x4242ff` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4242ff` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4242ff` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4242ff` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4242ff` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4242ff` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4242ff` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4242ff` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4242ff` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4242ff` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4242ff` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4242ff` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4242ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4242ff` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4242ff` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4242ff` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4242ff` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4242ff` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4242ff` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4242ff` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4242ff` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4242ff` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4242ff` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4242ff` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4242ff` | **PTRSUB** | `(unique, 0x10000a01, 4)` | `(const, 0x0, 4), (const, 0x969100, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x4242ff` | **PTRSUB** | `(unique, 0x10000a05, 4)` | `(const, 0x0, 4), (const, 0x969104, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x424322` | **CALL** | `` | `(ram, 0x452090, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 100 | `0x424322` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x424322` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x424322` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x424322` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x424322` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x424322` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x424322` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x424322` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x424322` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x424322` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x424322` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x424322` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x424322` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x424322` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x424322` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x424322` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x424322` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x424322` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x424322` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x424322` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x424322` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x424322` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x424322` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x424322` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x424322` | **PTRSUB** | `(unique, 0x100009f9, 4)` | `(const, 0x0, 4), (const, 0x9690f8, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x424322` | **PTRSUB** | `(unique, 0x100009fd, 4)` | `(const, 0x0, 4), (const, 0x9690fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x42432c` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1388, 4)` | Integer addition |
| | | | | | |
| 147 | `0x424336` | **SUBPIECE** | `(ram, 0x969104, 2)` | `(ram, 0x969104, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 148 | `0x42433c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969104, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x42433f` | **COPY** | `(ram, 0x9690ec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x424345` | **COPY** | `(ram, 0x9690f0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x42434b` | **COPY** | `(ram, 0x9690f4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x424351` | **CBRANCH** | `` | `(ram, 0x424416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x424357` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000b69, 4), (const, 0xffff, 4)` | Bitwise AND |
| 154 | `0x424357` | **CAST** | `(unique, 0x10000b69, 4)` | `(ram, 0x969104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x42435a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 156 | `0x42435a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a09, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 157 | `0x42435a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b6d, 4)` | Load value from memory address |
| 158 | `0x42435a` | **PTRSUB** | `(unique, 0x10000a09, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x42435a` | **CAST** | `(unique, 0x10000b6d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x424361` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x424363` | **CBRANCH** | `` | `(ram, 0x424416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x424369` | **INT_RIGHT** | `(unique, 0x100009c4, 4)` | `(unique, 0x10000b71, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 163 | `0x424369` | **CAST** | `(unique, 0x10000b71, 4)` | `(ram, 0x969104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x424370` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x100009c4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 165 | `0x424373` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x12, 4)` | Integer addition |
| 166 | `0x424373` | **INT_ADD** | `(unique, 0x10000b75, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 167 | `0x424373` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 168 | `0x424373` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 169 | `0x424373` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x424378` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 171 | `0x424378` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a41, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 172 | `0x424378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b79, 4)` | Load value from memory address |
| 173 | `0x424378` | **PTRSUB** | `(unique, 0x10000a41, 4)` | `(const, 0x0, 4), (const, 0x96fdf4, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x424378` | **CAST** | `(unique, 0x10000b79, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x42437f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 176 | `0x424381` | **INT_ADD** | `(unique, 0x10000b7d, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 177 | `0x424381` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x424381` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 179 | `0x424381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x424385` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 181 | `0x424385` | **INT_ADD** | `(unique, 0x10000b81, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 182 | `0x424385` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 183 | `0x424385` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 184 | `0x424385` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x42438b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100000b2, 2)` | Zero-extend integer to a larger bit-width |
| 186 | `0x42438b` | **INT_RIGHT** | `(unique, 0x100000b2, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 187 | `0x42438e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 188 | `0x424391` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a0d, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x424391` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b85, 4)` | Load value from memory address |
| 190 | `0x424391` | **PTRSUB** | `(unique, 0x10000a0d, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x424391` | **CAST** | `(unique, 0x10000b85, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x424397` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x424399` | **CBRANCH** | `` | `(ram, 0x424416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x42439b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a35, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 195 | `0x42439b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b89, 4)` | Load value from memory address |
| 196 | `0x42439b` | **PTRSUB** | `(unique, 0x10000a35, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x42439b` | **CAST** | `(unique, 0x10000b89, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x4243a1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 199 | `0x4243a6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 200 | `0x4243a9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 201 | `0x4243ab` | **INT_ADD** | `(unique, 0x10000b8d, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer addition |
| 202 | `0x4243ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x4243ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x4243b0` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 205 | `0x4243b3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 206 | `0x4243b6` | **CBRANCH** | `` | `(ram, 0x4243c0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x4243b8` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Bitwise AND |
| | | | | | |
| 208 | `0x4243bb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x10, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 209 | `0x4243be` | **CBRANCH** | `` | `(ram, 0x42440f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x4243c0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x4243ca` | **CALL** | `(unique, 0x10000b91, 4)` | `(ram, 0x420a60, 8), (unique, 0x7f00, 4)` | Direct function call |
| 212 | `0x4243ca` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4243ca` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4243ca` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4243ca` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(register, 0x0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4243ca` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4243ca` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4243ca` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4243ca` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4243ca` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4243ca` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4243ca` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4243ca` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4243ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4243ca` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4243ca` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4243ca` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4243ca` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4243ca` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4243ca` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4243ca` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4243ca` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4243ca` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4243ca` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4243ca` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4243ca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4243cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 258 | `0x4243d1` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 259 | `0x4243d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x4243d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x4243db` | **FLOAT_SUB** | `(unique, 0x10000108, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 262 | `0x4243e4` | **FLOAT_MULT** | `(unique, 0x10000100, 4)` | `(unique, 0x10000108, 4), (unique, 0x10000108, 4)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x4243e8` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000c8, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x4243ea` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000dc, 4), (unique, 0x10000100, 4)` | Floating-point addition |
| | | | | | |
| 265 | `0x4243ec` | **FLOAT_SQRT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e0, 4)` | Floating-point square root |
| | | | | | |
| 266 | `0x4243f2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42200000, 4), (unique, 0x100000e8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 267 | `0x4243fd` | **CBRANCH** | `` | `(ram, 0x42440f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x4243ff` | **INT_ADD** | `(unique, 0x10000b95, 4)` | `(register, 0x18, 4), (const, 0x19, 4)` | Integer addition |
| 269 | `0x4243ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x4243ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x424402` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Bitwise AND |
| | | | | | |
| 272 | `0x424404` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 273 | `0x424406` | **COPY** | `(ram, 0xc0fcb5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x42440d` | **CBRANCH** | `` | `(ram, 0x424416, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x42440f` | **COPY** | `(ram, 0xc0fcb5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 276 | `0x42440f` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x42440f` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x42440f` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x42440f` | **MULTIEQUAL** | `(ram, 0x9690e8, 4)` | `(register, 0x0, 4), (ram, 0x9690e8, 4), (ram, 0x9690e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x42440f` | **MULTIEQUAL** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (ram, 0x9690ec, 4), (ram, 0x9690ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x42440f` | **MULTIEQUAL** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (ram, 0x9690f0, 4), (ram, 0x9690f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x42440f` | **MULTIEQUAL** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (ram, 0x9690f4, 4), (ram, 0x9690f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x42440f` | **MULTIEQUAL** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (ram, 0x9690f8, 4), (ram, 0x9690f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x42440f` | **MULTIEQUAL** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (ram, 0x9690fc, 4), (ram, 0x9690fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x42440f` | **MULTIEQUAL** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (ram, 0x969100, 4), (ram, 0x969100, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x42440f` | **MULTIEQUAL** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (ram, 0x969104, 4), (ram, 0x969104, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x42440f` | **MULTIEQUAL** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (ram, 0x969108, 4), (ram, 0x969108, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x42440f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x42440f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x424416` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 320 | `0x424416` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x424416` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1), (ram, 0x969070, 1...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x424416` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x424416` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4), (ram, 0x969074, 4...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x424416` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x424416` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4), (ram, 0x969078, 4...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x424416` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x424416` | **MULTIEQUAL** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x424416` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x424416` | **MULTIEQUAL** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (ram, 0x9690ec, 4), (ram, 0x9690ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x424416` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x424416` | **MULTIEQUAL** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (ram, 0x9690f0, 4), (ram, 0x9690f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x424416` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x424416` | **MULTIEQUAL** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (ram, 0x9690f4, 4), (ram, 0x9690f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x424416` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x424416` | **MULTIEQUAL** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (ram, 0x9690f8, 4), (ram, 0x9690f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x424416` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x424416` | **MULTIEQUAL** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (ram, 0x9690fc, 4), (ram, 0x9690fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x424416` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x424416` | **MULTIEQUAL** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (ram, 0x969100, 4), (ram, 0x969100, 4...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x424416` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x424416` | **MULTIEQUAL** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (ram, 0x969104, 4), (ram, 0x969104, 4...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x424416` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x424416` | **MULTIEQUAL** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (ram, 0x969108, 4), (ram, 0x969108, 4...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x424416` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x424416` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x424416` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x424416` | **MULTIEQUAL** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (ram, 0xc0fcb5, 1), (ram, 0xc0fcb5, 1...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x424416` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x424416` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x424416` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x424416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x424416` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x424416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x424416` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x424416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x424416` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x424416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x424416` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x424416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x424416` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x424416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x424416` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x424416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x424416` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x424416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x424416` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x424416` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x42441b` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Bitwise AND |
| 409 | `0x42441b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 410 | `0x42441d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 411 | `0x42441f` | **CBRANCH** | `` | `(ram, 0x424471, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x424428` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x3c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 413 | `0x42442a` | **CBRANCH** | `` | `(ram, 0x424471, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x424447` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x424454` | **CALL** | `(unique, 0x10000b99, 4)` | `(ram, 0x44f460, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 416 | `0x424454` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x424454` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x424454` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x424454` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x424454` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x424454` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x424454` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x424454` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x424454` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x424454` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x424454` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x424454` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x424454` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x424454` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x424454` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x424454` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x424454` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x424454` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x424454` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x424454` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x424454` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x424454` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x424454` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x424454` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x424454` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x424460` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(stack, 0x20, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 462 | `0x424466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 463 | `0x42446f` | **BRANCH** | `` | `(ram, 0x4244a5, 1)` | Unconditional jump to target address |
| 464 | `0x42446f` | **COPY** | `(unique, 0x10000aed, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x424471` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 466 | `0x424471` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x424471` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x424471` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x424471` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x424471` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x424471` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x424471` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x424471` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x424471` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x424471` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x424471` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x424471` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x424471` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x424471` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x424471` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x424471` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x424471` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x424471` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x424471` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x424471` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x424471` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x424471` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x424471` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x424471` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x116a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x424476` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000161, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 511 | `0x424476` | **INT_AND** | `(unique, 0x10000161, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 512 | `0x42447f` | **CBRANCH** | `` | `(ram, 0x424495, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x424481` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 514 | `0x424483` | **CBRANCH** | `` | `(ram, 0x42448d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 515 | `0x424483` | **COPY** | `(unique, 0x10000ae9, 4)` | `(ram, 0x9690fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x42448b` | **BRANCH** | `` | `(ram, 0x4244a5, 1)` | Unconditional jump to target address |
| 517 | `0x42448b` | **COPY** | `(unique, 0x10000af1, 4)` | `(ram, 0x969104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x424495` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 519 | `0x42449d` | **CBRANCH** | `` | `(ram, 0x4244a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 520 | `0x42449d` | **COPY** | `(unique, 0x10000ae1, 4)` | `(ram, 0x969100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x42449f` | **COPY** | `(unique, 0x10000ae5, 4)` | `(ram, 0x9690f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x4244a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 523 | `0x4244a5` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 524 | `0x4244a5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000aed, 4), (unique, 0x10000af1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1), (ram, 0x969070, 1...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4), (ram, 0x969074, 4...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4), (ram, 0x969078, 4...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (ram, 0x9690e8, 4), (ram, 0x9690e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (ram, 0x9690ec, 4), (ram, 0x9690ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (ram, 0x9690f0, 4), (ram, 0x9690f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (ram, 0x9690f4, 4), (ram, 0x9690f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (ram, 0x9690f8, 4), (ram, 0x9690f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (ram, 0x9690fc, 4), (ram, 0x9690fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (ram, 0x969100, 4), (ram, 0x969100, 4...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (ram, 0x969104, 4), (ram, 0x969104, 4...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (ram, 0x969108, 4), (ram, 0x969108, 4...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x4244a5` | **MULTIEQUAL** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (ram, 0xc0fcb5, 1), (ram, 0xc0fcb5, 1...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x10000155, 4), (stack, 0x20, 4), (stack, 0x20, ...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x4244a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 570 | `0x4244ae` | **CBRANCH** | `` | `(ram, 0x424b34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x4244b4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000b9d, 4), (const, 0xffff, 4)` | Bitwise AND |
| 572 | `0x4244b4` | **CAST** | `(unique, 0x10000b9d, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x4244b7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 574 | `0x4244b7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a11, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 575 | `0x4244b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ba1, 4)` | Load value from memory address |
| 576 | `0x4244b7` | **PTRSUB** | `(unique, 0x10000a11, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 577 | `0x4244b7` | **CAST** | `(unique, 0x10000ba1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x4244be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 579 | `0x4244c0` | **CBRANCH** | `` | `(ram, 0x424b34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x4244cf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 581 | `0x4244d7` | **CALL** | `` | `(ram, 0x403d60, 8), (unique, 0x7f00, 4), (const, 0x4, 4),...` | Direct function call |
| 582 | `0x4244d7` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4244d7` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4244d7` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4244d7` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4244d7` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4244d7` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4244d7` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4244d7` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4244d7` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4244d7` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4244d7` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4244d7` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4244d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4244d7` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x10000b29, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4244d7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4244d7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4244d7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4244d7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4244d7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4244d7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4244d7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4244d7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4244d7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4244d7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4244d7` | **PTRSUB** | `(unique, 0x100009f1, 4)` | `(const, 0x0, 4), (const, 0x4241a0, 4)` | Pointer subtraction or struct field offset access |
| 628 | `0x4244d7` | **COPY** | `(unique, 0x10000b29, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 629 | `0x4244e3` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 630 | `0x4244eb` | **BRANCH** | `` | `(ram, 0x4244f0, 1)` | Unconditional jump to target address |
| 631 | `0x4244eb` | **COPY** | `(unique, 0x10000b2d, 4)` | `(stack, 0xfffffffffffffe98, 4)` | Direct copy/assignment of a value |
| 632 | `0x4244eb` | **COPY** | `(unique, 0x10000b4d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x4244f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (ram, 0x9690e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (ram, 0x9690ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (ram, 0x9690f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (ram, 0x9690f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (ram, 0x9690f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (ram, 0x9690fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (ram, 0x969100, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (ram, 0x969104, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (ram, 0x969108, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x4244f0` | **MULTIEQUAL** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (ram, 0xc0fcb5, 1)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x10000b2d, 4), (unique, 0x10000b31, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (unique, 0x100007f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x1000078b, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x10000823, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x4244f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000b4d, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 681 | `0x4244f4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43660000, 4), (stack, 0xfffffffffffffea8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 682 | `0x4244ff` | **CBRANCH** | `` | `(ram, 0x424b34, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x424505` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000ba5, 4), (const, 0xffff, 4)` | Bitwise AND |
| 684 | `0x424505` | **CAST** | `(unique, 0x10000ba5, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x424508` | **INT_MULT** | `(unique, 0x10000ba9, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 686 | `0x424508` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000ba9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x42450b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a15, 4), (unique, 0x10000bad, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 688 | `0x42450b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bb1, 4)` | Load value from memory address |
| 689 | `0x42450b` | **PTRSUB** | `(unique, 0x10000a15, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 690 | `0x42450b` | **CAST** | `(unique, 0x10000bad, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 691 | `0x42450b` | **CAST** | `(unique, 0x10000bb1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x424511` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 693 | `0x424517` | **CBRANCH** | `` | `(ram, 0x424b34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 694 | `0x42451d` | **INT_RIGHT** | `(unique, 0x100009e5, 4)` | `(unique, 0x10000bb5, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 695 | `0x42451d` | **CAST** | `(unique, 0x10000bb5, 4)` | `(stack, 0xfffffffffffffe98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x424522` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x100009e5, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 697 | `0x424525` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 698 | `0x424529` | **INT_ADD** | `(unique, 0x10000bb9, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 699 | `0x424529` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x424529` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 701 | `0x424529` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x42452c` | **INT_AND** | `(unique, 0x10000bbd, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| 703 | `0x42452c` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000bbd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x42453b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 705 | `0x42453b` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x42453b` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x42453b` | **INDIRECT** | `(ram, 0x969078, 4)` | `(unique, 0x10000b01, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x42453b` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x42453b` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x42453b` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x42453b` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x42453b` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x42453b` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x42453b` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x42453b` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x42453b` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x42453b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x42453b` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10000b25, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10000b3d, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x42453b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x42453b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x42453b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x42453b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x42453b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x42453b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x42453b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x42453b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x42453b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x42453b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x42453b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x42453b` | **COPY** | `(unique, 0x10000b01, 4)` | `(unique, 0x10000bc1, 4)` | Direct copy/assignment of a value |
| 755 | `0x42453b` | **COPY** | `(unique, 0x10000b25, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 756 | `0x42453b` | **COPY** | `(unique, 0x10000b3d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 757 | `0x42453b` | **CAST** | `(unique, 0x10000bc1, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x424541` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x10000bc5, 4)` | Signed integer remainder / modulo |
| 759 | `0x424541` | **CAST** | `(unique, 0x10000bc5, 4)` | `(ram, 0x969078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x42454d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 761 | `0x42454d` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x42454d` | **INDIRECT** | `(ram, 0x969074, 4)` | `(register, 0x8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x42454d` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x42454d` | **INDIRECT** | `(ram, 0x9690e8, 4)` | `(ram, 0x9690e8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x42454d` | **INDIRECT** | `(ram, 0x9690ec, 4)` | `(ram, 0x9690ec, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x42454d` | **INDIRECT** | `(ram, 0x9690f0, 4)` | `(ram, 0x9690f0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x42454d` | **INDIRECT** | `(ram, 0x9690f4, 4)` | `(ram, 0x9690f4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x42454d` | **INDIRECT** | `(ram, 0x9690f8, 4)` | `(ram, 0x9690f8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x42454d` | **INDIRECT** | `(ram, 0x9690fc, 4)` | `(ram, 0x9690fc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x42454d` | **INDIRECT** | `(ram, 0x969100, 4)` | `(ram, 0x969100, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x42454d` | **INDIRECT** | `(ram, 0x969104, 4)` | `(ram, 0x969104, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x42454d` | **INDIRECT** | `(ram, 0x969108, 4)` | `(ram, 0x969108, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x42454d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x42454d` | **INDIRECT** | `(ram, 0xc0fcb5, 1)` | `(ram, 0xc0fcb5, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x42454d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x42454d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x42454d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x42454d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x42454d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x42454d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x42454d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x42454d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x42454d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x42454d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x42454d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 810 | `0x424560` | **INT_RIGHT** | `(unique, 0x1000019b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 811 | `0x424563` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x1000019f, 1), (const, 0x1, 1)` | Bitwise AND |
| 812 | `0x424563` | **SUBPIECE** | `(unique, 0x1000019f, 1)` | `(unique, 0x1000019b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 813 | `0x424563` | **INT_AND** | `(unique, 0x100009e9, 4)` | `(unique, 0x1000019b, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 814 | `0x424568` | **INT_ADD** | `(unique, 0x10000bc9, 4)` | `(ram, 0x969074, 4), (ram, 0x969078, 4)` | Integer addition |
| 815 | `0x424568` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000bc9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x424570` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x424574` | **COPY** | `(unique, 0x10000ad9, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 818 | `0x424578` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000ad9, 4), (unique, 0x10000add, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x424578` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)
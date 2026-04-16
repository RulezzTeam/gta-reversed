# P-code Listing: `FUN_00446050`

> **Function:** `FUN_00446050` | **Entry:** `0x446050` | **Total ops:** 560

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00572400` | `0x572400` | — | [method.md](../FUN_00572400_0x572400/method.md) | No |
| `thunk_FUN_015699c0` | `0x443f80` | — | [method.md](../thunk_FUN_015699c0_0x443f80/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0069f0b0` | `0x69f0b0` | — | [method.md](../FUN_0069f0b0_0x69f0b0/method.md) | No |
| `FUN_0069dd50` | `0x69dd50` | — | [method.md](../FUN_0069dd50_0x69dd50/method.md) | No |
| `thunk_FUN_01564200` | `0x4444b0` | — | [method.md](../thunk_FUN_01564200_0x4444b0/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `thunk_FUN_01568e00` | `0x444530` | — | [method.md](../thunk_FUN_01568e00_0x444530/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x446057` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x44605e` | **CALL** | `(unique, 0x1000024c, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 2 | `0x44605e` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x44605e` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x44605e` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x44605e` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x44605e` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x44605e` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x44605e` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x44605e` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x44605e` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x44605e` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x44605e` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x44605e` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x44605e` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x44605e` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x44605e` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x44605e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x44605e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x446063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x44606b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x44606b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x446074` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x446074` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x446086` | **CALL** | `(unique, 0x10000250, 4)` | `(ram, 0x572400, 8), (unique, 0x1000016e, 4), (unique, 0x1...` | Direct function call |
| 25 | `0x446086` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x446086` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x446086` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x446086` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x446086` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x446086` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x446086` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x446086` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x446086` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x446086` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x446086` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x446086` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x446086` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x446086` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x446086` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x446086` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x446086` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(const, 0x0, 4), (const, 0x96ab88, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x446086` | **PTRSUB** | `(unique, 0x1000016e, 4)` | `(const, 0x0, 4), (const, 0x96abbc, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x446086` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x44609a` | **COPY** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x4460a0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x443f80, 8), (register, 0x0, 4)` | Direct function call |
| 46 | `0x4460a0` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4460a0` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4460a0` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4460a0` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4460a0` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4460a0` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4460a0` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4460a0` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4460a0` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4460a0` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(unique, 0x10000248, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4460a0` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4460a0` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4460a0` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4460a0` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4460a0` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4460a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4460a0` | **COPY** | `(unique, 0x10000248, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x4460a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x4460aa` | **CBRANCH** | `` | `(ram, 0x4463e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4460b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 66 | `0x4460b0` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 67 | `0x4460b3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4460b5` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4460b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x4460b9` | **CBRANCH** | `` | `(ram, 0x4460d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4460c3` | **COPY** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x4460c9` | **COPY** | `(ram, 0x96ab84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4460ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 74 | `0x4460ce` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 75 | `0x4460d1` | **BRANCH** | `` | `(ram, 0x4460d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x4460d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4460d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4460d8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x4460d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4460d8` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (ram, 0x96ab50, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4460d8` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4460d8` | **COPY** | `(unique, 0x10000180, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x4460dc` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 84 | `0x4460e0` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 85 | `0x4460e0` | **CBRANCH** | `` | `(ram, 0x4460f9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4460ee` | **COPY** | `(ram, 0x96ab84, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4460f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4460f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x4460f3` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 90 | `0x4460f7` | **BRANCH** | `` | `(ram, 0x446109, 1)` | Unconditional jump to target address |
| 91 | `0x4460f7` | **COPY** | `(unique, 0x100001f4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 92 | `0x4460f7` | **COPY** | `(unique, 0x1000021c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 93 | `0x4460f7` | **COPY** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000180, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x4460f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x4460fb` | **CBRANCH** | `` | `(ram, 0x446109, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4460fb` | **COPY** | `(unique, 0x100001f8, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4460ff` | **COPY** | `(ram, 0x96ab50, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 98 | `0x4460ff` | **COPY** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x446109` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x446109` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x446109` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x446109` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100001f8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x446109` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000021c, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x446109` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(unique, 0x1000023c, 4), (ram, 0x96ab50, 4), (ram, 0x96ab...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x446109` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x446109` | **COPY** | `(unique, 0x10000184, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x44610d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 108 | `0x446111` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 109 | `0x446111` | **CBRANCH** | `` | `(ram, 0x44612a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x44611f` | **COPY** | `(ram, 0x96ab84, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x446124` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x446124` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x446124` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 114 | `0x446128` | **BRANCH** | `` | `(ram, 0x44613a, 1)` | Unconditional jump to target address |
| 115 | `0x446128` | **COPY** | `(unique, 0x100001e8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 116 | `0x446128` | **COPY** | `(unique, 0x10000218, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 117 | `0x446128` | **COPY** | `(unique, 0x10000238, 4)` | `(unique, 0x10000184, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x44612c` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 119 | `0x44612c` | **CBRANCH** | `` | `(ram, 0x44613a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x44612c` | **COPY** | `(unique, 0x100001ec, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x446130` | **COPY** | `(ram, 0x96ab50, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 122 | `0x446130` | **COPY** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x44613a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x44613a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x44613a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x44613a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001ec, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x44613a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000218, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x44613a` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(unique, 0x10000238, 4), (ram, 0x96ab50, 4), (ram, 0x96ab...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x44613a` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x44613a` | **COPY** | `(unique, 0x10000188, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x44613e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 132 | `0x446142` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 133 | `0x446142` | **CBRANCH** | `` | `(ram, 0x44615b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x446150` | **COPY** | `(ram, 0x96ab84, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x446155` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x446155` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x446155` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 138 | `0x446159` | **BRANCH** | `` | `(ram, 0x44616b, 1)` | Unconditional jump to target address |
| 139 | `0x446159` | **COPY** | `(unique, 0x100001dc, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 140 | `0x446159` | **COPY** | `(unique, 0x10000214, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 141 | `0x446159` | **COPY** | `(unique, 0x10000234, 4)` | `(unique, 0x10000188, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x44615d` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 143 | `0x44615d` | **CBRANCH** | `` | `(ram, 0x44616b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x44615d` | **COPY** | `(unique, 0x100001e0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x446161` | **COPY** | `(ram, 0x96ab50, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 146 | `0x446161` | **COPY** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x44616b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x44616b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x44616b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x44616b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001dc, 4), (unique, 0x100001e0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x44616b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000214, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x44616b` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(unique, 0x10000234, 4), (ram, 0x96ab50, 4), (ram, 0x96ab...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x44616b` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x44616b` | **COPY** | `(unique, 0x1000018c, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x44616f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 156 | `0x446173` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 157 | `0x446173` | **CBRANCH** | `` | `(ram, 0x44618c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x446181` | **COPY** | `(ram, 0x96ab84, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x446186` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x446186` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x446186` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 162 | `0x44618a` | **BRANCH** | `` | `(ram, 0x44619c, 1)` | Unconditional jump to target address |
| 163 | `0x44618a` | **COPY** | `(unique, 0x100001d0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 164 | `0x44618a` | **COPY** | `(unique, 0x10000210, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 165 | `0x44618a` | **COPY** | `(unique, 0x10000230, 4)` | `(unique, 0x1000018c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x44618e` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 167 | `0x44618e` | **CBRANCH** | `` | `(ram, 0x44619c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x44618e` | **COPY** | `(unique, 0x100001d4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x446192` | **COPY** | `(ram, 0x96ab50, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 170 | `0x446192` | **COPY** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x44619c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x44619c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x44619c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x44619c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001d0, 4), (unique, 0x100001d4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x44619c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000210, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x44619c` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(unique, 0x10000230, 4), (ram, 0x96ab50, 4), (ram, 0x96ab...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x44619c` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x44619c` | **COPY** | `(unique, 0x10000190, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x4461a0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 180 | `0x4461a4` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 181 | `0x4461a4` | **CBRANCH** | `` | `(ram, 0x4461bd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x4461b2` | **COPY** | `(ram, 0x96ab84, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x4461b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4461b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x4461b7` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 186 | `0x4461bb` | **BRANCH** | `` | `(ram, 0x4461cd, 1)` | Unconditional jump to target address |
| 187 | `0x4461bb` | **COPY** | `(unique, 0x100001c4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 188 | `0x4461bb` | **COPY** | `(unique, 0x1000020c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 189 | `0x4461bb` | **COPY** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x4461bf` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 191 | `0x4461bf` | **CBRANCH** | `` | `(ram, 0x4461cd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x4461bf` | **COPY** | `(unique, 0x100001c8, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x4461c3` | **COPY** | `(ram, 0x96ab50, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 194 | `0x4461c3` | **COPY** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x4461cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x4461cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x4461cd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x4461cd` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001c8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4461cd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000020c, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4461cd` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(unique, 0x1000022c, 4), (ram, 0x96ab50, 4), (ram, 0x96ab...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4461cd` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4461cd` | **COPY** | `(unique, 0x10000194, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x4461d1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 204 | `0x4461d5` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 205 | `0x4461d5` | **CBRANCH** | `` | `(ram, 0x4461ee, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x4461e3` | **COPY** | `(ram, 0x96ab84, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x4461e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4461e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x4461e8` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 210 | `0x4461ec` | **BRANCH** | `` | `(ram, 0x4461fe, 1)` | Unconditional jump to target address |
| 211 | `0x4461ec` | **COPY** | `(unique, 0x100001b8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 212 | `0x4461ec` | **COPY** | `(unique, 0x10000208, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 213 | `0x4461ec` | **COPY** | `(unique, 0x10000228, 4)` | `(unique, 0x10000194, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x4461f0` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 215 | `0x4461f0` | **CBRANCH** | `` | `(ram, 0x4461fe, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4461f0` | **COPY** | `(unique, 0x100001bc, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x4461f4` | **COPY** | `(ram, 0x96ab50, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 218 | `0x4461f4` | **COPY** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x4461fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x4461fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x4461fe` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 222 | `0x4461fe` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001b8, 4), (unique, 0x100001bc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4461fe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000208, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4461fe` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(unique, 0x10000228, 4), (ram, 0x96ab50, 4), (ram, 0x96ab...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4461fe` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4461fe` | **COPY** | `(unique, 0x10000198, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x446202` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 228 | `0x446206` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 229 | `0x446206` | **CBRANCH** | `` | `(ram, 0x44621f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x446214` | **COPY** | `(ram, 0x96ab84, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x446219` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x446219` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x446219` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 234 | `0x44621d` | **BRANCH** | `` | `(ram, 0x44622f, 1)` | Unconditional jump to target address |
| 235 | `0x44621d` | **COPY** | `(unique, 0x100001ac, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 236 | `0x44621d` | **COPY** | `(unique, 0x10000204, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 237 | `0x44621d` | **COPY** | `(unique, 0x10000224, 4)` | `(unique, 0x10000198, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x446221` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 239 | `0x446221` | **CBRANCH** | `` | `(ram, 0x44622f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x446221` | **COPY** | `(unique, 0x100001b0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x446225` | **COPY** | `(ram, 0x96ab50, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 242 | `0x446225` | **COPY** | `(unique, 0x100001b4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x44622f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x44622f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x44622f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x44622f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001b0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x44622f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000204, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x44622f` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(unique, 0x10000224, 4), (ram, 0x96ab50, 4), (ram, 0x96ab...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x44622f` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x44622f` | **COPY** | `(unique, 0x1000019c, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x446233` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 252 | `0x446237` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 253 | `0x446237` | **CBRANCH** | `` | `(ram, 0x446250, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x446245` | **COPY** | `(ram, 0x96ab84, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x44624a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 256 | `0x44624a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x44624a` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 258 | `0x44624e` | **BRANCH** | `` | `(ram, 0x446260, 1)` | Unconditional jump to target address |
| 259 | `0x44624e` | **COPY** | `(unique, 0x100001a0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 260 | `0x44624e` | **COPY** | `(unique, 0x10000200, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 261 | `0x44624e` | **COPY** | `(unique, 0x10000220, 4)` | `(unique, 0x1000019c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x446252` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 263 | `0x446252` | **CBRANCH** | `` | `(ram, 0x446260, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 264 | `0x446252` | **COPY** | `(unique, 0x100001a4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x446256` | **COPY** | `(ram, 0x96ab50, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 266 | `0x446256` | **COPY** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x446260` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 268 | `0x446260` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001a0, 4), (unique, 0x100001a4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x446260` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000200, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x446260` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(unique, 0x10000220, 4), (ram, 0x96ab50, 4), (ram, 0x96ab...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x446260` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x446262` | **COPY** | `(ram, 0x96ab5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x44626c` | **CBRANCH** | `` | `(ram, 0x4463ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x446272` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab84, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x446274` | **CBRANCH** | `` | `(ram, 0x44627f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x446276` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab84, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x446279` | **CBRANCH** | `` | `(ram, 0x4463ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x446284` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab4c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x446286` | **CBRANCH** | `` | `(ram, 0x4463ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x44629f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000162, 4), (const, 0x11...` | Direct function call |
| 281 | `0x44629f` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x44629f` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x44629f` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x44629f` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x44629f` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x44629f` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x44629f` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x44629f` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x44629f` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x44629f` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x44629f` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x44629f` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x44629f` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x44629f` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x44629f` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x44629f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x44629f` | **COPY** | `(unique, 0x10000162, 4)` | `(const, 0x859920, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x4462a5` | **CALL** | `` | `(ram, 0x69f0b0, 8), (register, 0x0, 4)` | Direct function call |
| 299 | `0x4462a5` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4462a5` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4462a5` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4462a5` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4462a5` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4462a5` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4462a5` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4462a5` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4462a5` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4462a5` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4462a5` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4462a5` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4462a5` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4462a5` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4462a5` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4462a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x4462c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000166, 4), (const, 0xff...` | Direct function call |
| 316 | `0x4462c6` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4462c6` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4462c6` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4462c6` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4462c6` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4462c6` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4462c6` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4462c6` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4462c6` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4462c6` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4462c6` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4462c6` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4462c6` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4462c6` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4462c6` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4462c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4462c6` | **COPY** | `(unique, 0x10000166, 4)` | `(const, 0x859920, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x4462cc` | **CALL** | `` | `(ram, 0x69dd50, 8), (register, 0x0, 4)` | Direct function call |
| 334 | `0x4462cc` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4462cc` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4462cc` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4462cc` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4462cc` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4462cc` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4462cc` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4462cc` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4462cc` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4462cc` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4462cc` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4462cc` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4462cc` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4462cc` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4462cc` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4462cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x4462d9` | **COPY** | `(ram, 0x96ab60, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x4462de` | **COPY** | `(ram, 0x96ab64, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x4462e8` | **CALL** | `` | `(ram, 0x4444b0, 8)` | Direct function call |
| 353 | `0x4462e8` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4462e8` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4462e8` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4462e8` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4462e8` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4462e8` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4462e8` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4462e8` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4462e8` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4462e8` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4462e8` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4462e8` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4462e8` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4462e8` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4462e8` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4462e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x4462f6` | **INT_DIV** | `(unique, 0x10000128, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Unsigned integer division |
| | | | | | |
| 370 | `0x446303` | **COPY** | `(ram, 0x96ab58, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x44630d` | **INT_LESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000128, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 372 | `0x44630d` | **CBRANCH** | `` | `(ram, 0x446315, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 373 | `0x44630d` | **COPY** | `(unique, 0x10000240, 4)` | `(ram, 0x96ab58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x44630f` | **COPY** | `(unique, 0x10000244, 4)` | `(unique, 0x10000128, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x446315` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000244, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x44631a` | **CALL** | `(unique, 0x10000254, 10)` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 377 | `0x44631a` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x44631a` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x44631a` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x44631a` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x44631a` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x44631a` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x44631a` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x44631a` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x44631a` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x44631a` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x44631a` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x44631a` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x44631a` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x44631a` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x44631a` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x44631a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x44631a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000254, 10)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x44631f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 395 | `0x44631f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 396 | `0x44632d` | **CBRANCH** | `` | `(ram, 0x446367, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x446335` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0x96ab9c, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than |
| 398 | `0x446335` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x96ab9c, 4), (const, 0x3ecccccd, 4)` | Floating-point equality comparison |
| | | | | | |
| 399 | `0x44633d` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x446340` | **CBRANCH** | `` | `(ram, 0x44634a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x446342` | **COPY** | `(ram, 0x96ab58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x446348` | **BRANCH** | `` | `(ram, 0x446367, 1)` | Unconditional jump to target address |
| | | | | | |
| 403 | `0x446350` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (ram, 0x96ab9c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 404 | `0x44635b` | **CBRANCH** | `` | `(ram, 0x446367, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x44635d` | **COPY** | `(ram, 0x96ab58, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x446367` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4), (ram, 0x96ab58, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x44636c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab91, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 408 | `0x44636e` | **CBRANCH** | `` | `(ram, 0x446376, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x446370` | **COPY** | `(ram, 0x96ab58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x446376` | **MULTIEQUAL** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (ram, 0x96ab58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x44637b` | **INT_DIV** | `(unique, 0x10000136, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Unsigned integer division |
| | | | | | |
| 412 | `0x446386` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000136, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 413 | `0x446386` | **CBRANCH** | `` | `(ram, 0x446394, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x44638e` | **COPY** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x446394` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (ram, 0x96ab50, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 416 | `0x446395` | **CALL** | `` | `(ram, 0x444530, 8), (const, 0x0, 4)` | Direct function call |
| 417 | `0x446395` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x446395` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x446395` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x446395` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x446395` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x446395` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x446395` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x446395` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x446395` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x446395` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x446395` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x446395` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x446395` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x446395` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x446395` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x446395` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x44639f` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 434 | `0x44639f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 435 | `0x4463a5` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 436 | `0x4463a8` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 437 | `0x4463ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 438 | `0x4463ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 439 | `0x4463ab` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4463ab` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4463ab` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4463ab` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4463ab` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4463ab` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4463ab` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4463ab` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4463ab` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4463ab` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4463ab` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4463ab` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4463ab` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4463ab` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4463ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x4463b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 455 | `0x4463b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 456 | `0x4463b3` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4463b3` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4463b3` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4463b3` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4463b3` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4463b3` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4463b3` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4463b3` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4463b3` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4463b3` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4463b3` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4463b3` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4463b3` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4463b3` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4463b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 471 | `0x4463bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 472 | `0x4463bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 473 | `0x4463bd` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4463bd` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4463bd` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4463bd` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4463bd` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4463bd` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4463bd` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4463bd` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4463bd` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4463bd` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4463bd` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4463bd` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4463bd` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4463bd` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4463bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x4463c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 489 | `0x4463c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 490 | `0x4463c7` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4463c7` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4463c7` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4463c7` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4463c7` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4463c7` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4463c7` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4463c7` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4463c7` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4463c7` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4463c7` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4463c7` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4463c7` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4463c7` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4463c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x4463d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96ab8c, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 506 | `0x4463d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa0, 1)` | Store value to memory address |
| 507 | `0x4463d0` | **INDIRECT** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4463d0` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4463d0` | **INDIRECT** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4463d0` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4463d0` | **INDIRECT** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4463d0` | **INDIRECT** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4463d0` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4463d0` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4463d0` | **INDIRECT** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4463d0` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4463d0` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4463d0` | **INDIRECT** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4463d0` | **INDIRECT** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4463d0` | **INDIRECT** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4463d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x4463d4` | **COPY** | `(ram, 0x96ab28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x4463e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 524 | `0x4463e1` | **COPY** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4)` | Direct copy/assignment of a value |
| 525 | `0x4463e1` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 526 | `0x4463e1` | **COPY** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4)` | Direct copy/assignment of a value |
| 527 | `0x4463e1` | **COPY** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4)` | Direct copy/assignment of a value |
| 528 | `0x4463e1` | **COPY** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4)` | Direct copy/assignment of a value |
| 529 | `0x4463e1` | **COPY** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4)` | Direct copy/assignment of a value |
| 530 | `0x4463e1` | **COPY** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4)` | Direct copy/assignment of a value |
| 531 | `0x4463e1` | **COPY** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4)` | Direct copy/assignment of a value |
| 532 | `0x4463e1` | **COPY** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| 533 | `0x4463e1` | **COPY** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |
| 534 | `0x4463e1` | **COPY** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1)` | Direct copy/assignment of a value |
| 535 | `0x4463e1` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 536 | `0x4463e1` | **COPY** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4)` | Direct copy/assignment of a value |
| 537 | `0x4463e1` | **COPY** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4)` | Direct copy/assignment of a value |
| 538 | `0x4463e1` | **COPY** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4)` | Direct copy/assignment of a value |
| 539 | `0x4463e1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x4463ec` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (ram, 0x96ab50, 4), (ram, 0x96ab50, 4...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x4463ec` | **COPY** | `(ram, 0x96ab5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 542 | `0x4463ec` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 543 | `0x4463f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 544 | `0x4463f3` | **COPY** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4)` | Direct copy/assignment of a value |
| 545 | `0x4463f3` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 546 | `0x4463f3` | **COPY** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4)` | Direct copy/assignment of a value |
| 547 | `0x4463f3` | **COPY** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4)` | Direct copy/assignment of a value |
| 548 | `0x4463f3` | **COPY** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4)` | Direct copy/assignment of a value |
| 549 | `0x4463f3` | **COPY** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4)` | Direct copy/assignment of a value |
| 550 | `0x4463f3` | **COPY** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4)` | Direct copy/assignment of a value |
| 551 | `0x4463f3` | **COPY** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4)` | Direct copy/assignment of a value |
| 552 | `0x4463f3` | **COPY** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| 553 | `0x4463f3` | **COPY** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |
| 554 | `0x4463f3` | **COPY** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1)` | Direct copy/assignment of a value |
| 555 | `0x4463f3` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 556 | `0x4463f3` | **COPY** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4)` | Direct copy/assignment of a value |
| 557 | `0x4463f3` | **COPY** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4)` | Direct copy/assignment of a value |
| 558 | `0x4463f3` | **COPY** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4)` | Direct copy/assignment of a value |
| 559 | `0x4463f3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_DIV** | Unsigned integer division |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
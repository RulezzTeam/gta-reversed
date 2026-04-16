# P-code Listing: `thunk_FUN_0156fca2`

> **Function:** `thunk_FUN_0156fca2` | **Entry:** `0x403902` | **Total ops:** 396

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00403b7d` | `0x403b7d` | — | [method.md](../FUN_00403b7d_0x403b7d/method.md) | No |
| `FUN_004036c1` | `0x4036c1` | — | [method.md](../FUN_004036c1_0x4036c1/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |
| undefined1 * | undefined1 | — |
| byte | byte | — |
| uint[26] | uint[26 | — |
| uint[4] | uint[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156fcb8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 1 | `0x156fcbc` | **INT_RIGHT** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2 | `0x156fcbf` | **INT_AND** | `(unique, 0x100001a2, 4)` | `(stack, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| 3 | `0x156fcbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x156fcbf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x156fccb` | **CBRANCH** | `` | `(ram, 0x156fcd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x156fccb` | **COPY** | `(unique, 0x10000192, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x156fccd` | **PTRSUB** | `(unique, 0x100001a6, 4)` | `(const, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x156fccd` | **CAST** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x156fcd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000192, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x156fcda` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x156fcde` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x156fce2` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x156fce6` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x156fcea` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| 15 | `0x156fcea` | **CBRANCH** | `` | `(ram, 0x156fdbe, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x156fcea` | **COPY** | `(unique, 0x1000019a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x156fcf7` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x156fcfb` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 19 | `0x156fcfb` | **CBRANCH** | `` | `(ram, 0x156fdbe, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x156fcfb` | **COPY** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x156fcfb` | **COPY** | `(unique, 0x1000018a, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x156fd05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 23 | `0x156fd05` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x156fd05` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x156fd05` | **MULTIEQUAL** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (ram, 0x15605c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x156fd05` | **MULTIEQUAL** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (ram, 0x15605c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x156fd05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x156fd05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x156fd05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x156fd05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x156fd05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000019a, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x156fd05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x156fd05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x156fd05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x156fd05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x156fd05` | **COPY** | `(unique, 0x10000152, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x156fd07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x156fd07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x156fd0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x156fd14` | **CBRANCH** | `` | `(ram, 0x156fd75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x156fd17` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x156fd1d` | **CALL** | `` | `(ram, 0x403b7d, 8), (register, 0xc, 4), (unique, 0x7600, ...` | Direct function call |
| 43 | `0x156fd1d` | **INDIRECT** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156fd1d` | **INDIRECT** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x156fd1d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x156fd1d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x156fd1d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x156fd1d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x156fd1d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x156fd1d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x156fd1d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x156fd1d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x156fd1d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x156fd1d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x156fd1d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x156fd29` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x156fd2d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x156fd31` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x156fd36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 60 | `0x156fd36` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x156fd36` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x156fd36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x156fd3c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff94, 4)` | Integer addition |
| | | | | | |
| 64 | `0x156fd40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 65 | `0x156fd40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x156fd40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x156fd43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x156fd45` | **INT_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x100000e4, 1), (const, 0x1f, 1)` | Bitwise AND |
| | | | | | |
| 69 | `0x156fd4d` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (unique, 0x1000004f, 1)` | Integer subtraction |
| | | | | | |
| 70 | `0x156fd4f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x156fd52` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 72 | `0x156fd52` | **INT_LEFT** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 73 | `0x156fd52` | **SUBPIECE** | `(unique, 0x100000e4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 74 | `0x156fd5a` | **INT_RIGHT** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x1000004f, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 75 | `0x156fd5c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 76 | `0x156fd62` | **INT_XOR** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 77 | `0x156fd64` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 78 | `0x156fd64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x156fd65` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x156fd69` | **CBRANCH** | `` | `(ram, 0x156fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x156fd69` | **COPY** | `(unique, 0x10000162, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x156fd75` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x156fd7b` | **CALL** | `` | `(ram, 0x4036c1, 8), (register, 0xc, 4), (unique, 0x7600, 4)` | Direct function call |
| 84 | `0x156fd7b` | **INDIRECT** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x156fd7b` | **INDIRECT** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x156fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x156fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x156fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x156fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x156fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x156fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x156fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x156fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x156fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x156fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x156fd7b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x156fd80` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 98 | `0x156fd80` | **COPY** | `(unique, 0x1000016e, 4)` | `(unique, 0x10000152, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x156fd83` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x156fd83` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000016e, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x156fd83` | **MULTIEQUAL** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (ram, 0x15605c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x156fd83` | **MULTIEQUAL** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (ram, 0x15605c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x156fd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x156fd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x156fd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x156fd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x156fd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x156fd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x156fd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x156fd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x156fd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x156fd83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x156fd87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x156fd89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x156fd89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x156fd8c` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff70, 4)` | Bitwise exclusive OR |
| | | | | | |
| 117 | `0x156fd8e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x8, 4)` | Store value to memory address |
| 118 | `0x156fd8e` | **INDIRECT** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x156fd8e` | **INDIRECT** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x156fd94` | **COPY** | `(unique, 0x17200, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x156fd98` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff74, 4)` | Bitwise exclusive OR |
| | | | | | |
| 122 | `0x156fd9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 123 | `0x156fd9a` | **INDIRECT** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x156fd9a` | **INDIRECT** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x156fd9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x156fd9d` | **COPY** | `(unique, 0x17200, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x156fda5` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x156fda8` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001aa, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x156fda8` | **CAST** | `(unique, 0x100001aa, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 130 | `0x156fda8` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x156fda9` | **INT_SUB** | `(unique, 0x100001b2, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer subtraction |
| 132 | `0x156fda9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x156fdac` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 134 | `0x156fdb6` | **CBRANCH** | `` | `(ram, 0x156fd03, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 135 | `0x156fdb6` | **COPY** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x156fdbe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100000ed, 4), (unique, 0x6...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x156fdbe` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x156fdbe` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x156fdbe` | **MULTIEQUAL** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (ram, 0x15605c4, 4), (ram, 0x15605c4...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x156fdbe` | **MULTIEQUAL** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (ram, 0x15605c8, 4), (ram, 0x15605c8...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x156fdbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x156fdbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x156fdbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x156fdbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x156fdbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000019a, 4), (unique, 0x1000019a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x156fdbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x156fdbe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x156fdbe` | **COPY** | `(unique, 0x1000014a, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x156fdc2` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x156fdc8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x156fdcc` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x156fdcc` | **CBRANCH** | `` | `(ram, 0x156fde3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x156fdcc` | **COPY** | `(unique, 0x10000156, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x156fdd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x156fdd3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x156fdd7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001b6, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x156fdd7` | **COPY** | `(unique, 0x10000172, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 158 | `0x156fdd7` | **COPY** | `(unique, 0x10000182, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 159 | `0x156fdd7` | **CAST** | `(unique, 0x100001b6, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x156fdda` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 161 | `0x156fdda` | **CBRANCH** | `` | `(ram, 0x156fddc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 162 | `0x156fdda` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 163 | `0x156fdda` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 164 | `0x156fdda` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 165 | `0x156fdda` | **BRANCH** | `` | `(ram, 0x156fdda, 1)` | Unconditional jump to target address |
| 166 | `0x156fdda` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x156fdda` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000172, 4), (unique, 0x10000176, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x156fdda` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000186, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x156fdda` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x156fdda` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x156fdda` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x156fdda` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x156fdda` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x156fdda` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x156fdda` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x156fdda` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x156fdda` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x156fdda` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x156fdda` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x156fdda` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x156fdda` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x156fdda` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x156fdda` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x156fdda` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x156fdda` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x156fdda` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x156fdda` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x156fdda` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x156fdda` | **COPY** | `(unique, 0x10000176, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 190 | `0x156fdda` | **COPY** | `(unique, 0x10000186, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x156fdde` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001ba, 4), (const, 0x3, 4)` | Bitwise AND |
| 192 | `0x156fdde` | **COPY** | `(unique, 0x10000166, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 193 | `0x156fdde` | **COPY** | `(unique, 0x1000017a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 194 | `0x156fdde` | **CAST** | `(unique, 0x100001ba, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x156fde1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 196 | `0x156fde1` | **CBRANCH** | `` | `(ram, 0x156fde3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 197 | `0x156fde1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 198 | `0x156fde1` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001be, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x156fde1` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001c6, 4), (const, 0x1, 4)` | Integer addition |
| 200 | `0x156fde1` | **LOAD** | `(unique, 0x10000146, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 201 | `0x156fde1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ce, 4), (unique, 0x12...` | Store value to memory address |
| 202 | `0x156fde1` | **BRANCH** | `` | `(ram, 0x156fde1, 1)` | Unconditional jump to target address |
| 203 | `0x156fde1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x156fde1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000016a, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x156fde1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000017e, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x156fde1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x156fde1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x156fde1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x156fde1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x156fde1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x156fde1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x156fde1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x156fde1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x156fde1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x156fde1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x156fde1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x156fde1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x156fde1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x156fde1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x156fde1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x156fde1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x156fde1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x156fde1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x156fde1` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000146, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 225 | `0x156fde1` | **COPY** | `(unique, 0x1000015a, 4)` | `(unique, 0x1000014a, 4)` | Direct copy/assignment of a value |
| 226 | `0x156fde1` | **COPY** | `(unique, 0x1000016a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 227 | `0x156fde1` | **COPY** | `(unique, 0x1000017e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 228 | `0x156fde1` | **CAST** | `(unique, 0x100001be, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 229 | `0x156fde1` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| 230 | `0x156fde1` | **CAST** | `(unique, 0x100001c6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 231 | `0x156fde1` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| 232 | `0x156fde1` | **CAST** | `(unique, 0x100001ce, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x156fde3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 234 | `0x156fde3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000156, 4), (unique, 0x1000015a, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x156fde3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x156fde3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x156fde3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x156fde3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x156fde3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x156fde3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x156fde3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x156fde3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x156fde3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x156fde6` | **CBRANCH** | `` | `(ram, 0x156fdf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x156fdeb` | **CALL** | `` | `(ram, 0x403b7d, 8), (register, 0xc, 4), (const, 0x0, 4), ...` | Direct function call |
| 246 | `0x156fdeb` | **INDIRECT** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x156fdeb` | **INDIRECT** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x156fdeb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x156fdeb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x156fdeb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x156fdeb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x156fdeb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x156fdeb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x156fdeb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x156fdeb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x156fdeb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x156fdf3` | **BRANCH** | `` | `(ram, 0x156feb2, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x156fdf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x156fdfb` | **CBRANCH** | `` | `(ram, 0x156fe23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x156fe12` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 261 | `0x156fe12` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 262 | `0x156fe1d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 263 | `0x156fe1d` | **COPY** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4)` | Direct copy/assignment of a value |
| 264 | `0x156fe1d` | **COPY** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x156fe23` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x156fe29` | **CALL** | `` | `(ram, 0x4036c1, 8), (register, 0xc, 4), (unique, 0x7600, 4)` | Direct function call |
| 267 | `0x156fe29` | **INDIRECT** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x156fe29` | **INDIRECT** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x156fe29` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x156fe29` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x156fe29` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x156fe29` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x156fe29` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x156fe29` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x156fe29` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x156fe29` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x156fe29` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x156fe29` | **COPY** | `(unique, 0x1000014e, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x156fe34` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| 280 | `0x156fe34` | **CBRANCH** | `` | `(ram, 0x156feb2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x156fe36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 282 | `0x156fe3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x156fe3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x156fe43` | **INT_XOR** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 285 | `0x156fe49` | **INT_XOR** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 286 | `0x156fe4b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x156fe4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x156fe4f` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x156fe53` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x156fe57` | **CBRANCH** | `` | `(ram, 0x156fe77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x156fe5b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x156fe5f` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001d6, 4)` | Integer subtraction |
| 293 | `0x156fe5f` | **CAST** | `(unique, 0x100001d2, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 294 | `0x156fe5f` | **CAST** | `(unique, 0x100001d6, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x156fe61` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001de, 4)` | Integer addition |
| 296 | `0x156fe61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 297 | `0x156fe61` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x156fe61` | **MULTIEQUAL** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (ram, 0x15605c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x156fe61` | **MULTIEQUAL** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (ram, 0x15605c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x156fe61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x156fe61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x156fe61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x156fe61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x156fe61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x156fe61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x156fe61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x156fe61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x156fe61` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x156fe61` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 310 | `0x156fe61` | **CAST** | `(unique, 0x100001da, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 311 | `0x156fe61` | **CAST** | `(unique, 0x100001de, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 312 | `0x156fe61` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x156fe65` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001e6, 4), (unique, 0x100001ea, 4)` | Integer addition |
| 314 | `0x156fe65` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x156fe65` | **CAST** | `(unique, 0x100001e6, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 316 | `0x156fe65` | **CAST** | `(unique, 0x100001ea, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 317 | `0x156fe65` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x156fe69` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x100001f2, 4), (const, 0x1, 4)` | Integer addition |
| 319 | `0x156fe69` | **CAST** | `(unique, 0x100001f2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 320 | `0x156fe69` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x156fe6a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 322 | `0x156fe6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 323 | `0x156fe6a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x156fe6a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x156fe6a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x156fe6a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x156fe6a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x156fe6a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x156fe6a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x156fe6a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x156fe6a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x156fe6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 333 | `0x156fe6f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100001fa, 4), (const, 0x7, 4)` | Integer addition |
| 334 | `0x156fe6f` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x7100, 4), (unique, 0x100001fe, 4)` | Integer addition |
| 335 | `0x156fe6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 336 | `0x156fe6f` | **INDIRECT** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x156fe6f` | **INDIRECT** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x156fe6f` | **CAST** | `(unique, 0x100001fa, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 339 | `0x156fe6f` | **CAST** | `(unique, 0x100001fe, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 340 | `0x156fe6f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x156fe73` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x1000014e, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 342 | `0x156fe75` | **CBRANCH** | `` | `(ram, 0x156fe61, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x156fe77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 344 | `0x156fe77` | **MULTIEQUAL** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (ram, 0x15605c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x156fe77` | **MULTIEQUAL** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (ram, 0x15605c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x156fe77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x156fe77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x156fe77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x156fe77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x156fe77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x156fe77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x156fe77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x156fe77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x156fe77` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x156fe7a` | **CBRANCH** | `` | `(ram, 0x156fe8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x156fe81` | **CALL** | `` | `(ram, 0x403b7d, 8), (register, 0xc, 4), (const, 0x0, 4), ...` | Direct function call |
| 357 | `0x156fe81` | **INDIRECT** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x156fe81` | **INDIRECT** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x156fe81` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x156fe81` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x156fe81` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x156fe81` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x156fe81` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x156fe81` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x156fe81` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x156fe81` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x156fe81` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x156fe89` | **BRANCH** | `` | `(ram, 0x156feb2, 1)` | Unconditional jump to target address |
| | | | | | |
| 369 | `0x156fe8b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 370 | `0x156fea3` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 371 | `0x156fea3` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 372 | `0x156fea3` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 373 | `0x156feae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 374 | `0x156feae` | **COPY** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4)` | Direct copy/assignment of a value |
| 375 | `0x156feae` | **COPY** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x156feb2` | **MULTIEQUAL** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (ram, 0x15605c4, 4), (ram, 0x15605c4...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x156feb2` | **MULTIEQUAL** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (ram, 0x15605c8, 4), (ram, 0x15605c8...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x156feb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x156feb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x156feb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 381 | `0x156feb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x156feb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x156febb` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff78, 4)` | Bitwise exclusive OR |
| | | | | | |
| 384 | `0x156febd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x8, 4)` | Store value to memory address |
| 385 | `0x156febd` | **INDIRECT** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x156febd` | **INDIRECT** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x156fec3` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff7c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 388 | `0x156fec7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 389 | `0x156fec7` | **INDIRECT** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x156fec7` | **INDIRECT** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x156fec7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x156fecb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x156fed4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 394 | `0x156fed4` | **COPY** | `(ram, 0x15605c4, 4)` | `(ram, 0x15605c4, 4)` | Direct copy/assignment of a value |
| 395 | `0x156fed4` | **COPY** | `(ram, 0x15605c8, 4)` | `(ram, 0x15605c8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **INT_XOR** | Bitwise exclusive OR |
| **BRANCH** | Unconditional jump to target address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_006b0690`

> **Function:** `FUN_006b0690` | **Entry:** `0x6b0690` | **Total ops:** 674

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `FUN_0055e6f0` | `0x55e6f0` | — | [method.md](../FUN_0055e6f0_0x55e6f0/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_004b2600` | `0x4b2600` | — | [method.md](../FUN_004b2600_0x4b2600/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b26a0` | `0x4b26a0` | — | [method.md](../FUN_004b26a0_0x4b26a0/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa910` | `0x4aa910` | — | [method.md](../FUN_004aa910_0x4aa910/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_004aa6c0` | `0x4aa6c0` | — | [method.md](../FUN_004aa6c0_0x4aa6c0/method.md) | No |
| `FUN_004aa660` | `0x4aa660` | — | [method.md](../FUN_004aa660_0x4aa660/method.md) | No |
| `FUN_004aa610` | `0x4aa610` | — | [method.md](../FUN_004aa610_0x4aa610/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| bool | bool | — |
| short | short | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0696` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6b0698` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848128, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6b069d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6b069d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b069d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6b06ac` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 6 | `0x6b06ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x6b06ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6b06b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x6b06b6` | **CBRANCH** | `` | `(ram, 0x6b06cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b06b6` | **COPY** | `(unique, 0x100003e9, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6b06b8` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(register, 0x4, 4), (const, 0x84c, 4)` | Integer addition |
| 12 | `0x6b06b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x6b06b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6b06be` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 15 | `0x6b06be` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3de66667, 4)` | Floating-point less-than |
| 16 | `0x6b06be` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3de66667, 4)` | Floating-point equality comparison |
| 17 | `0x6b06be` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000358, 2), (const, 0x8, 4)` | Left bit shift |
| 18 | `0x6b06be` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x6b06be` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 20 | `0x6b06be` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 21 | `0x6b06be` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x6b06be` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 23 | `0x6b06be` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 24 | `0x6b06be` | **INT_ZEXT** | `(unique, 0x10000358, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x6b06c4` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100003d9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x6b06c4` | **PIECE** | `(unique, 0x10000411, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 27 | `0x6b06c4` | **INT_RIGHT** | `(unique, 0x100003d9, 4)` | `(unique, 0x1000040d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x6b06c4` | **CAST** | `(unique, 0x1000040d, 4)` | `(ram, 0xffdff000, 4)` | Type cast without changing bit representation |
| 29 | `0x6b06c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6b06c6` | **INT_NOTEQUAL** | `(unique, 0x10000333, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x6b06c9` | **CBRANCH** | `` | `(ram, 0x6b06d4, 1), (unique, 0x1000037d, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6b06c9` | **BOOL_OR** | `(unique, 0x1000037d, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000333, 1)` | Boolean OR |
| | | | | | |
| 33 | `0x6b06cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 34 | `0x6b06cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100003e9, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x6b06ce` | **CBRANCH** | `` | `(ram, 0x6b0a53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6b06ce` | **COPY** | `(unique, 0x10000401, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6b06d4` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x6b06d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6b06d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6b06d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x6b06db` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6b06e3` | **CBRANCH** | `` | `(ram, 0x6b06ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6b06e5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 44 | `0x6b06e8` | **BRANCH** | `` | `(ram, 0x6b06ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x6b06ea` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 46 | `0x6b06ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x6b06f5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x6b06fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x6b0705` | **CALL** | `` | `(ram, 0x5674e0, 8), (register, 0x0, 4), (const, 0xc47a000...` | Direct function call |
| 50 | `0x6b0705` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6b0705` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6b0705` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003f5, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6b0705` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6b0705` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6b0705` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6b0705` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6b0705` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6b0705` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6b0705` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6b0705` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6b0705` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6b0705` | **COPY** | `(unique, 0x100003f5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x6b0722` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x6b0726` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6f0, 8), (stack, 0xffffffffffffffeb, 1)` | Direct function call |
| 65 | `0x6b0726` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6b0726` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6b0726` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6b0726` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6b0726` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6b0726` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6b0726` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6b0726` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6b0726` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6b0726` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x6b072f` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x6b072f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x6b072f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6b0732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x6b0734` | **COPY** | `(unique, 0x1000039b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x6b0738` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 81 | `0x6b073b` | **CBRANCH** | `` | `(ram, 0x6b074c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6b073d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 83 | `0x6b0740` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 84 | `0x6b0747` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 85 | `0x6b0747` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6b074a` | **BRANCH** | `` | `(ram, 0x6b0754, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x6b074c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 88 | `0x6b0751` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 89 | `0x6b0751` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6b0754` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x10000379, 4), (const, 0x8, 4)` | Integer addition |
| 91 | `0x6b0754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x6b0754` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6b0754` | **MULTIEQUAL** | `(unique, 0x10000375, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6b0754` | **MULTIEQUAL** | `(unique, 0x10000379, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x6b0754` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6b0757` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x10000375, 4), (const, 0x4, 4)` | Integer addition |
| 97 | `0x6b0757` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x6b0757` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6b075c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x6b0762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x6b0766` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 102 | `0x6b0766` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6b0766` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6b0766` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6b0766` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6b0766` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6b0766` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6b0766` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6b0766` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6b0766` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6b0766` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x6b076e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x6b0770` | **CBRANCH** | `` | `(ram, 0x6b078e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6b077c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffff8...` | Floating-point less-than |
| | | | | | |
| 115 | `0x6b077f` | **CBRANCH** | `` | `(ram, 0x6b078e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x6b0785` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x6b0789` | **COPY** | `(unique, 0x1000039a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x6b078e` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 119 | `0x6b078e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x6b078e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6b078e` | **MULTIEQUAL** | `(unique, 0x10000398, 1)` | `(unique, 0x1000039b, 1), (unique, 0x1000039b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6b078e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6b0792` | **COPY** | `(unique, 0x10000104, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x6b0798` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1f5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x6b079d` | **CBRANCH** | `` | `(ram, 0x6b07a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x6b079f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x6b07a4` | **CBRANCH** | `` | `(ram, 0x6b07ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x6b07a8` | **COPY** | `(unique, 0x10000114, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x6b07ae` | **MULTIEQUAL** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000114, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6b07ae` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x6b07ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x6b07bc` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 133 | `0x6b07bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6b07c3` | **CBRANCH** | `` | `(ram, 0x6b07ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x6b07c5` | **PTRSUB** | `(unique, 0x10000435, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x6b07c5` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6b07ca` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x6b07ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x6b07ca` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6b07ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x6b07cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x6b07cf` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 143 | `0x6b07cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x6b07d2` | **CBRANCH** | `` | `(ram, 0x6b07d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x6b07d4` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 146 | `0x6b07d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6b07d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x6b07d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6b07d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x6b07da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x6b07da` | **FLOAT_SUB** | `(unique, 0x10000128, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 152 | `0x6b07da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x6b07dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x6b07dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x6b07e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x6b07e0` | **FLOAT_SUB** | `(unique, 0x100001a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 157 | `0x6b07e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x6b07e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x6b07e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 160 | `0x6b07e5` | **FLOAT_SUB** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x6b07e9` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000180, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x6b07ed` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001a8, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x6b07ef` | **FLOAT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000178, 4)` | Floating-point addition |
| | | | | | |
| 164 | `0x6b07f3` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x10000128, 4), (unique, 0x10000128, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x6b07f5` | **FLOAT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (unique, 0x10000170, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x6b07fd` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000014c, 4)` | Test whether floating-point value is NaN |
| 167 | `0x6b07fd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000014c, 4), (const, 0x451c4000, 4)` | Floating-point less-than |
| 168 | `0x6b07fd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000014c, 4), (const, 0x451c4000, 4)` | Floating-point equality comparison |
| 169 | `0x6b07fd` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 170 | `0x6b07fd` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 171 | `0x6b07fd` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x6b07fd` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 173 | `0x6b07fd` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 174 | `0x6b07fd` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 175 | `0x6b07fd` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 176 | `0x6b07fd` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 177 | `0x6b0803` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100003dd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 178 | `0x6b0803` | **PIECE** | `(unique, 0x10000449, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 179 | `0x6b0803` | **INT_RIGHT** | `(unique, 0x100003dd, 4)` | `(unique, 0x10000445, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x6b0803` | **CAST** | `(unique, 0x10000445, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 181 | `0x6b0803` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6b0808` | **CBRANCH** | `` | `(ram, 0x6b0a55, 1), (unique, 0x100003d5, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6b0808` | **BOOL_NEGATE** | `(unique, 0x100003d5, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| 184 | `0x6b0808` | **COPY** | `(unique, 0x100003f9, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x6b080e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x6b0810` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 187 | `0x6b0813` | **CBRANCH** | `` | `(ram, 0x6b0818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x6b0815` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 189 | `0x6b0818` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 190 | `0x6b0818` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x6b0818` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6b0818` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6b081b` | **FLOAT_SUB** | `(unique, 0x100001c8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| | | | | | |
| 194 | `0x6b081f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001c8, 4)` | Test whether floating-point value is NaN |
| 195 | `0x6b081f` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000010c, 4)` | Test whether floating-point value is NaN |
| 196 | `0x6b081f` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 197 | `0x6b081f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001c8, 4), (unique, 0x1000010c, 4)` | Floating-point less-than |
| 198 | `0x6b081f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001c8, 4), (unique, 0x1000010c, 4)` | Floating-point equality comparison |
| 199 | `0x6b081f` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x6b081f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 201 | `0x6b081f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 202 | `0x6b081f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 203 | `0x6b081f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 204 | `0x6b081f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 205 | `0x6b081f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 206 | `0x6b081f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 207 | `0x6b0823` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100003e1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 208 | `0x6b0823` | **PIECE** | `(unique, 0x10000455, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 209 | `0x6b0823` | **INT_RIGHT** | `(unique, 0x100003e1, 4)` | `(unique, 0x10000451, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x6b0823` | **CAST** | `(unique, 0x10000451, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 211 | `0x6b0823` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6b0828` | **CBRANCH** | `` | `(ram, 0x6b0a55, 1), (unique, 0x100003d6, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6b0828` | **BOOL_NEGATE** | `(unique, 0x100003d6, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| 214 | `0x6b0828` | **COPY** | `(unique, 0x100003fd, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x6b083b` | **INT_DIV** | `(unique, 0x10000459, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14, 4)` | Unsigned integer division |
| 216 | `0x6b083b` | **INT_REM** | `(register, 0x8, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14, 4)` | Unsigned integer remainder / modulo |
| 217 | `0x6b083b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x6b083e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x6b0840` | **CBRANCH** | `` | `(ram, 0x6b08b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x6b0842` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x6b0847` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x6b084f` | **CBRANCH** | `` | `(ram, 0x6b0859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x6b0851` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x6b0859` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 225 | `0x6b0859` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x6b085b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 227 | `0x6b085e` | **CBRANCH** | `` | `(ram, 0x6b0863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x6b0860` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 229 | `0x6b0863` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 230 | `0x6b0863` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x6b0863` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6b0863` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x6b0866` | **FLOAT_SUB** | `(unique, 0x100001e2, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| | | | | | |
| 234 | `0x6b086a` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001e2, 4)` | Test whether floating-point value is NaN |
| 235 | `0x6b086a` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(stack, 0xffffffffffffff80, 4)` | Test whether floating-point value is NaN |
| 236 | `0x6b086a` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 237 | `0x6b086a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001e2, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point less-than |
| 238 | `0x6b086a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001e2, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point equality comparison |
| 239 | `0x6b086a` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 240 | `0x6b086a` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 241 | `0x6b086a` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x6b086a` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 243 | `0x6b086a` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 244 | `0x6b086a` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x6b086a` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 246 | `0x6b086a` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 247 | `0x6b086e` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100003e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 248 | `0x6b086e` | **PIECE** | `(unique, 0x10000465, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 249 | `0x6b086e` | **INT_RIGHT** | `(unique, 0x100003e5, 4)` | `(unique, 0x10000461, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 250 | `0x6b086e` | **CAST** | `(unique, 0x10000461, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 251 | `0x6b086e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x6b0873` | **CBRANCH** | `` | `(ram, 0x6b08b1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x6b087f` | **CALL** | `` | `(ram, 0x4b2600, 8), (register, 0x4, 4), (stack, 0xfffffff...` | Direct function call |
| 254 | `0x6b087f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6b087f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6b087f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6b087f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6b087f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000010c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6b087f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6b087f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6b087f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6b087f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6b087f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6b087f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x6b0884` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x6b0888` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x6b088a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x6b0891` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 269 | `0x6b0891` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6b0891` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6b0891` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6b0891` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x7600, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6b0891` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6b0891` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6b0891` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6b0891` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6b0891` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6b0891` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6b0891` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6b0891` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6b0891` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x6b0898` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffff68, 4), (stac...` | Direct function call |
| 283 | `0x6b0898` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6b0898` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6b0898` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6b0898` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6b0898` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6b0898` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6b0898` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6b0898` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6b0898` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6b0898` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6b0898` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x6b08a1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x6b08ac` | **CALL** | `(unique, 0x10000469, 4)` | `(ram, 0x4b26a0, 8)` | Direct function call |
| 296 | `0x6b08ac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6b08ac` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6b08ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6b08ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6b08ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6b08ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6b08ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6b08ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6b08ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6b08ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6b08ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6b08ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x6b08b1` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(register, 0x4, 4), (const, 0x580, 4)` | Integer addition |
| 309 | `0x6b08b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 310 | `0x6b08b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 311 | `0x6b08b1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6b08b1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6b08b1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6b08b1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6b08b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6b08b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000010c, 4), (unique, 0x1000010c, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6b08b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6b08b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6b08b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6b08b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6b08b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6b08b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6b08b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x6b08b7` | **CBRANCH** | `` | `(ram, 0x6b0906, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x6b08bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 326 | `0x6b08cb` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x6b08d3` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x6b08db` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x6b08e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x1000039c, 4), (unique, 0x7...` | Direct function call |
| 330 | `0x6b08e3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6b08e3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6b08e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6b08e3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6b08e3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6b08e3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6b08e3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6b08e3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6b08e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6b08e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6b08e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6b08e3` | **COPY** | `(unique, 0x1000039c, 4)` | `(const, 0x85aa04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x6b08e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x6b08ea` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(register, 0x4, 4), (const, 0x580, 4)` | Integer addition |
| 344 | `0x6b08ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 345 | `0x6b08ea` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6b08ea` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6b08ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6b08ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x6b08f0` | **CBRANCH** | `` | `(ram, 0x6b0906, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 350 | `0x6b08f0` | **COPY** | `(unique, 0x10000394, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x6b08f6` | **CALL** | `` | `(ram, 0x4aa910, 8), (const, 0x1, 4)` | Direct function call |
| 352 | `0x6b08f6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6b08f6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6b08f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6b08f6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6b08f6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6b08f6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6b08f6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6b08f6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6b08f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6b08f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6b08f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x6b0901` | **CALL** | `(unique, 0x10000475, 4)` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 364 | `0x6b0901` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6b0901` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6b0901` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6b0901` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6b0901` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6b0901` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6b0901` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6b0901` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6b0901` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6b0901` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6b0901` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6b0901` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x6b0906` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(register, 0x4, 4), (const, 0x580, 4)` | Integer addition |
| 377 | `0x6b0906` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 378 | `0x6b0906` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000394, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x6b0906` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x6b0906` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x6b0906` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x6b0906` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x6b0906` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6b0906` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6b0906` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6b0906` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6b0906` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6b0906` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6b0906` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6b0906` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x6b090c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x6b090e` | **CBRANCH** | `` | `(ram, 0x6b0a70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x6b0914` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 394 | `0x6b0914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x6b0914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x6b0917` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 397 | `0x6b0919` | **CBRANCH** | `` | `(ram, 0x6b0920, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x6b091b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 399 | `0x6b091e` | **BRANCH** | `` | `(ram, 0x6b0923, 1)` | Unconditional jump to target address |
| | | | | | |
| 400 | `0x6b0920` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 401 | `0x6b0923` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 402 | `0x6b0923` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x6b0923` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x6b0923` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x6b0926` | **FLOAT_SUB** | `(unique, 0x10000242, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| | | | | | |
| 406 | `0x6b092a` | **FLOAT_SUB** | `(unique, 0x10000246, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000242, 4)` | Floating-point subtraction |
| | | | | | |
| 407 | `0x6b092e` | **FLOAT_DIV** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000246, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point division |
| | | | | | |
| 408 | `0x6b0932` | **FLOAT_MULT** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000024a, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 409 | `0x6b093b` | **FLOAT_MULT** | `(unique, 0x1000025a, 4)` | `(unique, 0x1000024e, 4), (unique, 0x1000024e, 4)` | Floating-point multiplication |
| | | | | | |
| 410 | `0x6b0947` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 411 | `0x6b0947` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 412 | `0x6b0947` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x6b094f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000025a, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 414 | `0x6b0952` | **CBRANCH** | `` | `(ram, 0x6b096d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x6b0954` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 416 | `0x6b0954` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 417 | `0x6b0954` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x6b095a` | **FLOAT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0xa900, 4), (const, 0x3d23d70a, 4)` | Floating-point addition |
| | | | | | |
| 419 | `0x6b0960` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000025a, 4), (unique, 0x10000282, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 420 | `0x6b0969` | **CBRANCH** | `` | `(ram, 0x6b099b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 421 | `0x6b0969` | **COPY** | `(unique, 0x100003ed, 4)` | `(unique, 0x10000282, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x6b0971` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 423 | `0x6b0971` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 424 | `0x6b0971` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000025a, 4)` | Floating-point less-than-or-equal |
| 425 | `0x6b0971` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x6b097c` | **CBRANCH** | `` | `(ram, 0x6b09a1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 427 | `0x6b097e` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 428 | `0x6b097e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 429 | `0x6b097e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x6b0984` | **FLOAT_SUB** | `(unique, 0x1000028a, 4)` | `(unique, 0xa900, 4), (const, 0x3d23d70a, 4)` | Floating-point subtraction |
| | | | | | |
| 431 | `0x6b0990` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000028a, 4), (unique, 0x1000025a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 432 | `0x6b0993` | **CBRANCH** | `` | `(ram, 0x6b099b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x6b0997` | **COPY** | `(unique, 0x100003f1, 4)` | `(unique, 0x1000025a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x6b099b` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 435 | `0x6b099b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 436 | `0x6b099b` | **MULTIEQUAL** | `(unique, 0x10000286, 4)` | `(unique, 0x100003ed, 4), (unique, 0x100003f1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x6b099b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6b099b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6b099b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6b099b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x6b09a1` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 442 | `0x6b09a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 443 | `0x6b09a1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6b09a1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x6b09a1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6b09a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x6b09aa` | **CALL** | `` | `(ram, 0x4aa6c0, 8), (const, 0x1, 4), (unique, 0x17200, 4)` | Direct function call |
| 448 | `0x6b09aa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6b09aa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6b09aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6b09aa` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6b09aa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6b09aa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6b09aa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6b09aa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6b09aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6b09aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6b09aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x6b09af` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 460 | `0x6b09af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x6b09af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x6b09b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 463 | `0x6b09b4` | **CBRANCH** | `` | `(ram, 0x6b09bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x6b09b6` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 465 | `0x6b09b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x6b09b9` | **BRANCH** | `` | `(ram, 0x6b09be, 1)` | Unconditional jump to target address |
| | | | | | |
| 467 | `0x6b09bb` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 468 | `0x6b09bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x6b09be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 470 | `0x6b09be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x6b09c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x6b09c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x6b09d6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x6b09da` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x6b09e5` | **CALL** | `` | `(ram, 0x4aa660, 8), (unique, 0x7600, 4)` | Direct function call |
| 476 | `0x6b09e5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6b09e5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6b09e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6b09e5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6b09e5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6b09e5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6b09e5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6b09e5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6b09e5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6b09e5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6b09e5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6b09e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6b09e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6b09e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x6b09f4` | **CBRANCH** | `` | `(ram, 0x6b0a1c, 1), (unique, 0x10000398, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x6b09f8` | **CALL** | `` | `(ram, 0x4aa610, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 492 | `0x6b09f8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6b09f8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6b09f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6b09f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6b09f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6b09f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6b09f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6b09f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6b09f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6b09f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6b09f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6b09f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6b09f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6b09f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x6b0a06` | **CALL** | `` | `(ram, 0x4aa610, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 507 | `0x6b0a06` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6b0a06` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6b0a06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6b0a06` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6b0a06` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6b0a06` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6b0a06` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6b0a06` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6b0a06` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6b0a06` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6b0a06` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6b0a06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6b0a06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6b0a06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x6b0a15` | **CALL** | `(unique, 0x100004ad, 4)` | `(ram, 0x4aa610, 8), (const, 0x2, 4), (const, 0x1, 4)` | Direct function call |
| 522 | `0x6b0a15` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6b0a15` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6b0a15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6b0a15` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6b0a15` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6b0a15` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6b0a15` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6b0a15` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6b0a15` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6b0a15` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6b0a15` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6b0a15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6b0a15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6b0a15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6b0a15` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x6b0a1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 538 | `0x6b0a20` | **CBRANCH** | `` | `(ram, 0x6b0a2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x6b0a24` | **CALL** | `` | `(ram, 0x4aa610, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 540 | `0x6b0a24` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6b0a24` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6b0a24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6b0a24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6b0a24` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6b0a24` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6b0a24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6b0a24` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6b0a24` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6b0a24` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6b0a24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6b0a24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6b0a24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6b0a24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x6b0a2b` | **BRANCH** | `` | `(ram, 0x6b0a36, 1)` | Unconditional jump to target address |
| | | | | | |
| 555 | `0x6b0a30` | **CALL** | `` | `(ram, 0x4aa610, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 556 | `0x6b0a30` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6b0a30` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6b0a30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6b0a30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6b0a30` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6b0a30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6b0a30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6b0a30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6b0a30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6b0a30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6b0a30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6b0a30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6b0a30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6b0a30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x6b0a36` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6b0a36` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6b0a36` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6b0a36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x6b0a36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x6b0a36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x6b0a36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x6b0a36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x6b0a36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6b0a36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6b0a36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6b0a36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6b0a36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6b0a36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6b0a36` | **BOOL_NEGATE** | `(unique, 0x10000392, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 585 | `0x6b0a3e` | **CALL** | `` | `(ram, 0x4aa610, 8), (const, 0x1, 4), (unique, 0x10000392, 1)` | Direct function call |
| 586 | `0x6b0a3e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6b0a3e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6b0a3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6b0a3e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6b0a3e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6b0a3e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6b0a3e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6b0a3e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6b0a3e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6b0a3e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6b0a3e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6b0a3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6b0a3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6b0a3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x6b0a4c` | **CALL** | `(unique, 0x100004a9, 4)` | `(ram, 0x4aa610, 8), (const, 0x2, 4), (const, 0x0, 4)` | Direct function call |
| 601 | `0x6b0a4c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6b0a4c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6b0a4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6b0a4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6b0a4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6b0a4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6b0a4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6b0a4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6b0a4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6b0a4c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6b0a4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6b0a4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6b0a4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6b0a4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6b0a4c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x6b0a55` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(register, 0x4, 4), (const, 0x580, 4)` | Integer addition |
| 617 | `0x6b0a55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 618 | `0x6b0a55` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x6b0a55` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x6b0a55` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x6b0a55` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003f9, 4), (unique, 0x100003fd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x6b0a55` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x6b0a55` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000010c, 4), (unique, 0x1000010c, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x6b0a55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x6b0a55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x6b0a55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x6b0a55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x6b0a5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 629 | `0x6b0a5d` | **CBRANCH** | `` | `(ram, 0x6b0a70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x6b0a5f` | **CALL** | `(unique, 0x100004b5, 4)` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 631 | `0x6b0a5f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6b0a5f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6b0a5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6b0a5f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6b0a5f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6b0a5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6b0a5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6b0a5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6b0a5f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x6b0a64` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(register, 0x4, 4), (const, 0x580, 4)` | Integer addition |
| 641 | `0x6b0a64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 642 | `0x6b0a64` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6b0a64` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6b0a64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x6b0a6a` | **INT_ADD** | `(unique, 0x100004bd, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 646 | `0x6b0a6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 647 | `0x6b0a6a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6b0a6a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6b0a6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x6b0a70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x6b0a70` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x6b0a70` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x6b0a70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x6b0a70` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 655 | `0x6b0a70` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 656 | `0x6b0a70` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x6b0a7a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x6b0a87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 659 | `0x6b0a87` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 660 | `0x6b0a87` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 661 | `0x6b0a87` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 662 | `0x6b0a87` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 663 | `0x6b0a87` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 664 | `0x6b0a87` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 665 | `0x6b0a87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 666 | `0x6b0a87` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 667 | `0x6b0a87` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 668 | `0x6b0a87` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 669 | `0x6b0a87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 670 | `0x6b0a87` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 671 | `0x6b0a87` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 672 | `0x6b0a87` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 673 | `0x6b0a87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_OR** | Boolean OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_DIV** | Unsigned integer division |
| **INT_REM** | Unsigned integer remainder / modulo |
| **STORE** | Store value to memory address |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |
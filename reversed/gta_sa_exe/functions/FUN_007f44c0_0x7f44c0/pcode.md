# P-code Listing: `FUN_007f44c0`

> **Function:** `FUN_007f44c0` | **Entry:** `0x7f44c0` | **Total ops:** 175

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080c470` | `0x80c470` | — | [method.md](../FUN_0080c470_0x80c470/method.md) | No |
| `FUN_0080aa80` | `0x80aa80` | — | [method.md](../FUN_0080aa80_0x80aa80/method.md) | No |
| `FUN_0080af60` | `0x80af60` | — | [method.md](../FUN_0080af60_0x80af60/method.md) | No |
| `FUN_008026e0` | `0x8026e0` | — | [method.md](../FUN_008026e0_0x8026e0/method.md) | No |
| `FUN_008027a0` | `0x8027a0` | — | [method.md](../FUN_008027a0_0x8027a0/method.md) | No |
| `FUN_0080bf20` | `0x80bf20` | — | [method.md](../FUN_0080bf20_0x80bf20/method.md) | No |
| `FUN_00802740` | `0x802740` | — | [method.md](../FUN_00802740_0x802740/method.md) | No |
| `FUN_0080c520` | `0x80c520` | — | [method.md](../FUN_0080c520_0x80c520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f44c5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7f44ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7f44dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7f44e3` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 3 | `0x7f44e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7f44e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7f44e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7f44e8` | **CBRANCH** | `` | `(ram, 0x7f4597, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f44e8` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x7f44f5` | **COPY** | `(stack, 0xffffffffffffbff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7f44f9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 10 | `0x7f44f9` | **CBRANCH** | `` | `(ram, 0x7f455b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7f44fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 12 | `0x7f44fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffbff0, 4)` | `(stack, 0xffffffffffffbff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7f44fb` | **PTRADD** | `(unique, 0x7900, 4)` | `(stack, 0xc, 4), (stack, 0xffffffffffffbff0, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7f44ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7f4501` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x7f4501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7f4501` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7f4504` | **CBRANCH** | `` | `(ram, 0x7f4553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7f4506` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x7f4508` | **CBRANCH** | `` | `(ram, 0x7f4553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7f4516` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 22 | `0x7f4516` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 23 | `0x7f4518` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7f451c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 25 | `0x7f451c` | **CBRANCH** | `` | `(ram, 0x7f453b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7f4520` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x10000154, 4)` | Integer subtraction |
| 27 | `0x7f4520` | **COPY** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 28 | `0x7f4520` | **CAST** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7f4522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 30 | `0x7f4522` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000128, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7f4522` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x7f4524` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0xc, 4), (unique, 0x10000158, 4)` | Integer addition |
| 33 | `0x7f4524` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 34 | `0x7f4524` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 35 | `0x7f4524` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 36 | `0x7f4524` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7f4527` | **CBRANCH** | `` | `(ram, 0x7f4533, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7f4529` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39 | `0x7f452a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7f452f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 41 | `0x7f452f` | **CBRANCH** | `` | `(ram, 0x7f4522, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7f4533` | **COPY** | `(stack, 0xffffffffffffbff0, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7f453b` | **MULTIEQUAL** | `(stack, 0xffffffffffffbff0, 4)` | `(stack, 0xffffffffffffbff0, 4), (stack, 0xffffffffffffbff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x7f4546` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffbff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x7f454f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 46 | `0x7f454f` | **CBRANCH** | `` | `(ram, 0x7f44fb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7f4553` | **COPY** | `(stack, 0xffffffffffffbff0, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7f455b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffbff0, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| 49 | `0x7f455b` | **MULTIEQUAL** | `(stack, 0xffffffffffffbff0, 4)` | `(stack, 0xffffffffffffbff0, 4), (stack, 0xffffffffffffbff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x7f455f` | **CBRANCH** | `` | `(ram, 0x7f4597, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7f4571` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 52 | `0x7f4571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7f4571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7f4574` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7f4579` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 56 | `0x7f4579` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 57 | `0x7f4579` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 58 | `0x7f4580` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 59 | `0x7f4580` | **COPY** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 60 | `0x7f4580` | **COPY** | `(unique, 0x10000144, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7f4583` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x7f4583` | **CBRANCH** | `` | `(ram, 0x7f4585, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7f4583` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 64 | `0x7f4583` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 65 | `0x7f4583` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 66 | `0x7f4583` | **BRANCH** | `` | `(ram, 0x7f4583, 1)` | Unconditional jump to target address |
| 67 | `0x7f4583` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7f4583` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000134, 4), (unique, 0x10000138, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7f4583` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7f4583` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7f4583` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7f4583` | **COPY** | `(unique, 0x10000138, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 73 | `0x7f4583` | **COPY** | `(unique, 0x10000148, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x7f4587` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x7f4587` | **COPY** | `(unique, 0x1000012c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 76 | `0x7f4587` | **COPY** | `(unique, 0x1000013c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7f458a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x7f458a` | **CBRANCH** | `` | `(ram, 0x7f458c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7f458a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 80 | `0x7f458a` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x10000164, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x7f458a` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x7f458a` | **LOAD** | `(unique, 0x10000124, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 83 | `0x7f458a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000174, 4), (unique, 0x12...` | Store value to memory address |
| 84 | `0x7f458a` | **BRANCH** | `` | `(ram, 0x7f458a, 1)` | Unconditional jump to target address |
| 85 | `0x7f458a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7f458a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000130, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7f458a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000013c, 4), (unique, 0x10000140, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7f458a` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000124, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 89 | `0x7f458a` | **COPY** | `(unique, 0x10000130, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 90 | `0x7f458a` | **COPY** | `(unique, 0x10000140, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 91 | `0x7f458a` | **CAST** | `(unique, 0x10000164, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 92 | `0x7f458a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| 93 | `0x7f458a` | **CAST** | `(unique, 0x1000016c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 94 | `0x7f458a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| 95 | `0x7f458a` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7f4596` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 97 | `0x7f4597` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x7f459c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80c470, 8), (unique, 0x7600, 4)` | Direct function call |
| 99 | `0x7f459c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x7f45a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x7f45a6` | **CBRANCH** | `` | `(ram, 0x7f45b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7f45ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x7f45ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7f45b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 105 | `0x7f45b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 106 | `0x7f45b5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x7f45b9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 108 | `0x7f45b9` | **CBRANCH** | `` | `(ram, 0x7f45d7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7f45bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 110 | `0x7f45bb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7f45bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7f45bb` | **PTRADD** | `(unique, 0x7900, 4)` | `(stack, 0xc, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7f45c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x7f45ca` | **CALL** | `` | `(ram, 0x80aa80, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 115 | `0x7f45ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x7f45d2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 117 | `0x7f45d5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 118 | `0x7f45d5` | **CBRANCH** | `` | `(ram, 0x7f45bb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7f45d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x7f45e3` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 121 | `0x7f45e3` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 122 | `0x7f45e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x7f45f3` | **CALL** | `` | `(ram, 0x80af60, 8), (stack, 0x4, 4), (register, 0x8, 4), ...` | Direct function call |
| 124 | `0x7f45f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x7f45fb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x7f45ff` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 127 | `0x7f45ff` | **CBRANCH** | `` | `(ram, 0x7f4673, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7f4601` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 129 | `0x7f4601` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7f4601` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7f4601` | **PTRADD** | `(unique, 0x7900, 4)` | `(stack, 0xc, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x7f460d` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 133 | `0x7f460d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7f460d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7f4610` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 136 | `0x7f4610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7f4610` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7f4615` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8026e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 139 | `0x7f4615` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x7f461f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x7f4621` | **CBRANCH** | `` | `(ram, 0x7f45a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7f4624` | **CALL** | `` | `(ram, 0x8027a0, 8), (register, 0x0, 4)` | Direct function call |
| 143 | `0x7f4624` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x7f4629` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 145 | `0x7f4629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x7f4629` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7f462c` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 148 | `0x7f462c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x7f462c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x7f462f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x7f4635` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 152 | `0x7f4635` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7f4635` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7f463d` | **CALL** | `` | `(ram, 0x80bf20, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 155 | `0x7f463d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x7f4653` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 157 | `0x7f4653` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 158 | `0x7f4653` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7f4656` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x7f4658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (register, 0x0, 4)` | Store value to memory address |
| 161 | `0x7f4658` | **PTRADD** | `(unique, 0x7900, 4)` | `(stack, 0xc, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x7f465c` | **CBRANCH** | `` | `(ram, 0x7f4667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x7f465f` | **CALL** | `` | `(ram, 0x802740, 8), (unique, 0x17200, 4)` | Direct function call |
| 164 | `0x7f465f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x7f4667` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x7f466e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 167 | `0x7f4671` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 168 | `0x7f4671` | **CBRANCH** | `` | `(ram, 0x7f4601, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7f4673` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7f4673` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffbff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x7f4678` | **CALL** | `` | `(ram, 0x80c520, 8), (unique, 0x7600, 4)` | Direct function call |
| 172 | `0x7f4678` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x7f4680` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x7f468f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
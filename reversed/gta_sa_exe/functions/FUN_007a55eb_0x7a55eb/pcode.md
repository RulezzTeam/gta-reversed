# P-code Listing: `FUN_007a55eb`

> **Function:** `FUN_007a55eb` | **Entry:** `0x7a55eb` | **Total ops:** 268

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007a396b` | `0x7a396b` | — | [method.md](../FUN_007a396b_0x7a396b/method.md) | No |
| `FUN_007b4c6c` | `0x7b4c6c` | — | [method.md](../FUN_007b4c6c_0x7b4c6c/method.md) | No |
| `FUN_007b4c5c` | `0x7b4c5c` | — | [method.md](../FUN_007b4c5c_0x7b4c5c/method.md) | No |
| `FUN_007b4c54` | `0x7b4c54` | — | [method.md](../FUN_007b4c54_0x7b4c54/method.md) | No |
| `FUN_007b4298` | `0x7b4298` | — | [method.md](../FUN_007b4298_0x7b4298/method.md) | No |
| `FUN_007b4a64` | `0x7b4a64` | — | [method.md](../FUN_007b4a64_0x7b4a64/method.md) | No |
| `FUN_007b416c` | `0x7b416c` | — | [method.md](../FUN_007b416c_0x7b416c/method.md) | No |
| `FUN_007a3c97` | `0x7a3c97` | — | [method.md](../FUN_007a3c97_0x7a3c97/method.md) | No |
| `FUN_007b4d16` | `0x7b4d16` | — | [method.md](../FUN_007b4d16_0x7b4d16/method.md) | No |
| `FUN_007a3b7b` | `0x7a3b7b` | — | [method.md](../FUN_007a3b7b_0x7a3b7b/method.md) | No |
| `FUN_007b4533` | `0x7b4533` | — | [method.md](../FUN_007b4533_0x7b4533/method.md) | No |
| `FUN_007b4383` | `0x7b4383` | — | [method.md](../FUN_007b4383_0x7b4383/method.md) | No |
| `FUN_007a3a3f` | `0x7a3a3f` | — | [method.md](../FUN_007a3a3f_0x7a3a3f/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a55fb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a55fe` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x7a55fe` | **CBRANCH** | `` | `(ram, 0x7a58d3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7a5604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x7a5604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x7a5607` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 6 | `0x7a5607` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 7 | `0x7a5607` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7a560d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x7a560d` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 10 | `0x7a560d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x7a560d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7a5610` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7a5612` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 14 | `0x7a5612` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x7a5612` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7a5618` | **CBRANCH** | `` | `(ram, 0x7a58c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7a561e` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 18 | `0x7a561e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7a561e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7a5621` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x7a5623` | **CBRANCH** | `` | `(ram, 0x7a5634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7a5625` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x7a5625` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7a5625` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 25 | `0x7a5625` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7a5629` | **CBRANCH** | `` | `(ram, 0x7a5634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7a562b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 28 | `0x7a562e` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 29 | `0x7a562e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x7a562e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7a5634` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 32 | `0x7a5634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x7a5634` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7a563a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7a563c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x7a563e` | **CBRANCH** | `` | `(ram, 0x7a58c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7a5644` | **LOAD** | `(unique, 0x100001fd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7a5644` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7a5644` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7a5647` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x7a5647` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7a5647` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7a564a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x7a564c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 45 | `0x7a564c` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 46 | `0x7a564c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 47 | `0x7a564c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7a564f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7a564f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 50 | `0x7a564f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7a5653` | **CBRANCH** | `` | `(ram, 0x7a58dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7a5659` | **INT_AND** | `(unique, 0x10000209, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 53 | `0x7a5659` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7a565e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe2000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x7a5663` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0xe2000001, 4)` | Unsigned integer less-than (<) |
| 56 | `0x7a5663` | **CBRANCH** | `` | `(ram, 0x7a581b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7a5669` | **CBRANCH** | `` | `(ram, 0x7a5814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7a566f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x34000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x7a5674` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x34000001, 4)` | Unsigned integer less-than (<) |
| 60 | `0x7a5674` | **CBRANCH** | `` | `(ram, 0x7a57a7, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7a567a` | **CBRANCH** | `` | `(ram, 0x7a579b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7a5680` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x7a5682` | **CBRANCH** | `` | `(ram, 0x7a5792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7a5688` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x7a568d` | **CBRANCH** | `` | `(ram, 0x7a5786, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7a5693` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x7a5698` | **CBRANCH** | `` | `(ram, 0x7a577a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7a569e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x7a56a3` | **CBRANCH** | `` | `(ram, 0x7a576e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x7a56a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x7a56ae` | **CBRANCH** | `` | `(ram, 0x7a5762, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7a56b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x30000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x7a56b9` | **CBRANCH** | `` | `(ram, 0x7a58ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7a56bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x7a56c4` | **INT_AND** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x7a56c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x7a56cc` | **CBRANCH** | `` | `(ram, 0x7a56dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7a56ce` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 79 | `0x7a56ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7a56ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7a56d1` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 82 | `0x7a56d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x101, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x7a56db` | **CBRANCH** | `` | `(ram, 0x7a574a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7a56dd` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 85 | `0x7a56dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x7a56dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7a56e0` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x7a56e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x102, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x7a56ea` | **CBRANCH** | `` | `(ram, 0x7a56f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x7a56ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x103, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x7a56f1` | **CBRANCH** | `` | `(ram, 0x7a5756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x7a56f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x7a56f7` | **CBRANCH** | `` | `(ram, 0x7a5756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7a56f9` | **LOAD** | `(unique, 0x10000215, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x7a56f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7a56f9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7a56fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x7a56fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7a56fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x7a5701` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 101 | `0x7a5701` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 102 | `0x7a5701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 103 | `0x7a5701` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7a5704` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0x7a5704` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 106 | `0x7a5704` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 107 | `0x7a5704` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7a5707` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x7a5709` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 110 | `0x7a5709` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7a5709` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 112 | `0x7a5709` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7a570c` | **CBRANCH** | `` | `(ram, 0x7a5732, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x7a570e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7a570e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x7a5711` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 117 | `0x7a5711` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7a5711` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7a5714` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x7a5719` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 121 | `0x7a5719` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x7a571b` | **CBRANCH** | `` | `(ram, 0x7a5723, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7a571d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x7a571d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x7a571d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x7a5721` | **CBRANCH** | `` | `(ram, 0x7a572d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7a5723` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 128 | `0x7a5723` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x7a5725` | **CBRANCH** | `` | `(ram, 0x7a5756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7a5727` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7a5727` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x7a5727` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x7a572b` | **CBRANCH** | `` | `(ram, 0x7a5756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x7a572d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x7a5730` | **BRANCH** | `` | `(ram, 0x7a5748, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x7a5732` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 137 | `0x7a5732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x7a5734` | **CBRANCH** | `` | `(ram, 0x7a573e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x7a5736` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7a5736` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x7a5739` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x7a5739` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 143 | `0x7a5739` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x7a573c` | **CBRANCH** | `` | `(ram, 0x7a574a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x7a573e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 146 | `0x7a573e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x7a5740` | **CBRANCH** | `` | `(ram, 0x7a5756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x7a5742` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x7a5742` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7a5745` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7a5745` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 152 | `0x7a5745` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x7a5748` | **CBRANCH** | `` | `(ram, 0x7a5756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7a5748` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x7a574c` | **CALL** | `` | `(ram, 0x7a396b, 8)` | Direct function call |
| | | | | | |
| 156 | `0x7a5751` | **BRANCH** | `` | `(ram, 0x7a58b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x7a5758` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c6c, 8)` | Direct function call |
| | | | | | |
| 158 | `0x7a575d` | **BRANCH** | `` | `(ram, 0x7a58b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x7a5764` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c5c, 8)` | Direct function call |
| | | | | | |
| 160 | `0x7a5769` | **BRANCH** | `` | `(ram, 0x7a58b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x7a5770` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4c54, 8)` | Direct function call |
| | | | | | |
| 162 | `0x7a5775` | **BRANCH** | `` | `(ram, 0x7a58b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x7a577c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4298, 8)` | Direct function call |
| | | | | | |
| 164 | `0x7a5781` | **BRANCH** | `` | `(ram, 0x7a58b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x7a5788` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4a64, 8)` | Direct function call |
| | | | | | |
| 166 | `0x7a578d` | **BRANCH** | `` | `(ram, 0x7a58b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x7a5792` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7a5796` | **BRANCH** | `` | `(ram, 0x7a58c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x7a579d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b416c, 8)` | Direct function call |
| | | | | | |
| 170 | `0x7a57a2` | **BRANCH** | `` | `(ram, 0x7a58b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x7a57a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x40000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x7a57ac` | **CBRANCH** | `` | `(ram, 0x7a5808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x7a57ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x44000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x7a57b3` | **CBRANCH** | `` | `(ram, 0x7a5808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7a57b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x48000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x7a57ba` | **CBRANCH** | `` | `(ram, 0x7a5808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7a57bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x7a57c1` | **CBRANCH** | `` | `(ram, 0x7a5808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7a57c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x50000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x7a57c8` | **CBRANCH** | `` | `(ram, 0x7a57e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x7a57ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe1000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x7a57cf` | **CBRANCH** | `` | `(ram, 0x7a58ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x7a57d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a3c97, 8)` | Direct function call |
| | | | | | |
| 184 | `0x7a57dc` | **BRANCH** | `` | `(ram, 0x7a58b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x7a57e1` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 186 | `0x7a57e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x7a57e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x7a57e4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 189 | `0x7a57e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x7a57ee` | **CBRANCH** | `` | `(ram, 0x7a57fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x7a57f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4d16, 8)` | Direct function call |
| | | | | | |
| 192 | `0x7a57f7` | **BRANCH** | `` | `(ram, 0x7a58b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x7a57fc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x80004001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x7a5803` | **BRANCH** | `` | `(ram, 0x7a58b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x7a580a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a3b7b, 8)` | Direct function call |
| | | | | | |
| 196 | `0x7a580f` | **BRANCH** | `` | `(ram, 0x7a58b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x7a5814` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x7a5816` | **BRANCH** | `` | `(ram, 0x7a58ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x7a5820` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe9000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x7a5822` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0xe9000001, 4)` | Unsigned integer less-than (<) |
| 201 | `0x7a5822` | **CBRANCH** | `` | `(ram, 0x7a5870, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x7a5824` | **CBRANCH** | `` | `(ram, 0x7a586c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x7a5826` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe3000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x7a582b` | **CBRANCH** | `` | `(ram, 0x7a5868, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x7a582d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe4000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x7a5832` | **CBRANCH** | `` | `(ram, 0x7a5864, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x7a5834` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe5000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x7a5839` | **CBRANCH** | `` | `(ram, 0x7a5860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x7a583b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe6000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x7a5840` | **CBRANCH** | `` | `(ram, 0x7a585c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x7a5842` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xe7000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x7a5847` | **CBRANCH** | `` | `(ram, 0x7a5858, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x7a5849` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x100001ac, 4)` | Integer inequality comparison (!=) |
| 214 | `0x7a5849` | **PTRSUB** | `(unique, 0x100001ac, 4)` | `(const, 0x0, 4), (const, 0xe8000000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x7a584e` | **CBRANCH** | `` | `(ram, 0x7a58ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x7a5854` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x7a5856` | **BRANCH** | `` | `(ram, 0x7a58ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x7a5858` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x45, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x7a585a` | **BRANCH** | `` | `(ram, 0x7a58ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x7a585c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x52, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x7a585e` | **BRANCH** | `` | `(ram, 0x7a58ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x7a5860` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x7a5862` | **BRANCH** | `` | `(ram, 0x7a58ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x7a5864` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x49, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x7a5866` | **BRANCH** | `` | `(ram, 0x7a58ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x7a5868` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x7a586a` | **BRANCH** | `` | `(ram, 0x7a58ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x7a586c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7a586e` | **BRANCH** | `` | `(ram, 0x7a58ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x7a5870` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xea000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x7a5875` | **CBRANCH** | `` | `(ram, 0x7a58a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x7a5877` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xeb000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x7a587c` | **CBRANCH** | `` | `(ram, 0x7a58a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x7a587e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf1000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x7a5883` | **CBRANCH** | `` | `(ram, 0x7a589c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x7a5885` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf5000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x7a588a` | **CBRANCH** | `` | `(ram, 0x7a5893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x7a588c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf6000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 239 | `0x7a5891` | **CBRANCH** | `` | `(ram, 0x7a58ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x7a5895` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4533, 8)` | Direct function call |
| | | | | | |
| 241 | `0x7a589a` | **BRANCH** | `` | `(ram, 0x7a58b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x7a589e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4383, 8)` | Direct function call |
| | | | | | |
| 243 | `0x7a58a3` | **BRANCH** | `` | `(ram, 0x7a58b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x7a58a5` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x53, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x7a58a7` | **BRANCH** | `` | `(ram, 0x7a58ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 246 | `0x7a58a9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x7a58ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x7a58ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a3a3f, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| | | | | | |
| 249 | `0x7a58b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x7a58b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80004001, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x7a58bd` | **CBRANCH** | `` | `(ram, 0x7a58ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x7a58bf` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 253 | `0x7a58c1` | **CBRANCH** | `` | `(ram, 0x7a58d5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x7a58c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x7a58c6` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 256 | `0x7a58c7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 257 | `0x7a58cd` | **CBRANCH** | `` | `(ram, 0x7a5604, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x7a58d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 259 | `0x7a58d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 260 | `0x7a58d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004001, 4)` | Direct copy/assignment of a value |
| 261 | `0x7a58d5` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x7a58d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 263 | `0x7a58d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 264 | `0x7a58d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 265 | `0x7a58d9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 266 | `0x7a58f0` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 267 | `0x7a5913` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
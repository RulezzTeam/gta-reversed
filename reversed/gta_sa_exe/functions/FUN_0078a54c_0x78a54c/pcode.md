# P-code Listing: `FUN_0078a54c`

> **Function:** `FUN_0078a54c` | **Entry:** `0x78a54c` | **Total ops:** 309

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007898e8` | `0x7898e8` | — | [method.md](../FUN_007898e8_0x7898e8/method.md) | No |
| `FUN_007855b1` | `0x7855b1` | — | [method.md](../FUN_007855b1_0x7855b1/method.md) | No |
| `FUN_007855c3` | `0x7855c3` | — | [method.md](../FUN_007855c3_0x7855c3/method.md) | No |
| `FUN_00785609` | `0x785609` | — | [method.md](../FUN_00785609_0x785609/method.md) | No |
| `FUN_00789901` | `0x789901` | — | [method.md](../FUN_00789901_0x789901/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a558` | **COPY** | `(unique, 0x100000a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x78a55b` | **CALL** | `` | `(ram, 0x7898e8, 8)` | Direct function call |
| 2 | `0x78a55b` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x78a560` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x78a560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x78a560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x78a563` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x78a566` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x78a566` | **CBRANCH** | `` | `(ram, 0x78a7bb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x78a566` | **COPY** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x78a56e` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x78a56e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x78a56e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x78a56e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x78a56e` | **MULTIEQUAL** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000a6, 1), (unique, 0x100000a9, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x78a56e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x78a574` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x78a574` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 18 | `0x78a574` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x78a574` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x78a579` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855b1, 8)` | Direct function call |
| | | | | | |
| 21 | `0x78a57e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x78a580` | **CBRANCH** | `` | `(ram, 0x78a591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x78a584` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855c3, 8)` | Direct function call |
| | | | | | |
| 24 | `0x78a589` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x78a58b` | **CBRANCH** | `` | `(ram, 0x78a7a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x78a591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x78a593` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x78a59e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855c3, 8)` | Direct function call |
| | | | | | |
| 29 | `0x78a5a5` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x78a5a7` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x78a5a7` | **INT_2COMP** | `(unique, 0x1000004a, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 32 | `0x78a5a9` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x1000004a, 4), (register, 0x1c, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x78a5b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785609, 8)` | Direct function call |
| | | | | | |
| 34 | `0x78a5c0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x78a5c3` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 36 | `0x78a5c3` | **CBRANCH** | `` | `(ram, 0x78a7a1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x78a5cb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x78a5cb` | **INT_ADD** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000a2, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 39 | `0x78a5d2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x78a5d3` | **COPY** | `(unique, 0x100000f3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x78a5d6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x87300, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x78a5d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000f3, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x78a5d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x78a5d6` | **MULTIEQUAL** | `(unique, 0x100000a2, 4)` | `(unique, 0x6d00, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x78a5d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x78a5d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x78a5dc` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 48 | `0x78a5dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 49 | `0x78a5dc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x78a5df` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x78a5df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x78a5df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x78a5e2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x78a5e2` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 55 | `0x78a5e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 56 | `0x78a5e2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x78a5e5` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 58 | `0x78a5e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x78a5e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x78a5eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x78a5ed` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 62 | `0x78a5ed` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 63 | `0x78a5ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 64 | `0x78a5ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x78a5f0` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 66 | `0x78a5f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x78a5f0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 68 | `0x78a5f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x78a5f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x78a5f4` | **CBRANCH** | `` | `(ram, 0x78a6d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x78a5fa` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x78a5fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x78a600` | **CBRANCH** | `` | `(ram, 0x78a6d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x78a608` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 75 | `0x78a60e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x78a60e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x78a611` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x78a611` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x78a614` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 80 | `0x78a617` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 81 | `0x78a617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 82 | `0x78a617` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x78a61a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x78a620` | **CBRANCH** | `` | `(ram, 0x78a69d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x78a622` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x78a622` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 87 | `0x78a622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 88 | `0x78a622` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x78a625` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x78a62a` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 91 | `0x78a62a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x78a62a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x78a62d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 94 | `0x78a62d` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 95 | `0x78a62d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 96 | `0x78a62d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x78a630` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x78a630` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x78a630` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 100 | `0x78a630` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x78a630` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x78a634` | **CBRANCH** | `` | `(ram, 0x78a69d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x78a636` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x78a636` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x78a63c` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 106 | `0x78a63c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 107 | `0x78a63c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x78a63f` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 109 | `0x78a63f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 110 | `0x78a63f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x78a642` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 112 | `0x78a642` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 113 | `0x78a642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 114 | `0x78a642` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x78a645` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 116 | `0x78a645` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 117 | `0x78a645` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 118 | `0x78a645` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x78a648` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 120 | `0x78a648` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x78a648` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x78a64b` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 123 | `0x78a64b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x78a64b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x78a64e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x78a656` | **CBRANCH** | `` | `(ram, 0x78a675, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x78a65b` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | Integer addition |
| 128 | `0x78a65b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 129 | `0x78a65b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x78a661` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 131 | `0x78a661` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 132 | `0x78a661` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 133 | `0x78a661` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x78a664` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Integer addition |
| 135 | `0x78a664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 136 | `0x78a664` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x78a667` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 138 | `0x78a667` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 139 | `0x78a667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 140 | `0x78a667` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x78a66a` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 142 | `0x78a66a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x78a66a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x78a66d` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 145 | `0x78a66d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x78a66d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 147 | `0x78a66d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x78a670` | **CBRANCH** | `` | `(ram, 0x78a6b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x78a675` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x78a679` | **CBRANCH** | `` | `(ram, 0x78a69a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x78a67e` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Integer addition |
| 152 | `0x78a67e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 153 | `0x78a67e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x78a681` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 155 | `0x78a681` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 156 | `0x78a681` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 157 | `0x78a681` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x78a684` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 159 | `0x78a684` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x78a684` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 161 | `0x78a684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x78a687` | **CBRANCH** | `` | `(ram, 0x78a69a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x78a68c` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | Integer addition |
| 164 | `0x78a68c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 165 | `0x78a68c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x78a68f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 167 | `0x78a68f` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 168 | `0x78a68f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 169 | `0x78a68f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x78a695` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 171 | `0x78a695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x78a695` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 173 | `0x78a695` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x78a698` | **CBRANCH** | `` | `(ram, 0x78a6b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x78a69d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 176 | `0x78a6a3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 177 | `0x78a6a7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 178 | `0x78a6aa` | **CBRANCH** | `` | `(ram, 0x78a60e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x78a6b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x78a6b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x78a6b8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 182 | `0x78a6b8` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 183 | `0x78a6b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 184 | `0x78a6b8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x78a6bb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 186 | `0x78a6bb` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 187 | `0x78a6bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 188 | `0x78a6bb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x78a6be` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 190 | `0x78a6be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x78a6be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x78a6c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 193 | `0x78a6c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x78a6ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x78a6ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x78a6cd` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 197 | `0x78a6cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 198 | `0x78a6cd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x78a6d1` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 200 | `0x78a6d4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 201 | `0x78a6d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x78a6de` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 203 | `0x78a6e1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 204 | `0x78a6e4` | **CBRANCH** | `` | `(ram, 0x78a5d6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x78a6ed` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 206 | `0x78a6f0` | **CBRANCH** | `` | `(ram, 0x78a7a1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x78a6f6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x78a6fb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x78a6fe` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x78a6fe` | **CBRANCH** | `` | `(ram, 0x78a754, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x78a702` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 212 | `0x78a708` | **COPY** | `(unique, 0x100000ef, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x78a70b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x78a70b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x78a70b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x78a70b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000ef, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x78a70b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x78a70b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x78a711` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 220 | `0x78a711` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 221 | `0x78a711` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 222 | `0x78a711` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x78a714` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x78a717` | **CBRANCH** | `` | `(ram, 0x78a745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x78a719` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 226 | `0x78a71b` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 227 | `0x78a71b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 228 | `0x78a71b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x78a71e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x78a71e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x78a724` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 232 | `0x78a724` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 233 | `0x78a724` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 234 | `0x78a724` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x78a727` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 236 | `0x78a727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 237 | `0x78a727` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x78a72a` | **CBRANCH** | `` | `(ram, 0x78a73e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x78a72c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x78a72c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x78a735` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | Integer addition |
| 242 | `0x78a735` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 243 | `0x78a735` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x78a738` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | Integer addition |
| 245 | `0x78a738` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 246 | `0x78a738` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x78a73e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 248 | `0x78a741` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 249 | `0x78a745` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 250 | `0x78a745` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x78a745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x78a74b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 253 | `0x78a74f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 254 | `0x78a752` | **CBRANCH** | `` | `(ram, 0x78a70b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x78a754` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x78a756` | **CBRANCH** | `` | `(ram, 0x78a780, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x78a758` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x78a75a` | **CBRANCH** | `` | `(ram, 0x78a780, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x78a760` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 260 | `0x78a763` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 261 | `0x78a766` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x78a769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x78a769` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x78a769` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x78a769` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x78a769` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x78a76c` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 268 | `0x78a76c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 269 | `0x78a76c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x78a76f` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 271 | `0x78a76f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 272 | `0x78a76f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x78a772` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 274 | `0x78a775` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 275 | `0x78a778` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer subtraction |
| 276 | `0x78a778` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x78a77b` | **CBRANCH** | `` | `(ram, 0x78a769, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x78a780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 279 | `0x78a782` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 280 | `0x78a784` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 281 | `0x78a789` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 282 | `0x78a789` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| 283 | `0x78a789` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 284 | `0x78a78b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x78a78d` | **INT_MULT** | `(unique, 0x1000008a, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 286 | `0x78a790` | **CBRANCH** | `` | `(ram, 0x78a794, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 287 | `0x78a790` | **COPY** | `(unique, 0x100000df, 4)` | `(unique, 0x1000008a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x78a792` | **COPY** | `(unique, 0x100000e3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x78a794` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 290 | `0x78a794` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x78a794` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x78a797` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 293 | `0x78a797` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x78a79a` | **COPY** | `(unique, 0x100000a7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x78a7a1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| 296 | `0x78a7a1` | **MULTIEQUAL** | `(unique, 0x100000a6, 1)` | `(unique, 0x100000a8, 1), (unique, 0x100000a8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x78a7aa` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 298 | `0x78a7aa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x78a7aa` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 300 | `0x78a7aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x78a7ad` | **CBRANCH** | `` | `(ram, 0x78a56e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 302 | `0x78a7ad` | **COPY** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x78a7b9` | **CBRANCH** | `` | `(ram, 0x78a7c0, 1), (unique, 0x100000a6, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x78a7c0` | **CALL** | `` | `(ram, 0x789901, 8)` | Direct function call |
| | | | | | |
| 305 | `0x78a7c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 306 | `0x78a7c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x78a7c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 308 | `0x78a7c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |
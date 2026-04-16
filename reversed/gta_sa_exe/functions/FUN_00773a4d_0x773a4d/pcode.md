# P-code Listing: `FUN_00773a4d`

> **Function:** `FUN_00773a4d` | **Entry:** `0x773a4d` | **Total ops:** 166

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00766088` | `0x766088` | — | [method.md](../FUN_00766088_0x766088/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| bool | bool | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x773a53` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x773a57` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x773a5e` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x773a5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x773a5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x773a61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x773a63` | **CBRANCH** | `` | `(ram, 0x773b5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x773a69` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x773a69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x773a69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 10 | `0x773a69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x773a6d` | **CBRANCH** | `` | `(ram, 0x773b5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x773a73` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 13 | `0x773a73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x773a73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x773a76` | **INT_NOTEQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x1000006e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x773a7b` | **CBRANCH** | `` | `(ram, 0x773b55, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 17 | `0x773a7b` | **MULTIEQUAL** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x773a7b` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x773a7b` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x773a7b` | **MULTIEQUAL** | `(unique, 0x1000007b, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x773a86` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x1000006e, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x773a86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x773a86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x773a89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x773a8b` | **CBRANCH** | `` | `(ram, 0x773b42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x773a8b` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 27 | `0x773a8b` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000077, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x773a91` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x773a91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x773a91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 31 | `0x773a91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x773a95` | **CBRANCH** | `` | `(ram, 0x773b42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x773a95` | **COPY** | `(unique, 0x10000093, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 34 | `0x773a95` | **COPY** | `(unique, 0x100000bb, 4)` | `(unique, 0x10000077, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x773a9b` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 36 | `0x773a9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x773a9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 38 | `0x773a9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x773a9f` | **CBRANCH** | `` | `(ram, 0x773b42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x773a9f` | **COPY** | `(unique, 0x10000097, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 41 | `0x773a9f` | **COPY** | `(unique, 0x100000bf, 4)` | `(unique, 0x10000077, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x773aa5` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x773aa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x773aa5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x773aab` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 46 | `0x773aab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x773aab` | **COPY** | `(unique, 0x1000008b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 48 | `0x773aab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x773aae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 50 | `0x773aae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x773aae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008b, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x773ab2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 53 | `0x773ab2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 54 | `0x773ab2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x773ab4` | **CBRANCH** | `` | `(ram, 0x773ad0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x773ab6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x773ab8` | **CBRANCH** | `` | `(ram, 0x773acc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x773aba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x773aba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x773abf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x773abf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x773abf` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 63 | `0x773abf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x773ac2` | **CBRANCH** | `` | `(ram, 0x773ad0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x773ac5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x773ac7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x773ac8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x773aca` | **CBRANCH** | `` | `(ram, 0x773aae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x773acc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x773ace` | **BRANCH** | `` | `(ram, 0x773ad5, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x773ad0` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x773ad0` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x773ad0` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x773ad2` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x773ad2` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 76 | `0x773ad2` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 77 | `0x773ad5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x773ad5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x773ad7` | **CBRANCH** | `` | `(ram, 0x773b42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 80 | `0x773ad7` | **COPY** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 81 | `0x773ad7` | **COPY** | `(unique, 0x100000c3, 4)` | `(unique, 0x10000077, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x773ad9` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 83 | `0x773ad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x773ad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x773adc` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 86 | `0x773adc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x773adc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x773adc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x773adf` | **CBRANCH** | `` | `(ram, 0x773b42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 90 | `0x773adf` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 91 | `0x773adf` | **COPY** | `(unique, 0x100000c7, 4)` | `(unique, 0x10000077, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x773ae1` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 93 | `0x773ae1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x773ae1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 95 | `0x773ae1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 96 | `0x773ae1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x773ae5` | **CBRANCH** | `` | `(ram, 0x773b42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 98 | `0x773ae5` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 99 | `0x773ae5` | **COPY** | `(unique, 0x100000cb, 4)` | `(unique, 0x10000077, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x773ae7` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 101 | `0x773ae7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x773ae7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x773aea` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x773aec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x773aee` | **CBRANCH** | `` | `(ram, 0x773b09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 106 | `0x773aee` | **COPY** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x773af0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x773af5` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 109 | `0x773af5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x773af5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x773af8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x766088, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 112 | `0x773af8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000007b, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x773af8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000073, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x773af8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000006e, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x773af8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000077, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x773afd` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 117 | `0x773aff` | **CBRANCH** | `` | `(ram, 0x773b06, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 118 | `0x773aff` | **COPY** | `(unique, 0x10000087, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x773b06` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 120 | `0x773b06` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x773b09` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x773b09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000007b, 4), (stack, 0xffffffffffffffe8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x773b09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000073, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x773b09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000006e, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x773b09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000077, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x773b10` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 127 | `0x773b10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x773b12` | **CBRANCH** | `` | `(ram, 0x773b1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x773b14` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 130 | `0x773b14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x773b14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x773b17` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x773b19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x773b1b` | **CBRANCH** | `` | `(ram, 0x773b42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 135 | `0x773b1b` | **COPY** | `(unique, 0x100000a7, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 136 | `0x773b1b` | **COPY** | `(unique, 0x100000cf, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x773b24` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 138 | `0x773b24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x773b26` | **CBRANCH** | `` | `(ram, 0x773b31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x773b28` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 141 | `0x773b28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x773b28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x773b2b` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 144 | `0x773b2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x773b2f` | **CBRANCH** | `` | `(ram, 0x773b42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 146 | `0x773b2f` | **COPY** | `(unique, 0x100000ab, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 147 | `0x773b2f` | **COPY** | `(unique, 0x100000d3, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x773b31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x773b35` | **CBRANCH** | `` | `(ram, 0x773b3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x773b3a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 151 | `0x773b3a` | **CBRANCH** | `` | `(ram, 0x773b42, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x773b3a` | **COPY** | `(unique, 0x100000af, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 153 | `0x773b3a` | **COPY** | `(unique, 0x100000d7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x773b3f` | **COPY** | `(unique, 0x100000b3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 155 | `0x773b3f` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x773b42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x773b42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000093, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x773b42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000006e, 4), (unique, 0x1000006e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x773b42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x773b45` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4)` | Integer addition |
| 161 | `0x773b45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x773b45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x773b5a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x773b5c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000073, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x773b5e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
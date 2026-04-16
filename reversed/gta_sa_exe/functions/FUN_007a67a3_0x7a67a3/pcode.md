# P-code Listing: `FUN_007a67a3`

> **Function:** `FUN_007a67a3` | **Entry:** `0x7a67a3` | **Total ops:** 291

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `0x7b3be1` | — | [method.md](../FUN_007b3be1_0x7b3be1/method.md) | No |
| `FUN_007b25ab` | `0x7b25ab` | — | [method.md](../FUN_007b25ab_0x7b25ab/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007affb1` | `0x7affb1` | — | [method.md](../FUN_007affb1_0x7affb1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| uint[7] | uint[7 | — |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a67af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7a67af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7a67b2` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000015a, 4), (const, 0x51, 4)` | Integer addition |
| 3 | `0x7a67b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7a67b2` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7a67b2` | **CAST** | `(unique, 0x1000015a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x7a67b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7a67ba` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x7a67c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7a67c2` | **CBRANCH** | `` | `(ram, 0x7a67de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7a67c4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7a67c4` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000162, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 12 | `0x7a67c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7a67c4` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7a67c7` | **CBRANCH** | `` | `(ram, 0x7a6938, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7a67d0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0x7a67d2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7a67d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 18 | `0x7a67d5` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0xc, 4), (const, 0x4b, 4)` | Integer addition |
| 19 | `0x7a67d5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x100000da, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7a67dc` | **BRANCH** | `` | `(ram, 0x7a6802, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x7a67de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7a67e1` | **CBRANCH** | `` | `(ram, 0x7a6938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7a67e7` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 24 | `0x7a67ea` | **CBRANCH** | `` | `(ram, 0x7a6938, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7a67f3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 26 | `0x7a67f6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x6600, 4)` | Store value to memory address |
| | | | | | |
| 27 | `0x7a67f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 28 | `0x7a67f8` | **COPY** | `(unique, 0x100000ca, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 29 | `0x7a67f8` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0xc, 4), (const, 0x43, 4)` | Integer addition |
| 30 | `0x7a67f8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x100000e6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7a6802` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7a6802` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7a6802` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100000ca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x7a6806` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7a680a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x7a680c` | **CBRANCH** | `` | `(ram, 0x7a683d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7a680e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7a680e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7a6811` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x7a6814` | **CBRANCH** | `` | `(ram, 0x7a6831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7a6816` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x7a6817` | **CBRANCH** | `` | `(ram, 0x7a682b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7a6819` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x7a681a` | **CBRANCH** | `` | `(ram, 0x7a6825, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7a681c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x7a681d` | **CBRANCH** | `` | `(ram, 0x7a6835, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7a681f` | **INT_OR** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (const, 0x80000, 4)` | Bitwise OR |
| 48 | `0x7a681f` | **CAST** | `(unique, 0x1000017e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 49 | `0x7a681f` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7a6823` | **BRANCH** | `` | `(ram, 0x7a6835, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x7a6825` | **INT_OR** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000176, 4), (const, 0x40000, 4)` | Bitwise OR |
| 52 | `0x7a6825` | **CAST** | `(unique, 0x10000176, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 53 | `0x7a6825` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7a6829` | **BRANCH** | `` | `(ram, 0x7a6835, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x7a682b` | **INT_OR** | `(unique, 0x10000172, 4)` | `(unique, 0x1000016e, 4), (const, 0x20000, 4)` | Bitwise OR |
| 56 | `0x7a682b` | **CAST** | `(unique, 0x1000016e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 57 | `0x7a682b` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7a682f` | **BRANCH** | `` | `(ram, 0x7a6835, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x7a6831` | **INT_OR** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000166, 4), (const, 0x10000, 4)` | Bitwise OR |
| 60 | `0x7a6831` | **CAST** | `(unique, 0x10000166, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 61 | `0x7a6831` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7a6835` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x7a6835` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x7a6838` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 65 | `0x7a683b` | **CBRANCH** | `` | `(ram, 0x7a680e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7a683d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 67 | `0x7a683d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7a683d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x7a6840` | **CBRANCH** | `` | `(ram, 0x7a684c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x7a6842` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (const, 0x1b, 4)` | Integer addition |
| 71 | `0x7a6842` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7a6842` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 73 | `0x7a6842` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x7a6842` | **CAST** | `(unique, 0x10000186, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 75 | `0x7a6842` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7a6846` | **CBRANCH** | `` | `(ram, 0x7a684c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7a6848` | **INT_OR** | `(unique, 0x10000192, 4)` | `(unique, 0x1000018e, 4), (const, 0x200000, 4)` | Bitwise OR |
| 78 | `0x7a6848` | **CAST** | `(unique, 0x1000018e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 79 | `0x7a6848` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7a684c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x7a6853` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3be1, 8), (const, 0x200001f, 4)` | Direct function call |
| 82 | `0x7a6853` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7a6853` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7a6853` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7a6853` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7a6853` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7a6853` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7a6853` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7a6853` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7a6853` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x7a6858` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 92 | `0x7a685a` | **CBRANCH** | `` | `(ram, 0x7a693d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7a6867` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8), (const, 0x80000000, 4)` | Direct function call |
| 94 | `0x7a6867` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7a6867` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7a6867` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7a6867` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7a6867` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7a6867` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7a6867` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7a6867` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7a6867` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x7a686c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 104 | `0x7a686e` | **CBRANCH** | `` | `(ram, 0x7a693d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7a6874` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000196, 4)` | Load value from memory address |
| 106 | `0x7a6874` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 107 | `0x7a6874` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x7a6874` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7a6874` | **CAST** | `(unique, 0x10000196, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7a6878` | **CBRANCH** | `` | `(ram, 0x7a68ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x7a687e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7a6882` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7a688c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7a688d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x7a688e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x7a688f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7a6890` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7a6890` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x7a6893` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x7a6895` | **CBRANCH** | `` | `(ram, 0x7a68d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7a6897` | **LOAD** | `(unique, 0x1000019a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7a6897` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7a6897` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7a689a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7a689a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7a689a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7a689a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7a689a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7a689a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7a689a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7a689a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x7a689d` | **LOAD** | `(unique, 0x1000019e, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 133 | `0x7a689d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x7a689f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 135 | `0x7a68a1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 136 | `0x7a68a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x7a68a3` | **CBRANCH** | `` | `(ram, 0x7a68c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7a68a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7a68a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x7a68ab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x7a68ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 142 | `0x7a68ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7a68ae` | **CBRANCH** | `` | `(ram, 0x7a68c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x7a68b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7a68b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x7a68b6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7a68b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 148 | `0x7a68b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x7a68b9` | **CBRANCH** | `` | `(ram, 0x7a68c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x7a68bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7a68bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x7a68c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 153 | `0x7a68c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7a68c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7a68c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7a68c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7a68c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7a68c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7a68c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7a68c1` | **PTRSUB** | `(unique, 0x10000116, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x7a68c1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000116, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x7a68c5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 163 | `0x7a68c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7a68c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7a68c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7a68c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7a68c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7a68c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7a68c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x7a68c8` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x7a68cb` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 172 | `0x7a68ce` | **CBRANCH** | `` | `(ram, 0x7a689a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x7a68d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7a68d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7a68d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7a68d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7a68d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7a68d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7a68d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x7a68d3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x7a68d3` | **COPY** | `(unique, 0x10000156, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x7a68d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 183 | `0x7a68d5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7a68d5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000156, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7a68d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7a68d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7a68d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7a68d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7a68d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7a68d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7a68d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7a68d5` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x7a68d5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000012a, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x7a68d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x7a68dc` | **CBRANCH** | `` | `(ram, 0x7a68e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7a68de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 197 | `0x7a68de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7a68de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7a68de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7a68de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7a68de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7a68de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7a68de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7a68de` | **PTRSUB** | `(unique, 0x1000013a, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x7a68de` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000013a, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x7a68e2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 207 | `0x7a68e3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 208 | `0x7a68e3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7a68e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7a68e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7a68e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7a68e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7a68e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7a68e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7a68e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x7a68e4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 217 | `0x7a68e7` | **CBRANCH** | `` | `(ram, 0x7a68d5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x7a68e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 219 | `0x7a68ed` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x7a68f2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x7a68f8` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 222 | `0x7a68f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x7a68f8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4), (register, 0x8...` | Indirect (virtual/computed) function call |
| 224 | `0x7a68f8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7a68f8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7a68f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7a68f8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7a68f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7a68f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7a68f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7a68f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7a68f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7a68f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7a68fb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 235 | `0x7a68fd` | **CBRANCH** | `` | `(ram, 0x7a693d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x7a68ff` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7a68ff` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7a68ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7a68ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7a68ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7a68ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7a68ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7a68ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7a68ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x7a6905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 246 | `0x7a6909` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 247 | `0x7a690c` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Left bit shift |
| | | | | | |
| 248 | `0x7a690f` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 249 | `0x7a6912` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 250 | `0x7a6914` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 251 | `0x7a691d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 252 | `0x7a6922` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 253 | `0x7a6922` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x7a6922` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 255 | `0x7a6922` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7a6922` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7a6922` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7a6922` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7a6922` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7a6922` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7a6922` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7a6922` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7a6922` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7a6922` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7a6925` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 266 | `0x7a6927` | **CBRANCH** | `` | `(ram, 0x7a693d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x7a692b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7affb1, 8)` | Direct function call |
| 268 | `0x7a692b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7a692b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7a692b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7a692b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7a692b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7a692b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7a692b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7a692b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7a692b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x7a6930` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 278 | `0x7a6932` | **CBRANCH** | `` | `(ram, 0x7a693d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x7a6934` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x7a6936` | **BRANCH** | `` | `(ram, 0x7a693d, 1)` | Unconditional jump to target address |
| | | | | | |
| 281 | `0x7a693d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7a693d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 283 | `0x7a693d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x7a693d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 285 | `0x7a693d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x7a6941` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 287 | `0x7a6941` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 288 | `0x7a6941` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 289 | `0x7a6941` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 290 | `0x7a6941` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |
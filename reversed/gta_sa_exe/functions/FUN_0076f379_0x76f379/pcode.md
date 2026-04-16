# P-code Listing: `FUN_0076f379`

> **Function:** `FUN_0076f379` | **Entry:** `0x76f379` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_isalpha` | `0x8226d6` | — | [method.md](../isalpha_0x8226d6/method.md) | No |
| `FUN_0076f142` | `0x76f142` | — | [method.md](../FUN_0076f142_0x76f142/method.md) | No |
| `FUN_0076e8c4` | `0x76e8c4` | — | [method.md](../FUN_0076e8c4_0x76e8c4/method.md) | No |
| `FUN_00766088` | `0x766088` | — | [method.md](../FUN_00766088_0x766088/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76f379` | **COPY** | `(unique, 0x100000de, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x76f382` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 2 | `0x76f382` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x76f382` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 4 | `0x76f382` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x76f382` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x76f386` | **CBRANCH** | `` | `(ram, 0x76f38f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x76f394` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x76f397` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x76f397` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x76f397` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 11 | `0x76f397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x76f39a` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x76f3a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 14 | `0x76f3a0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x76f3a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8226d6, 8), (register, 0x0, 4)` | Direct function call |
| 16 | `0x76f3a4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x76f3a4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x76f3a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x76f3a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x76f3ac` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x76f3b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x76f3b2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x76f3b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8226d6, 8), (register, 0x0, 4)` | Direct function call |
| 24 | `0x76f3b6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x76f3b6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x76f3b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x76f3bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x76f3be` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x76f3c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x76f3c7` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x76f3c7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x76f3c7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 33 | `0x76f3c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x76f3ca` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x76f3d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x76f3d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x76f3d3` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x76f3d9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x76f3dd` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100000de, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x76f3e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f142, 8), (register, 0x1c, 4), (unique, 0x6600, 4)` | Direct function call |
| 41 | `0x76f3e1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x76f3e1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x76f3e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x76f3e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x76f3e8` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x76f3f5` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 47 | `0x76f3f5` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x76f3f7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x76f3f9` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 50 | `0x76f3f9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x76f3f9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 52 | `0x76f3f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x76f3fc` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x76f3fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 55 | `0x76f3fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x76f401` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x76f403` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x76f407` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x76f40b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f142, 8), (register, 0x1c, 4), (unique, 0x6600, 4)` | Direct function call |
| 60 | `0x76f40b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x76f40b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x76f40b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x76f410` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x76f412` | **CBRANCH** | `` | `(ram, 0x76f428, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x76f414` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x76f41b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e8c4, 8), (register, 0x1c, 4), (unique, 0x6600, 4)` | Direct function call |
| 67 | `0x76f41b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x76f41b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x76f41b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x76f420` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x76f422` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x76f424` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x76f428` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x76f428` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x76f428` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x76f428` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x76f42f` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 78 | `0x76f42f` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x76f435` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x1c, 4), (unique, 0x100000b2, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 80 | `0x76f435` | **INT_SUB** | `(unique, 0x100000b2, 4)` | `(register, 0x0, 4), (unique, 0x10000112, 4)` | Integer subtraction |
| 81 | `0x76f435` | **CAST** | `(unique, 0x10000112, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x76f437` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 83 | `0x76f43a` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x76f440` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000116, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x76f440` | **CAST** | `(unique, 0x10000116, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x76f443` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x76f443` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000de, 4)` | Direct copy/assignment of a value |
| 88 | `0x76f443` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x76f446` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x76f446` | **CBRANCH** | `` | `(ram, 0x76f448, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x76f446` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 92 | `0x76f446` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x76f446` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x76f446` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000011a, 4)` | Load value from memory address |
| 95 | `0x76f446` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011e, 4), (unique, 0x14...` | Store value to memory address |
| 96 | `0x76f446` | **BRANCH** | `` | `(ram, 0x76f446, 1)` | Unconditional jump to target address |
| 97 | `0x76f446` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x76f446` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x76f446` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x76f446` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x76f446` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x76f446` | **COPY** | `(unique, 0x100000ee, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 103 | `0x76f446` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 104 | `0x76f446` | **CAST** | `(unique, 0x1000011a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 105 | `0x76f446` | **CAST** | `(unique, 0x1000011e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x76f44a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x76f44e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000122, 4), (const, 0x3, 4)` | Bitwise AND |
| 108 | `0x76f44e` | **CAST** | `(unique, 0x10000122, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x76f453` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x76f453` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 111 | `0x76f453` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x76f456` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x76f456` | **CBRANCH** | `` | `(ram, 0x76f458, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x76f456` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 115 | `0x76f456` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x76f456` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x76f456` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 118 | `0x76f456` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 119 | `0x76f456` | **BRANCH** | `` | `(ram, 0x76f456, 1)` | Unconditional jump to target address |
| 120 | `0x76f456` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x76f456` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x76f456` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x76f456` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x76f456` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x76f456` | **COPY** | `(unique, 0x100000e6, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 126 | `0x76f456` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x76f458` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x76f458` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x76f458` | **PTRADD** | `(unique, 0x100000c6, 4)` | `(register, 0xc, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x76f458` | **PTRSUB** | `(unique, 0x100000ca, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x76f458` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000ca, 4), (unique, 0x10000126, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 132 | `0x76f458` | **CAST** | `(unique, 0x10000126, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x76f45e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x766088, 8), (unique, 0x6600, 4), (const, 0x1, 4),...` | Direct function call |
| 134 | `0x76f45e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x76f45e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x76f45e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x76f463` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 138 | `0x76f465` | **CBRANCH** | `` | `(ram, 0x76f473, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x76f46d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 140 | `0x76f477` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x76f477` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 142 | `0x76f477` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x76f477` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x76f479` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x76f479` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 146 | `0x76f479` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x76f479` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_0080aa80`

> **Function:** `FUN_0080aa80` | **Entry:** `0x80aa80` | **Total ops:** 352

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0080aed0` | `0x80aed0` | — | [method.md](../FUN_0080aed0_0x80aed0/method.md) | No |
| `FUN_0080ad90` | `0x80ad90` | — | [method.md](../FUN_0080ad90_0x80ad90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80aa8a` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x80aa8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x80aa8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x80aa8d` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x80aa8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x80aa8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x80aa90` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x80aa90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x80aa90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x80aa97` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 10 | `0x80aa97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x80aa97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x80aa9e` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x80aa9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x80aa9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x80aaa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x80aaa9` | **CBRANCH** | `` | `(ram, 0x80ac22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x80aaaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x80aab2` | **CBRANCH** | `` | `(ram, 0x80ac22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x80aab8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x80aabb` | **CBRANCH** | `` | `(ram, 0x80ad88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x80aac1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x80aac3` | **CBRANCH** | `` | `(ram, 0x80ad88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x80aac9` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x80aad0` | **COPY** | `(unique, 0x100001f0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x80aad4` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x80aad4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x80aad4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x80aad4` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(unique, 0x100001f0, 4), (unique, 0x10000218, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x80aad4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (unique, 0x100001bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x80aad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x80aad4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x80aad7` | **INT_NOTEQUAL** | `(unique, 0x100001b3, 1)` | `(unique, 0x100001af, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x80aad9` | **CBRANCH** | `` | `(ram, 0x80abfd, 1), (unique, 0x100001b3, 1)` | Conditional branch based on boolean condition |
| 34 | `0x80aad9` | **MULTIEQUAL** | `(unique, 0x100001af, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x80aad9` | **MULTIEQUAL** | `(unique, 0x100001b4, 4)` | `(unique, 0x10000208, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x80aad9` | **MULTIEQUAL** | `(unique, 0x100001b8, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000210, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x80aad9` | **MULTIEQUAL** | `(unique, 0x100001bc, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x80aad9` | **COPY** | `(unique, 0x10000208, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 39 | `0x80aad9` | **COPY** | `(unique, 0x1000020c, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| 40 | `0x80aad9` | **COPY** | `(unique, 0x10000218, 4)` | `(unique, 0x100001b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x80aaf2` | **INT_SUB** | `(unique, 0x10000046, 1)` | `(const, 0x8, 1), (unique, 0x100000ff, 1)` | Integer subtraction |
| | | | | | |
| 42 | `0x80aaf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 43 | `0x80aaf4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x80ab00` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x10000046, 1), (const, 0x1f, 1)` | Bitwise AND |
| 45 | `0x80ab00` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x100000f2, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x80ab00` | **INT_RIGHT** | `(unique, 0x100000f2, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 47 | `0x80ab08` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 48 | `0x80ab08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x80ab0f` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x10000046, 1), (const, 0x1f, 1)` | Bitwise AND |
| 50 | `0x80ab0f` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x100000f3, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x80ab0f` | **INT_RIGHT** | `(unique, 0x100000f3, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x80ab11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 53 | `0x80ab11` | **PTRSUB** | `(unique, 0x1000010d, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x80ab11` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010d, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x80ab1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001b4, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x80ab1d` | **INT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x80ab1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 58 | `0x80ab1f` | **PTRSUB** | `(unique, 0x10000111, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x80ab1f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000111, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x80ab28` | **SUBPIECE** | `(unique, 0x100000ff, 1)` | `(unique, 0x100001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 61 | `0x80ab2a` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x10000042, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x80ab2c` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x10000046, 1), (const, 0x1f, 1)` | Bitwise AND |
| 63 | `0x80ab2c` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x100000f4, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x80ab2c` | **INT_RIGHT** | `(unique, 0x100000f4, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 65 | `0x80ab30` | **INT_MULT** | `(unique, 0x10000048, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x80ab32` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x80ab32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x80ab35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 69 | `0x80ab35` | **PTRSUB** | `(unique, 0x10000115, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x80ab35` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000115, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x80ab44` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x10000046, 1), (const, 0x1f, 1)` | Bitwise AND |
| 72 | `0x80ab44` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x100000f5, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x80ab44` | **INT_RIGHT** | `(unique, 0x100000f5, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 74 | `0x80ab46` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x10000048, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 75 | `0x80ab48` | **INT_MULT** | `(unique, 0x1000004c, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 76 | `0x80ab4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 77 | `0x80ab4a` | **PTRSUB** | `(unique, 0x10000119, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x80ab4a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000119, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x80ab51` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x1000004c, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 80 | `0x80ab53` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(stack, 0x4, 4), (const, 0x4000, 4)` | Integer addition |
| 81 | `0x80ab53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x80ab53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x80ab59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x80ab5b` | **CBRANCH** | `` | `(ram, 0x80ab61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x80ab63` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 86 | `0x80ab66` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 87 | `0x80ab66` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 88 | `0x80ab66` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 89 | `0x80ab66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 90 | `0x80ab66` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x80ab6a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 92 | `0x80ab6a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 93 | `0x80ab6a` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 94 | `0x80ab6a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x80ab6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x80ab70` | **CBRANCH** | `` | `(ram, 0x80abbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x80ab72` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(stack, 0x4, 4), (const, 0x4004, 4)` | Integer addition |
| 98 | `0x80ab72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x80ab72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x80ab84` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x100001bc, 4), (const, 0x144, 4)` | Integer addition |
| 101 | `0x80ab84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x80ab84` | **CALLIND** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x304...` | Indirect (virtual/computed) function call |
| 103 | `0x80ab84` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(unique, 0x10000218, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x80ab84` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100001bc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x80ab84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| 106 | `0x80ab84` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x80ab8c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x80ab93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 109 | `0x80ab93` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x80ab93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x80ab95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x80ab98` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x80ab9b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x80ab9b` | **CBRANCH** | `` | `(ram, 0x80ab9d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 115 | `0x80ab9b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 116 | `0x80ab9b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x80ab9b` | **BRANCH** | `` | `(ram, 0x80ab9b, 1)` | Unconditional jump to target address |
| 118 | `0x80ab9b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x80ab9b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x80ab9b` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x80ab9b` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x80ab9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x80ab9b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x80ab9b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x80ab9b` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x80ab9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x80aba2` | **CBRANCH** | `` | `(ram, 0x80abbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x80aba6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027c, 4), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x80aba6` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x80aba6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x80aba6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x80aba6` | **CAST** | `(unique, 0x1000027c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x80abaa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x80abaa` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x80abaa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x80abac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x80abac` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x80abac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x80abac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x80abaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x80abaf` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x80abaf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x80abaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x80abb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x80abb2` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x80abb2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x80abb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x80abb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x80abb5` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x80abb5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x80abb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x80abb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x80abb8` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x80abb8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x80abb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x80abbb` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(unique, 0x10000218, 4), (ram, 0x8e26e0, 4), (ram, 0x8e26...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x80abbb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x100001bc, 4), (ram, 0xc97b24, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x80abbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x80abc5` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100001b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 160 | `0x80abc6` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 161 | `0x80abcd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80aed0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 162 | `0x80abcd` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x80abcd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x80abd2` | **COPY** | `(unique, 0x100001e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x80abd5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x80abd5` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(unique, 0x100001e0, 4), (unique, 0x10000218, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x80abd5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (unique, 0x100001bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x80abd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x80abdf` | **CALL** | `` | `(ram, 0x80ad90, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 170 | `0x80abdf` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x80abdf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x80abeb` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100001b4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x80abee` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100001af, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 174 | `0x80abf3` | **COPY** | `(unique, 0x10000210, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x80abfd` | **COPY** | `(ram, 0x8e26e0, 4)` | `(unique, 0x10000218, 4)` | Direct copy/assignment of a value |
| 176 | `0x80abfd` | **COPY** | `(ram, 0xc97b24, 4)` | `(unique, 0x100001bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x80ac09` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x80ac0b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 179 | `0x80ac0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x80ac14` | **CBRANCH** | `` | `(ram, 0x80aad4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x80ac21` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 182 | `0x80ac21` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| 183 | `0x80ac21` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x80ac22` | **INT_NOTEQUAL** | `(unique, 0x10000195, 1)` | `(unique, 0x10000191, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x80ac24` | **CBRANCH** | `` | `(ram, 0x80ad88, 1), (unique, 0x10000195, 1)` | Conditional branch based on boolean condition |
| 186 | `0x80ac24` | **MULTIEQUAL** | `(unique, 0x1000018d, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4), (unique, 0x172...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x80ac24` | **MULTIEQUAL** | `(unique, 0x10000191, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x80ac24` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(unique, 0x100001ab, 4), (ram, 0xc97b24, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x80ac24` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000214, 4), (ram, 0x8e26e0, 4), (ram, 0x8e26...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x80ac2e` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 191 | `0x80ac2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x80ac2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x80ac35` | **INT_NOTEQUAL** | `(unique, 0x100001a2, 1)` | `(unique, 0x1000019e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x80ac37` | **CBRANCH** | `` | `(ram, 0x80ad6f, 1), (unique, 0x100001a2, 1)` | Conditional branch based on boolean condition |
| 195 | `0x80ac37` | **MULTIEQUAL** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x80ac37` | **MULTIEQUAL** | `(unique, 0x100001a3, 4)` | `(unique, 0x100001fc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x80ac37` | **MULTIEQUAL** | `(unique, 0x100001a7, 4)` | `(unique, 0x10000200, 4), (unique, 0x10000204, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x80ac37` | **MULTIEQUAL** | `(unique, 0x100001ab, 4)` | `(unique, 0x10000196, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x80ac37` | **COPY** | `(unique, 0x100001fc, 4)` | `(unique, 0x1000018d, 4)` | Direct copy/assignment of a value |
| 200 | `0x80ac37` | **COPY** | `(unique, 0x10000200, 4)` | `(unique, 0x1000019a, 4)` | Direct copy/assignment of a value |
| 201 | `0x80ac37` | **COPY** | `(unique, 0x10000214, 4)` | `(unique, 0x100001a7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x80ac4b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001a3, 4)` | Load value from memory address |
| 203 | `0x80ac4b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 204 | `0x80ac4f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 205 | `0x80ac4f` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 206 | `0x80ac4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 207 | `0x80ac4f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x80ac52` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 209 | `0x80ac52` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 210 | `0x80ac62` | **INT_SUB** | `(unique, 0x100000a0, 1)` | `(const, 0x8, 1), (unique, 0x10000108, 1)` | Integer subtraction |
| | | | | | |
| 211 | `0x80ac6f` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x100000a0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 212 | `0x80ac6f` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x100000f6, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x80ac6f` | **INT_RIGHT** | `(unique, 0x100000f6, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 214 | `0x80ac73` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4)` | Integer addition |
| 215 | `0x80ac73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x80ac73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x80ac7a` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x100000a0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 218 | `0x80ac7a` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x100000f7, 1)` | Zero-extend integer to a larger bit-width |
| 219 | `0x80ac7a` | **INT_RIGHT** | `(unique, 0x100000f7, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 220 | `0x80ac7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 221 | `0x80ac7c` | **PTRSUB** | `(unique, 0x1000011d, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x80ac7c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000011d, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x80ac85` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 224 | `0x80ac85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x80ac85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x80ac88` | **INT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 227 | `0x80ac8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 228 | `0x80ac8a` | **PTRSUB** | `(unique, 0x10000121, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x80ac8a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000121, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x80ac93` | **SUBPIECE** | `(unique, 0x10000108, 1)` | `(unique, 0x100001a7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 231 | `0x80ac95` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x1000009c, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 232 | `0x80ac97` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x100000a0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 233 | `0x80ac97` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x100000f8, 1)` | Zero-extend integer to a larger bit-width |
| 234 | `0x80ac97` | **INT_RIGHT** | `(unique, 0x100000f8, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 235 | `0x80ac9b` | **INT_MULT** | `(unique, 0x100000a2, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 236 | `0x80ac9d` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4)` | Integer addition |
| 237 | `0x80ac9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x80ac9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x80aca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 240 | `0x80aca0` | **PTRSUB** | `(unique, 0x10000125, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x80aca0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000125, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x80acaf` | **INT_AND** | `(unique, 0xab500, 1)` | `(unique, 0x100000a0, 1), (const, 0x1f, 1)` | Bitwise AND |
| 243 | `0x80acaf` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x100000f9, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x80acaf` | **INT_RIGHT** | `(unique, 0x100000f9, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 245 | `0x80acb1` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x100000a2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 246 | `0x80acb3` | **INT_MULT** | `(unique, 0x100000a6, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 247 | `0x80acb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 248 | `0x80acb5` | **PTRSUB** | `(unique, 0x10000129, 4)` | `(const, 0x0, 4), (const, 0xc9a730, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x80acb5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000129, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x80acbc` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x100000a6, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 251 | `0x80acbe` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(stack, 0x4, 4), (const, 0x4000, 4)` | Integer addition |
| 252 | `0x80acbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x80acbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x80acc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x80acc6` | **CBRANCH** | `` | `(ram, 0x80accc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x80acce` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 257 | `0x80acd1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 258 | `0x80acd1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 259 | `0x80acd1` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 260 | `0x80acd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 261 | `0x80acd1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x80acd5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 263 | `0x80acd5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 264 | `0x80acd5` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 265 | `0x80acd5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x80acd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x80acdb` | **CBRANCH** | `` | `(ram, 0x80ad26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x80acdd` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(stack, 0x4, 4), (const, 0x4004, 4)` | Integer addition |
| 269 | `0x80acdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 270 | `0x80acdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x80acef` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x100001ab, 4), (const, 0x144, 4)` | Integer addition |
| 272 | `0x80acef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x80acef` | **CALLIND** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x304...` | Indirect (virtual/computed) function call |
| 274 | `0x80acef` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(unique, 0x10000214, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x80acef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100001ab, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x80acef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| 277 | `0x80acef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x80acf7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x80acfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 280 | `0x80acfe` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x80acfe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x80ad00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x80ad03` | **COPY** | `(unique, 0x100001c8, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x80ad06` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 285 | `0x80ad06` | **CBRANCH** | `` | `(ram, 0x80ad08, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 286 | `0x80ad06` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 287 | `0x80ad06` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 288 | `0x80ad06` | **BRANCH** | `` | `(ram, 0x80ad06, 1)` | Unconditional jump to target address |
| 289 | `0x80ad06` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x80ad06` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x80ad06` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x80ad06` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x80ad06` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x80ad06` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x80ad06` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 296 | `0x80ad06` | **COPY** | `(unique, 0x100001cc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x80ad08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a7, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x80ad0d` | **CBRANCH** | `` | `(ram, 0x80ad26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x80ad11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000025c, 4), (const, 0x0, 1)` | Store value to memory address |
| 300 | `0x80ad11` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x80ad11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x80ad11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 303 | `0x80ad11` | **CAST** | `(unique, 0x1000025c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x80ad15` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 305 | `0x80ad15` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x80ad15` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x80ad17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 308 | `0x80ad17` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x80ad17` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x80ad17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x80ad1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 312 | `0x80ad1a` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x80ad1a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x80ad1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x80ad1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x80ad1d` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x80ad1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x80ad1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x80ad20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 320 | `0x80ad20` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x80ad20` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x80ad20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x80ad23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 324 | `0x80ad23` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x80ad23` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x80ad23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x80ad26` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(unique, 0x10000214, 4), (ram, 0x8e26e0, 4), (ram, 0x8e26...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x80ad26` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x100001ab, 4), (ram, 0xc97b24, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 329 | `0x80ad2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 330 | `0x80ad30` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100001a7, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 331 | `0x80ad31` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 332 | `0x80ad38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x80aed0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 333 | `0x80ad38` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x80ad38` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x80ad3d` | **COPY** | `(unique, 0x100001e8, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x80ad40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x80ad40` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(unique, 0x100001e8, 4), (unique, 0x10000214, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x80ad40` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (unique, 0x100001ab, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x80ad47` | **CALL** | `` | `(ram, 0x80ad90, 8), (register, 0x0, 4), (unique, 0x6c00, ...` | Direct function call |
| 340 | `0x80ad47` | **INDIRECT** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x80ad47` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x80ad57` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001a3, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x80ad58` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000019e, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 344 | `0x80ad61` | **COPY** | `(unique, 0x10000204, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x80ad77` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000018d, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x80ad79` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000191, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 347 | `0x80ad88` | **MULTIEQUAL** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4), (ram, 0x8e26e0, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x80ad88` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x80ad8f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 350 | `0x80ad8f` | **COPY** | `(ram, 0x8e26e0, 4)` | `(ram, 0x8e26e0, 4)` | Direct copy/assignment of a value |
| 351 | `0x80ad8f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
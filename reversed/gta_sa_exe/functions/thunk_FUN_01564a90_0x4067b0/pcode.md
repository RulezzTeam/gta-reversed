# P-code Listing: `thunk_FUN_01564a90`

> **Function:** `thunk_FUN_01564a90` | **Entry:** `0x4067b0` | **Total ops:** 134

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `0x85809c` | — | — | No |
| `FUN_01141980` | `0x1141980` | — | [method.md](../FUN_01141980_0x1141980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1564a92` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1564a94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x1564a94` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x1564a94` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0x8e4010, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x1564a94` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x1564a9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x1564a9d` | **CBRANCH** | `` | `(ram, 0x1564b31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1564aa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x1564aa3` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0x8e4014, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x1564aa3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000084, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x1564aaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x1564aac` | **CBRANCH** | `` | `(ram, 0x1564afa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1564aae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 13 | `0x1564aae` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0x8e4018, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x1564aae` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000088, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x1564ab5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x1564ab7` | **CBRANCH** | `` | `(ram, 0x1564afd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1564ab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x1564ab9` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0x8e401c, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x1564ab9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x1564ac0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x1564ac2` | **CBRANCH** | `` | `(ram, 0x1564b02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1564ac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 23 | `0x1564ac4` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0x8e4020, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x1564ac4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000090, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x1564acb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x1564acd` | **CBRANCH** | `` | `(ram, 0x1564b07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1564acf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 28 | `0x1564acf` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0x8e4024, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x1564acf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000094, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x1564ad6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x1564ad8` | **CBRANCH** | `` | `(ram, 0x1564b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1564ada` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 33 | `0x1564ada` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0x8e4028, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x1564ada` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000098, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x1564ae1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x1564ae3` | **CBRANCH** | `` | `(ram, 0x1564b11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1564ae5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 38 | `0x1564ae5` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0x8e402c, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x1564ae5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x1564aec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x1564aee` | **CBRANCH** | `` | `(ram, 0x1564b16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1564af0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 43 | `0x1564af6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 44 | `0x1564af6` | **CBRANCH** | `` | `(ram, 0x1564a94, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1564afa` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x1564afb` | **BRANCH** | `` | `(ram, 0x1564b31, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x1564afd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 48 | `0x1564b00` | **BRANCH** | `` | `(ram, 0x1564b31, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x1564b02` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 50 | `0x1564b05` | **BRANCH** | `` | `(ram, 0x1564b31, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x1564b07` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 52 | `0x1564b0a` | **BRANCH** | `` | `(ram, 0x1564b31, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x1564b0c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 54 | `0x1564b0f` | **BRANCH** | `` | `(ram, 0x1564b31, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x1564b11` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 56 | `0x1564b14` | **BRANCH** | `` | `(ram, 0x1564b31, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x1564b1a` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 58 | `0x1564b1a` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x1564b1a` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 60 | `0x1564b1a` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x1564b1a` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x1564b1a` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 63 | `0x1564b1a` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 64 | `0x1564b1a` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 65 | `0x1564b1a` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x1564b1a` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 67 | `0x1564b1a` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 68 | `0x1564b1a` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45900, 4), (const, 0x40, 4)` | Bitwise OR |
| 69 | `0x1564b1a` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 70 | `0x1564b1a` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x1564b1a` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 72 | `0x1564b1a` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 73 | `0x1564b1a` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (const, 0x4, 4)` | Bitwise OR |
| 74 | `0x1564b1a` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 75 | `0x1564b1a` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x1564b1a` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 77 | `0x1564b1a` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 78 | `0x1564b1a` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 79 | `0x1564b1a` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x1564b1a` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 81 | `0x1564b1a` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 82 | `0x1564b1a` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 83 | `0x1564b1a` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x1564b1a` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 85 | `0x1564b1a` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 86 | `0x1564b1a` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 87 | `0x1564b1a` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x1564b1a` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 89 | `0x1564b1a` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 90 | `0x1564b1a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x1564b2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x100000a4, 4), (register, 0...` | Direct function call |
| 92 | `0x1564b2b` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1564b2b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x280, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1564b2b` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0x155ff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x1564b2e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 96 | `0x1564b31` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1564b31` | **MULTIEQUAL** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (ram, 0x8e3fe0, 4), (ram, 0x8e3fe0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x1564b33` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1564b39, 4)` | Direct copy/assignment of a value |
| 99 | `0x1564b33` | **CALL** | `` | `(ram, 0x85809c, 8), (const, 0x0, 4)` | Direct function call |
| 100 | `0x1564b33` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1564b33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x1564b44` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0x10000001, 4)` | Bitwise OR |
| | | | | | |
| 103 | `0x1564b6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1141980, 8), (unique, 0x10000078, 4), (stack, 0x4...` | Direct function call |
| 104 | `0x1564b6c` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1564b6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1564b6c` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0x40100d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x1564b6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x1564b71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 109 | `0x1564b71` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1564b71` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0x8e4010, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x1564b71` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000080, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x1564b78` | **CBRANCH** | `` | `(ram, 0x1564b7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x1564b7b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x1564b7e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x1564b7e` | **COPY** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x1564b81` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 117 | `0x1564b86` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x100000d1, 4)` | Integer subtraction |
| 118 | `0x1564b86` | **CAST** | `(unique, 0x100000d1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x1564b8a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x1564b8a` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0x8e4098, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x1564b90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 122 | `0x1564b90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x1564b90` | **MULTIEQUAL** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (ram, 0x8e3fe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x1564b92` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100000d5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x1564b92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 126 | `0x1564b92` | **INDIRECT** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1564b92` | **CAST** | `(unique, 0x100000d5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x1564b95` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x1564b96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x1564b98` | **CBRANCH** | `` | `(ram, 0x1564b90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x1564b9d` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 132 | `0x1564ba1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 133 | `0x1564ba1` | **COPY** | `(ram, 0x8e3fe0, 4)` | `(ram, 0x8e3fe0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
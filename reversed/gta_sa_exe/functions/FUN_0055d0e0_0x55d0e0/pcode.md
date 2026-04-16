# P-code Listing: `FUN_0055d0e0`

> **Function:** `FUN_0055d0e0` | **Entry:** `0x55d0e0` | **Total ops:** 168

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| FILE * | FILE | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d0f1` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x100000bc, 4)` | Direct function call |
| 1 | `0x55d0f1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x55d0f1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x55d0f1` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x55d0f1` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x55d100` | **CALL** | `(unique, 0x1000018c, 4)` | `(ram, 0x538900, 8), (unique, 0x100000cc, 4), (unique, 0x1...` | Direct function call |
| 6 | `0x55d100` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x55d100` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x55d100` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x55d100` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x55d100` | **COPY** | `(unique, 0x100000cc, 4)` | `(const, 0x864318, 4)` | Direct copy/assignment of a value |
| 11 | `0x55d100` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x55d107` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x55d10e` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x55d112` | **CALL** | `(unique, 0x10000190, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 15 | `0x55d112` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x55d112` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x55d112` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x55d112` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x55d112` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000158, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x55d112` | **COPY** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x55d112` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x55d11c` | **INT_NOTEQUAL** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000f1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x55d11e` | **CBRANCH** | `` | `(ram, 0x55d209, 1), (unique, 0x100000ec, 1)` | Conditional branch based on boolean condition |
| 24 | `0x55d11e` | **MULTIEQUAL** | `(unique, 0x100000e8, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x55d11e` | **MULTIEQUAL** | `(unique, 0x100000ed, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x55d11e` | **MULTIEQUAL** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x55d11e` | **MULTIEQUAL** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x55d11e` | **MULTIEQUAL** | `(unique, 0x10000168, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000164, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x55d11e` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000174, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x55d11e` | **MULTIEQUAL** | `(unique, 0x10000101, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x55d11e` | **MULTIEQUAL** | `(unique, 0x10000105, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000180, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x55d11e` | **MULTIEQUAL** | `(unique, 0x10000109, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x55d11e` | **MULTIEQUAL** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000188, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x55d11e` | **MULTIEQUAL** | `(unique, 0x10000111, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x55d11e` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 36 | `0x55d11e` | **COPY** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4)` | Direct copy/assignment of a value |
| 37 | `0x55d11e` | **COPY** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000168, 4)` | Direct copy/assignment of a value |
| 38 | `0x55d11e` | **COPY** | `(unique, 0x1000016c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 39 | `0x55d11e` | **COPY** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4)` | Direct copy/assignment of a value |
| 40 | `0x55d11e` | **COPY** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000178, 4)` | Direct copy/assignment of a value |
| 41 | `0x55d11e` | **COPY** | `(unique, 0x1000017c, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 42 | `0x55d11e` | **COPY** | `(unique, 0x10000184, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x55d130` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x55d132` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x55d134` | **CBRANCH** | `` | `(ram, 0x55d1f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x55d134` | **COPY** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000109, 4)` | Direct copy/assignment of a value |
| 47 | `0x55d134` | **COPY** | `(unique, 0x1000014c, 4)` | `(unique, 0x100000fd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x55d13a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x55d13c` | **CBRANCH** | `` | `(ram, 0x55d1f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x55d13c` | **COPY** | `(unique, 0x10000140, 4)` | `(unique, 0x10000109, 4)` | Direct copy/assignment of a value |
| 51 | `0x55d13c` | **COPY** | `(unique, 0x10000150, 4)` | `(unique, 0x100000fd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x55d142` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x55d14d` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x100000f1, 4), (unique, 0x1...` | Direct function call |
| 54 | `0x55d14d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000101, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x55d14d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100000f9, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x55d14d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000109, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x55d14d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100000fd, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x55d14d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000111, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x55d14d` | **COPY** | `(unique, 0x100000c4, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x55d152` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x55d157` | **INT_NOTEQUAL** | `(unique, 0x10000116, 1)` | `(unique, 0x10000115, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x55d159` | **CBRANCH** | `` | `(ram, 0x55d16c, 1), (unique, 0x10000116, 1)` | Conditional branch based on boolean condition |
| 63 | `0x55d159` | **MULTIEQUAL** | `(unique, 0x10000115, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x55d159` | **MULTIEQUAL** | `(unique, 0x10000117, 4)` | `(unique, 0x100000f1, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x55d160` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000115, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x55d162` | **CBRANCH** | `` | `(ram, 0x55d16c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x55d164` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x55d164` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x55d167` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000117, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x55d16c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000e8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 71 | `0x55d16e` | **CBRANCH** | `` | `(ram, 0x55d1db, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 72 | `0x55d16e` | **COPY** | `(unique, 0x10000124, 4)` | `(unique, 0x100000ed, 4)` | Direct copy/assignment of a value |
| 73 | `0x55d16e` | **COPY** | `(unique, 0x1000012c, 4)` | `(unique, 0x100000e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x55d176` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100000e8, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x55d176` | **COPY** | `(unique, 0x10000134, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x55d177` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 77 | `0x55d177` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000f5, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x55d177` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x55d177` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000117, 4), (register, 0x18, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x55d177` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000134, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x55d177` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x55d177` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x55d177` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x55d177` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x55d179` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x55d17b` | **CBRANCH** | `` | `(ram, 0x55d181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x55d17d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x55d17f` | **CBRANCH** | `` | `(ram, 0x55d184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x55d181` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x55d182` | **BRANCH** | `` | `(ram, 0x55d177, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x55d184` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 92 | `0x55d184` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x55d187` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x55d18f` | **CBRANCH** | `` | `(ram, 0x55d1a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x55d191` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x55d19c` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 97 | `0x55d19c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x55d19c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x55d19c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x55d19c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x55d19c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x55d19c` | **COPY** | `(unique, 0x100000c8, 4)` | `(const, 0x862ef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x55d1a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 104 | `0x55d1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x55d1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x55d1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x55d1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x55d1a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x55d1a6` | **INT_NOTEQUAL** | `(unique, 0x1000011c, 1)` | `(unique, 0x1000011b, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x55d1a8` | **CBRANCH** | `` | `(ram, 0x55d1c0, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| 111 | `0x55d1a8` | **MULTIEQUAL** | `(unique, 0x1000011b, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x55d1a8` | **MULTIEQUAL** | `(unique, 0x1000011d, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x55d1b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011b, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x55d1b2` | **CBRANCH** | `` | `(ram, 0x55d1c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x55d1b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x55d1b6` | **CBRANCH** | `` | `(ram, 0x55d1c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x55d1b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x55d1b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x55d1bb` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000011d, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x55d1c4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 121 | `0x55d1c8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 122 | `0x55d1ca` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x55d1cd` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x55d1d0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 125 | `0x55d1d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x55d1d1` | **CBRANCH** | `` | `(ram, 0x55d177, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x55d1d1` | **COPY** | `(unique, 0x10000128, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| 128 | `0x55d1d1` | **COPY** | `(unique, 0x10000130, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x55d1db` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x55d1db` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000130, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x55d1db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x55d1db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x55d1db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x55d1db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x55d1e3` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 136 | `0x55d1e4` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x55d1e7` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x55d1f2` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 139 | `0x55d1f2` | **COPY** | `(unique, 0x10000154, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x55d1f6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000ed, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x55d1f6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000e8, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x55d1f6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000f5, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x55d1f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000101, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x55d1f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000f9, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x55d1f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x1000013c, 4), (unique, 0x10000140, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x55d1f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000014c, 4), (unique, 0x10000150, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x55d1f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000111, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x55d1f7` | **CALL** | `(unique, 0x10000194, 4)` | `(ram, 0x536f80, 8), (register, 0xc, 4)` | Direct function call |
| 149 | `0x55d1f7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x55d1f7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x55d1f7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x55d1f7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x55d1f7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x55d1f7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x55d203` | **COPY** | `(unique, 0x10000164, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 156 | `0x55d203` | **COPY** | `(unique, 0x10000174, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| 157 | `0x55d203` | **COPY** | `(unique, 0x10000180, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 158 | `0x55d203` | **COPY** | `(unique, 0x10000188, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x55d20a` | **CALL** | `` | `(ram, 0x5389d0, 8), (unique, 0x100000ed, 4)` | Direct function call |
| 160 | `0x55d20a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000101, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x55d20a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000138, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x55d20a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000109, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x55d20a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000148, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x55d20a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000111, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x55d20a` | **COPY** | `(unique, 0x10000138, 4)` | `(unique, 0x10000105, 4)` | Direct copy/assignment of a value |
| 166 | `0x55d20a` | **COPY** | `(unique, 0x10000148, 4)` | `(unique, 0x1000010d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x55d21c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0076fc66`

> **Function:** `FUN_0076fc66` | **Entry:** `0x76fc66` | **Total ops:** 1705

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
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| byte[16] | byte[16 | — |
| byte * | byte | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76fc6d` | **INT_ADD** | `(unique, 0x100009c7, 4)` | `(unique, 0x100009c3, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x76fc6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76fc6d` | **CAST** | `(unique, 0x100009c3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x76fc6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x76fc77` | **INT_ADD** | `(unique, 0x100009cb, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 5 | `0x76fc77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x76fc77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x76fc7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 8 | `0x76fc7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x76fc81` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x10d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x76fc89` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x76fc8d` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x76fc91` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x76fc95` | **COPY** | `(unique, 0x10000544, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x76fc9d` | **COPY** | `(unique, 0x10000559, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x76fca1` | **COPY** | `(unique, 0x1000054b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x76fca5` | **COPY** | `(unique, 0x10000551, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x76fca9` | **COPY** | `(unique, 0x10000562, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x76fcad` | **COPY** | `(unique, 0x1000056f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x76fcb1` | **COPY** | `(unique, 0x10000578, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x76fcb5` | **COPY** | `(unique, 0x10000580, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x76fcb9` | **COPY** | `(unique, 0x10000568, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x76fcc5` | **CBRANCH** | `` | `(ram, 0x7705d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x76fccb` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 24 | `0x76fccb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x76fccb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x76fccb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x76fccb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x76fccb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0x100009bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x76fccb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x76fccb` | **MULTIEQUAL** | `(unique, 0x10000540, 1)` | `(unique, 0x10000544, 1), (unique, 0x10000542, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x76fccb` | **MULTIEQUAL** | `(unique, 0x10000545, 1)` | `(unique, 0x1000054b, 1), (unique, 0x10000549, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x76fccb` | **MULTIEQUAL** | `(unique, 0x1000054c, 1)` | `(unique, 0x10000551, 1), (unique, 0x1000054f, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x76fccb` | **MULTIEQUAL** | `(unique, 0x10000552, 1)` | `(unique, 0x10000559, 1), (unique, 0x10000556, 1)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x76fccb` | **MULTIEQUAL** | `(unique, 0x1000055a, 1)` | `(unique, 0x10000562, 1), (unique, 0x1000055f, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x76fccb` | **MULTIEQUAL** | `(unique, 0x10000563, 1)` | `(unique, 0x10000568, 1), (unique, 0x10000566, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x76fccb` | **MULTIEQUAL** | `(unique, 0x10000569, 1)` | `(unique, 0x1000056f, 1), (unique, 0x1000056c, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x76fccb` | **MULTIEQUAL** | `(unique, 0x10000570, 1)` | `(unique, 0x10000578, 1), (unique, 0x10000574, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x76fccb` | **MULTIEQUAL** | `(unique, 0x10000579, 1)` | `(unique, 0x10000580, 1), (unique, 0x1000057d, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x76fccf` | **BRANCH** | `` | `(ram, 0x76fcda, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x76fcd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x76fcd3` | **CBRANCH** | `` | `(ram, 0x76fce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x76fcd5` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x76fcda` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 44 | `0x76fcda` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x76fcdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x76fcde` | **CBRANCH** | `` | `(ram, 0x76fcd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x76fce6` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100009cf, 4), (unique, 0x100009d3, 4)` | Integer subtraction |
| 48 | `0x76fce6` | **CAST** | `(unique, 0x100009cf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 49 | `0x76fce6` | **CAST** | `(unique, 0x100009d3, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x76fceb` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0xf, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 51 | `0x76fceb` | **CBRANCH** | `` | `(ram, 0x7705cc, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x76fcf5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 53 | `0x76fcf8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x76fcf8` | **COPY** | `(unique, 0x10000837, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 55 | `0x76fcf8` | **COPY** | `(unique, 0x100009b7, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x76fcfc` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x76fcfc` | **CBRANCH** | `` | `(ram, 0x76fcfe, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x76fcfc` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 59 | `0x76fcfc` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x76fcfc` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x76fcfc` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100009d7, 4)` | Load value from memory address |
| 62 | `0x76fcfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009db, 4), (unique, 0x14...` | Store value to memory address |
| 63 | `0x76fcfc` | **BRANCH** | `` | `(ram, 0x76fcfc, 1)` | Unconditional jump to target address |
| 64 | `0x76fcfc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x76fcfc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000837, 4), (unique, 0x1000083b, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x76fcfc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100009b7, 4), (unique, 0x100009bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x76fcfc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x76fcfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x76fcfc` | **COPY** | `(unique, 0x1000083b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 70 | `0x76fcfc` | **COPY** | `(unique, 0x100009bb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 71 | `0x76fcfc` | **CAST** | `(unique, 0x100009d7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 72 | `0x76fcfc` | **CAST** | `(unique, 0x100009db, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x76fd02` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x76fd03` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| 75 | `0x76fd03` | **COPY** | `(unique, 0x1000082f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 76 | `0x76fd03` | **COPY** | `(unique, 0x100009af, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x76fd05` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x76fd05` | **CBRANCH** | `` | `(ram, 0x76fd07, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x76fd05` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 80 | `0x76fd05` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x76fd05` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x76fd05` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 83 | `0x76fd05` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 84 | `0x76fd05` | **BRANCH** | `` | `(ram, 0x76fd05, 1)` | Unconditional jump to target address |
| 85 | `0x76fd05` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x76fd05` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000082f, 4), (unique, 0x10000833, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x76fd05` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100009af, 4), (unique, 0x100009b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x76fd05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x76fd05` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x76fd05` | **COPY** | `(unique, 0x10000833, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 91 | `0x76fd05` | **COPY** | `(unique, 0x100009b3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x76fd07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x76fd07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x76fd07` | **PTRSUB** | `(unique, 0x100005a1, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x76fd07` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005a1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x76fd0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 97 | `0x76fd0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x76fd0f` | **CBRANCH** | `` | `(ram, 0x76fd16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x76fd11` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x76fd16` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x76fd20` | **CBRANCH** | `` | `(ram, 0x76ff3d, 1), (unique, 0x10000540, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x76fd26` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x76fd28` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x76fd2a` | **INT_ADD** | `(unique, 0x100009ef, 4)` | `(unique, 0x100009eb, 4), (register, 0x14, 4)` | Integer addition |
| 105 | `0x76fd2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x76fd2a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x76fd2a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x76fd2a` | **PTRSUB** | `(unique, 0x10000581, 4)` | `(const, 0x0, 4), (const, 0x877d70, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x76fd2a` | **CAST** | `(unique, 0x100009eb, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| 110 | `0x76fd2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x76fd30` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x76fd34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 113 | `0x76fd34` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x76fd34` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x76fd38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 116 | `0x76fd38` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 117 | `0x76fd38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x76fd3a` | **CBRANCH** | `` | `(ram, 0x76fd56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x76fd3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x76fd3e` | **CBRANCH** | `` | `(ram, 0x76fd52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x76fd40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x76fd40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x76fd45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x76fd45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x76fd45` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 126 | `0x76fd45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x76fd48` | **CBRANCH** | `` | `(ram, 0x76fd56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x76fd4b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x76fd4d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x76fd4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x76fd50` | **CBRANCH** | `` | `(ram, 0x76fd34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x76fd52` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x76fd54` | **BRANCH** | `` | `(ram, 0x76fd5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x76fd56` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x76fd56` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x76fd56` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x76fd58` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x76fd58` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 139 | `0x76fd58` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 140 | `0x76fd5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x76fd5b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x76fd5d` | **CBRANCH** | `` | `(ram, 0x76fd6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x76fd5f` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 144 | `0x76fd62` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 145 | `0x76fd63` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (const, 0x1650, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 146 | `0x76fd69` | **CBRANCH** | `` | `(ram, 0x76fd2a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x76fd6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x54, 4)` | Integer equality comparison (==) |
| 148 | `0x76fd6b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x76fd6e` | **CBRANCH** | `` | `(ram, 0x7705cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x76fd74` | **INT_ADD** | `(unique, 0x100009f3, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 151 | `0x76fd74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x76fd74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x76fd79` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 154 | `0x76fd7c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 155 | `0x76fd7e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 156 | `0x76fd7e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000589, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 157 | `0x76fd7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009f7, 4)` | Load value from memory address |
| 158 | `0x76fd7e` | **PTRSUB** | `(unique, 0x10000589, 4)` | `(const, 0x0, 4), (const, 0x877d78, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x76fd7e` | **CAST** | `(unique, 0x100009f7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x76fd85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x76fd88` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffb, 4)` | Unsigned integer less-than (<) |
| 162 | `0x76fd88` | **CBRANCH** | `` | `(ram, 0x76fded, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x76fd8a` | **CBRANCH** | `` | `(ram, 0x76fde3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x76fd8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x76fd8f` | **CBRANCH** | `` | `(ram, 0x76fdd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x76fd91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x76fd92` | **CBRANCH** | `` | `(ram, 0x76fdcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x76fd94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x76fd95` | **CBRANCH** | `` | `(ram, 0x76fdc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x76fd97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x76fd98` | **CBRANCH** | `` | `(ram, 0x76fdbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x76fd9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x76fd9b` | **CBRANCH** | `` | `(ram, 0x76fdb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x76fd9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x76fd9e` | **CBRANCH** | `` | `(ram, 0x76fe38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x76fda4` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x107, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x76fdac` | **BRANCH** | `` | `(ram, 0x76fe38, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x76fdb1` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x106, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x76fdb9` | **BRANCH** | `` | `(ram, 0x76fe38, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x76fdbb` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x105, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x76fdc3` | **BRANCH** | `` | `(ram, 0x76fe38, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x76fdc5` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x76fdcd` | **BRANCH** | `` | `(ram, 0x76fe38, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x76fdcf` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x103, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x76fdd7` | **BRANCH** | `` | `(ram, 0x76fe38, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x76fdd9` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x102, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x76fde1` | **BRANCH** | `` | `(ram, 0x76fe38, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x76fde3` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x10c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x76fdeb` | **BRANCH** | `` | `(ram, 0x76fe38, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x76fded` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x76fdf0` | **CBRANCH** | `` | `(ram, 0x76fe30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x76fdf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x76fdf5` | **CBRANCH** | `` | `(ram, 0x76fe26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x76fdf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x76fdfa` | **CBRANCH** | `` | `(ram, 0x76fe1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x76fdfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x76fdff` | **CBRANCH** | `` | `(ram, 0x76fe12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x76fe01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x76fe04` | **CBRANCH** | `` | `(ram, 0x76fe38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x76fe06` | **INT_ADD** | `(unique, 0x100009fb, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 201 | `0x76fe06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7e7, 4)` | Store value to memory address |
| 202 | `0x76fe06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x76fe0d` | **BRANCH** | `` | `(ram, 0x7705cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x76fe12` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x109, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x76fe1a` | **BRANCH** | `` | `(ram, 0x76fe38, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x76fe1c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x76fe24` | **BRANCH** | `` | `(ram, 0x76fe38, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x76fe26` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x10a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x76fe2e` | **BRANCH** | `` | `(ram, 0x76fe38, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x76fe30` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x10b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x76fe38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x76fe38` | **COPY** | `(unique, 0x10000543, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x76fe43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 214 | `0x76fe43` | **PTRSUB** | `(unique, 0x10000585, 4)` | `(const, 0x0, 4), (const, 0x877d74, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x76fe43` | **INT_MULT** | `(unique, 0x100005ad, 4)` | `(register, 0x1c, 4), (const, 0x11, 4)` | Integer multiplication |
| 216 | `0x76fe43` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000585, 4), (unique, 0x100005ad, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x76fe4d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 218 | `0x76fe4d` | **CBRANCH** | `` | `(ram, 0x76fe73, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x76fe52` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 220 | `0x76fe52` | **CBRANCH** | `` | `(ram, 0x76fe73, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x76fe5f` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x102, 4), (stack, 0xffffffffffffffb0, 4)` | Unsigned integer less-than (<) |
| 222 | `0x76fe5f` | **CBRANCH** | `` | `(ram, 0x76fe7c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x76fe68` | **INT_LESS** | `(unique, 0x19000, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x108, 4)` | Unsigned integer less-than (<) |
| 224 | `0x76fe68` | **CBRANCH** | `` | `(ram, 0x76fe7c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x76fe6d` | **COPY** | `(unique, 0x10000555, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x76fe71` | **BRANCH** | `` | `(ram, 0x76fe84, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x76fe84` | **MULTIEQUAL** | `(unique, 0x10000553, 1)` | `(unique, 0x10000555, 1), (unique, 0x10000552, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x76fe87` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 229 | `0x76fe87` | **CBRANCH** | `` | `(ram, 0x76fe8e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x76fe8c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 231 | `0x76fe8c` | **CBRANCH** | `` | `(ram, 0x76fe98, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x76fe91` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 233 | `0x76fe91` | **CBRANCH** | `` | `(ram, 0x76fea4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x76fe96` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 235 | `0x76fe96` | **CBRANCH** | `` | `(ram, 0x76fea4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x76fe9a` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x102, 4), (stack, 0xffffffffffffffb0, 4)` | Unsigned integer less-than (<) |
| 237 | `0x76fe9a` | **CBRANCH** | `` | `(ram, 0x76fea4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x76fe9e` | **INT_LESS** | `(unique, 0x19000, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x108, 4)` | Unsigned integer less-than (<) |
| 239 | `0x76fe9e` | **CBRANCH** | `` | `(ram, 0x76fea4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x76fea0` | **COPY** | `(unique, 0x10000548, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x76fea4` | **MULTIEQUAL** | `(unique, 0x10000546, 1)` | `(unique, 0x10000545, 1), (unique, 0x10000545, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x76fea7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 243 | `0x76fea7` | **CBRANCH** | `` | `(ram, 0x76fec6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x76feac` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 245 | `0x76feac` | **CBRANCH** | `` | `(ram, 0x76fec6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x76feae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x76feb1` | **CBRANCH** | `` | `(ram, 0x76fec2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x76feb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x76feb6` | **CBRANCH** | `` | `(ram, 0x76fec2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x76feb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x76febb` | **CBRANCH** | `` | `(ram, 0x76fec2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x76febd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x76fec0` | **CBRANCH** | `` | `(ram, 0x76fec6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x76fec2` | **COPY** | `(unique, 0x1000054e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x76fec6` | **MULTIEQUAL** | `(unique, 0x1000054d, 1)` | `(unique, 0x1000054c, 1), (unique, 0x1000054c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x76fec9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x9, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 257 | `0x76fec9` | **CBRANCH** | `` | `(ram, 0x76fedc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x76fece` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 259 | `0x76fece` | **CBRANCH** | `` | `(ram, 0x76fedc, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x76fed2` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x102, 4), (stack, 0xffffffffffffffb0, 4)` | Unsigned integer less-than (<) |
| 261 | `0x76fed2` | **CBRANCH** | `` | `(ram, 0x76fedc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x76fed6` | **INT_LESS** | `(unique, 0x19000, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x108, 4)` | Unsigned integer less-than (<) |
| 263 | `0x76fed6` | **CBRANCH** | `` | `(ram, 0x76fedc, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x76fed8` | **COPY** | `(unique, 0x10000565, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x76fedc` | **MULTIEQUAL** | `(unique, 0x10000564, 1)` | `(unique, 0x10000563, 1), (unique, 0x10000563, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x76fedf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 267 | `0x76fedf` | **CBRANCH** | `` | `(ram, 0x76fee6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x76fee4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 269 | `0x76fee4` | **CBRANCH** | `` | `(ram, 0x76fef0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x76fee9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x9, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 271 | `0x76fee9` | **CBRANCH** | `` | `(ram, 0x76fef9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x76feee` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 273 | `0x76feee` | **CBRANCH** | `` | `(ram, 0x76fef9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x76fef0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x76fef3` | **CBRANCH** | `` | `(ram, 0x76fef9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x76fef5` | **COPY** | `(unique, 0x1000055d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x76fef9` | **MULTIEQUAL** | `(unique, 0x1000055c, 1)` | `(unique, 0x1000055a, 1), (unique, 0x1000055a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x76fefc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 279 | `0x76fefc` | **CBRANCH** | `` | `(ram, 0x76ff0c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x76ff01` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 281 | `0x76ff01` | **CBRANCH** | `` | `(ram, 0x76ff0c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x76ff03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x76ff06` | **CBRANCH** | `` | `(ram, 0x76ff0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x76ff08` | **COPY** | `(unique, 0x1000056b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x76ff0c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 286 | `0x76ff0c` | **MULTIEQUAL** | `(unique, 0x1000056a, 1)` | `(unique, 0x10000569, 1), (unique, 0x10000569, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x76ff0e` | **CBRANCH** | `` | `(ram, 0x76ff1e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x76ff13` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 289 | `0x76ff13` | **CBRANCH** | `` | `(ram, 0x76ff1e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x76ff15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x76ff18` | **CBRANCH** | `` | `(ram, 0x76ff1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x76ff1a` | **COPY** | `(unique, 0x10000573, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x76ff1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| 294 | `0x76ff1e` | **MULTIEQUAL** | `(unique, 0x10000571, 1)` | `(unique, 0x10000570, 1), (unique, 0x10000570, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x76ff21` | **CBRANCH** | `` | `(ram, 0x76ff2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x76ff23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x76ff26` | **CBRANCH** | `` | `(ram, 0x76ff2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x76ff28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x76ff2b` | **CBRANCH** | `` | `(ram, 0x76ff31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x76ff2d` | **COPY** | `(unique, 0x1000057c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x76ff31` | **INT_ADD** | `(unique, 0x100009ff, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 302 | `0x76ff31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7e8, 4)` | Store value to memory address |
| 303 | `0x76ff31` | **MULTIEQUAL** | `(unique, 0x1000057a, 1)` | `(unique, 0x10000579, 1), (unique, 0x1000057c, 1)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x76ff31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x76ff38` | **BRANCH** | `` | `(ram, 0x770554, 1)` | Unconditional jump to target address |
| | | | | | |
| 306 | `0x76ff41` | **CBRANCH** | `` | `(ram, 0x76ff67, 1), (unique, 0x10000545, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x76ff45` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879ebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x76ff4a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x76ff4e` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x76ff4f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 311 | `0x76ff4f` | **COPY** | `(unique, 0x10000827, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 312 | `0x76ff4f` | **COPY** | `(unique, 0x100009a7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x76ff51` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 314 | `0x76ff51` | **CBRANCH** | `` | `(ram, 0x76ff53, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 315 | `0x76ff51` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 316 | `0x76ff51` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x76ff51` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 318 | `0x76ff51` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 319 | `0x76ff51` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 320 | `0x76ff51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 321 | `0x76ff51` | **CBRANCH** | `` | `(ram, 0x76ff51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 322 | `0x76ff51` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x76ff51` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000827, 4), (unique, 0x1000082b, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x76ff51` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100009a7, 4), (unique, 0x100009ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x76ff51` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x76ff51` | **COPY** | `(unique, 0x1000082b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 327 | `0x76ff51` | **COPY** | `(unique, 0x100009ab, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x76ff53` | **CBRANCH** | `` | `(ram, 0x76ff67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 329 | `0x76ff53` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x76ff55` | **INT_OR** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x100000, 4)` | Bitwise OR |
| | | | | | |
| 331 | `0x76ff5a` | **COPY** | `(unique, 0x10000558, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x76ff5e` | **COPY** | `(unique, 0x1000054a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x76ff62` | **BRANCH** | `` | `(ram, 0x770554, 1)` | Unconditional jump to target address |
| | | | | | |
| 334 | `0x76ff6b` | **CBRANCH** | `` | `(ram, 0x76ff8d, 1), (unique, 0x1000054c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x76ff6f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879eb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x76ff74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x76ff78` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x76ff79` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 339 | `0x76ff79` | **COPY** | `(unique, 0x1000081f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 340 | `0x76ff79` | **COPY** | `(unique, 0x1000099f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x76ff7b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 342 | `0x76ff7b` | **CBRANCH** | `` | `(ram, 0x76ff7d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 343 | `0x76ff7b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 344 | `0x76ff7b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 345 | `0x76ff7b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 346 | `0x76ff7b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 347 | `0x76ff7b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 348 | `0x76ff7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 349 | `0x76ff7b` | **CBRANCH** | `` | `(ram, 0x76ff7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 350 | `0x76ff7b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x76ff7b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000081f, 4), (unique, 0x10000823, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x76ff7b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000099f, 4), (unique, 0x100009a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x76ff7b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x76ff7b` | **COPY** | `(unique, 0x10000823, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 355 | `0x76ff7b` | **COPY** | `(unique, 0x100009a3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x76ff7d` | **CBRANCH** | `` | `(ram, 0x76ff8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 357 | `0x76ff7d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x76ff7f` | **INT_OR** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x400000, 4)` | Bitwise OR |
| | | | | | |
| 359 | `0x76ff84` | **COPY** | `(unique, 0x10000550, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x76ff88` | **BRANCH** | `` | `(ram, 0x770554, 1)` | Unconditional jump to target address |
| | | | | | |
| 361 | `0x76ff91` | **CBRANCH** | `` | `(ram, 0x770047, 1), (unique, 0x10000552, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x76ff97` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879eac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 363 | `0x76ff9c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x76ffa2` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 365 | `0x76ffa2` | **COPY** | `(unique, 0x100006b7, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 366 | `0x76ffa2` | **COPY** | `(unique, 0x10000817, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 367 | `0x76ffa2` | **COPY** | `(unique, 0x10000997, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x76ffa4` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 369 | `0x76ffa4` | **CBRANCH** | `` | `(ram, 0x76ffa6, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 370 | `0x76ffa4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 371 | `0x76ffa4` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 372 | `0x76ffa4` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 373 | `0x76ffa4` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 374 | `0x76ffa4` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 375 | `0x76ffa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 376 | `0x76ffa4` | **CBRANCH** | `` | `(ram, 0x76ffa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 377 | `0x76ffa4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006b7, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x76ffa4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000817, 4), (unique, 0x1000081b, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x76ffa4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000997, 4), (unique, 0x1000099b, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x76ffa4` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x76ffa4` | **COPY** | `(unique, 0x1000081b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 382 | `0x76ffa4` | **COPY** | `(unique, 0x1000099b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x76ffa6` | **CBRANCH** | `` | `(ram, 0x76ffb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 384 | `0x76ffa6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 385 | `0x76ffa8` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x76ffb0` | **BRANCH** | `` | `(ram, 0x77003e, 1)` | Unconditional jump to target address |
| | | | | | |
| 387 | `0x76ffb5` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879ea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0x76ffba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 389 | `0x76ffc0` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 390 | `0x76ffc0` | **COPY** | `(unique, 0x100006af, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 391 | `0x76ffc0` | **COPY** | `(unique, 0x100007ff, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 392 | `0x76ffc0` | **COPY** | `(unique, 0x1000097f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x76ffc2` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 394 | `0x76ffc2` | **CBRANCH** | `` | `(ram, 0x76ffc4, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 395 | `0x76ffc2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 396 | `0x76ffc2` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 397 | `0x76ffc2` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 398 | `0x76ffc2` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 399 | `0x76ffc2` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 400 | `0x76ffc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 401 | `0x76ffc2` | **CBRANCH** | `` | `(ram, 0x76ffc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 402 | `0x76ffc2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006af, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x76ffc2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007ff, 4), (unique, 0x10000803, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x76ffc2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000097f, 4), (unique, 0x10000983, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x76ffc2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x76ffc2` | **COPY** | `(unique, 0x10000803, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 407 | `0x76ffc2` | **COPY** | `(unique, 0x10000983, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x76ffc4` | **CBRANCH** | `` | `(ram, 0x76ffd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 409 | `0x76ffc4` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x76ffc6` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x76ffce` | **BRANCH** | `` | `(ram, 0x77003e, 1)` | Unconditional jump to target address |
| | | | | | |
| 412 | `0x76ffd0` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879ea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 413 | `0x76ffd5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x76ffdb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 415 | `0x76ffdb` | **COPY** | `(unique, 0x100006a7, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 416 | `0x76ffdb` | **COPY** | `(unique, 0x100007e3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 417 | `0x76ffdb` | **COPY** | `(unique, 0x10000967, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x76ffdd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 419 | `0x76ffdd` | **CBRANCH** | `` | `(ram, 0x76ffdf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 420 | `0x76ffdd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 421 | `0x76ffdd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 422 | `0x76ffdd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 423 | `0x76ffdd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 424 | `0x76ffdd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 425 | `0x76ffdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 426 | `0x76ffdd` | **CBRANCH** | `` | `(ram, 0x76ffdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 427 | `0x76ffdd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006a7, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x76ffdd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007e3, 4), (unique, 0x100007e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x76ffdd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000967, 4), (unique, 0x1000096b, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x76ffdd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x76ffdd` | **COPY** | `(unique, 0x100007e7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 432 | `0x76ffdd` | **COPY** | `(unique, 0x1000096b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x76ffdf` | **CBRANCH** | `` | `(ram, 0x76ffeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 434 | `0x76ffdf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x76ffe1` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x76ffe9` | **BRANCH** | `` | `(ram, 0x77003e, 1)` | Unconditional jump to target address |
| | | | | | |
| 437 | `0x76ffeb` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879ea0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 438 | `0x76fff0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 439 | `0x76fff6` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 440 | `0x76fff6` | **COPY** | `(unique, 0x1000069f, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 441 | `0x76fff6` | **COPY** | `(unique, 0x100007bb, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 442 | `0x76fff6` | **COPY** | `(unique, 0x1000093f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x76fff8` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 444 | `0x76fff8` | **CBRANCH** | `` | `(ram, 0x76fffa, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 445 | `0x76fff8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 446 | `0x76fff8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 447 | `0x76fff8` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 448 | `0x76fff8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 449 | `0x76fff8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 450 | `0x76fff8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 451 | `0x76fff8` | **CBRANCH** | `` | `(ram, 0x76fff8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 452 | `0x76fff8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000069f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x76fff8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007bb, 4), (unique, 0x100007bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x76fff8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000093f, 4), (unique, 0x10000943, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x76fff8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x76fff8` | **COPY** | `(unique, 0x100007bf, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 457 | `0x76fff8` | **COPY** | `(unique, 0x10000943, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x76fffa` | **CBRANCH** | `` | `(ram, 0x770006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 459 | `0x76fffa` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 460 | `0x76fffc` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x770004` | **BRANCH** | `` | `(ram, 0x77003e, 1)` | Unconditional jump to target address |
| | | | | | |
| 462 | `0x770006` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 463 | `0x77000b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 464 | `0x770011` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 465 | `0x770011` | **COPY** | `(unique, 0x10000697, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 466 | `0x770011` | **COPY** | `(unique, 0x1000079b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 467 | `0x770011` | **COPY** | `(unique, 0x1000091f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x770013` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 469 | `0x770013` | **CBRANCH** | `` | `(ram, 0x770015, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 470 | `0x770013` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 471 | `0x770013` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 472 | `0x770013` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 473 | `0x770013` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 474 | `0x770013` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 475 | `0x770013` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 476 | `0x770013` | **CBRANCH** | `` | `(ram, 0x770013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 477 | `0x770013` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000697, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x770013` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000079b, 4), (unique, 0x1000079f, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x770013` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000091f, 4), (unique, 0x10000923, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x770013` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x770013` | **COPY** | `(unique, 0x1000079f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 482 | `0x770013` | **COPY** | `(unique, 0x10000923, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x770015` | **CBRANCH** | `` | `(ram, 0x770021, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 484 | `0x770015` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 485 | `0x770017` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xe000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x77001f` | **BRANCH** | `` | `(ram, 0x77003e, 1)` | Unconditional jump to target address |
| | | | | | |
| 487 | `0x770021` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 488 | `0x770026` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 489 | `0x77002c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 490 | `0x77002c` | **COPY** | `(unique, 0x1000077b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 491 | `0x77002c` | **COPY** | `(unique, 0x100008ff, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x77002e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 493 | `0x77002e` | **CBRANCH** | `` | `(ram, 0x770030, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 494 | `0x77002e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 495 | `0x77002e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 496 | `0x77002e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 497 | `0x77002e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 498 | `0x77002e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 499 | `0x77002e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 500 | `0x77002e` | **CBRANCH** | `` | `(ram, 0x77002e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 501 | `0x77002e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x77002e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000077b, 4), (unique, 0x1000077f, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x77002e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008ff, 4), (unique, 0x10000903, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x77002e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x77002e` | **COPY** | `(unique, 0x1000077f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 506 | `0x77002e` | **COPY** | `(unique, 0x10000903, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x770030` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 508 | `0x770030` | **CBRANCH** | `` | `(ram, 0x7705cc, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 509 | `0x770030` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 510 | `0x770036` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xd000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x77003e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x77003e` | **COPY** | `(unique, 0x10000557, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x770042` | **BRANCH** | `` | `(ram, 0x770554, 1)` | Unconditional jump to target address |
| | | | | | |
| 514 | `0x77004b` | **CBRANCH** | `` | `(ram, 0x7700b2, 1), (unique, 0x1000055a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x77004d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x77004f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 517 | `0x770054` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 518 | `0x77005a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 519 | `0x77005a` | **COPY** | `(unique, 0x100006b3, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 520 | `0x77005a` | **COPY** | `(unique, 0x1000080f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 521 | `0x77005a` | **COPY** | `(unique, 0x1000098f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x77005c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 523 | `0x77005c` | **CBRANCH** | `` | `(ram, 0x77005e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 524 | `0x77005c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 525 | `0x77005c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 526 | `0x77005c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 527 | `0x77005c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 528 | `0x77005c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 529 | `0x77005c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 530 | `0x77005c` | **CBRANCH** | `` | `(ram, 0x77005c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 531 | `0x77005c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006b3, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x77005c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000080f, 4), (unique, 0x10000813, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x77005c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000098f, 4), (unique, 0x10000993, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x77005c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x77005c` | **COPY** | `(unique, 0x10000813, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 536 | `0x77005c` | **COPY** | `(unique, 0x10000993, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 537 | `0x77005e` | **CBRANCH** | `` | `(ram, 0x770067, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 538 | `0x77005e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 539 | `0x770060` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x770065` | **BRANCH** | `` | `(ram, 0x770097, 1)` | Unconditional jump to target address |
| | | | | | |
| 541 | `0x770069` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 542 | `0x77006e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 543 | `0x770072` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x770073` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 545 | `0x770073` | **COPY** | `(unique, 0x100007f7, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 546 | `0x770073` | **COPY** | `(unique, 0x10000977, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x770075` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 548 | `0x770075` | **CBRANCH** | `` | `(ram, 0x770077, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 549 | `0x770075` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 550 | `0x770075` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 551 | `0x770075` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 552 | `0x770075` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 553 | `0x770075` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 554 | `0x770075` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 555 | `0x770075` | **CBRANCH** | `` | `(ram, 0x770075, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 556 | `0x770075` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x770075` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007f7, 4), (unique, 0x100007fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x770075` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000977, 4), (unique, 0x1000097b, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x770075` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x770075` | **COPY** | `(unique, 0x100007fb, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 561 | `0x770075` | **COPY** | `(unique, 0x1000097b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x770077` | **CBRANCH** | `` | `(ram, 0x770080, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 563 | `0x770077` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 564 | `0x770079` | **COPY** | `(register, 0x0, 4)` | `(const, 0x18000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x77007e` | **BRANCH** | `` | `(ram, 0x770097, 1)` | Unconditional jump to target address |
| | | | | | |
| 566 | `0x770082` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 567 | `0x770087` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 568 | `0x77008b` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x77008c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 570 | `0x77008c` | **COPY** | `(unique, 0x100007db, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 571 | `0x77008c` | **COPY** | `(unique, 0x1000095f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x77008e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 573 | `0x77008e` | **CBRANCH** | `` | `(ram, 0x770090, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 574 | `0x77008e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 575 | `0x77008e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 576 | `0x77008e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 577 | `0x77008e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 578 | `0x77008e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 579 | `0x77008e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 580 | `0x77008e` | **CBRANCH** | `` | `(ram, 0x77008e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 581 | `0x77008e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x77008e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007db, 4), (unique, 0x100007df, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x77008e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000095f, 4), (unique, 0x10000963, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x77008e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x77008e` | **COPY** | `(unique, 0x100007df, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 586 | `0x77008e` | **COPY** | `(unique, 0x10000963, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 587 | `0x770090` | **CBRANCH** | `` | `(ram, 0x770097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 588 | `0x770090` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 589 | `0x770092` | **COPY** | `(register, 0x0, 4)` | `(const, 0x20000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x770097` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x0, 4)` | Bitwise OR |
| 591 | `0x770097` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 592 | `0x77009d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 593 | `0x77009f` | **COPY** | `(unique, 0x1000055e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x7700a3` | **CBRANCH** | `` | `(ram, 0x7700b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x7700a5` | **COPY** | `(unique, 0x1000056e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x7700a9` | **COPY** | `(unique, 0x10000577, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x7700ad` | **BRANCH** | `` | `(ram, 0x770554, 1)` | Unconditional jump to target address |
| | | | | | |
| 598 | `0x7700b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7700b2` | **MULTIEQUAL** | `(unique, 0x1000055b, 1)` | `(unique, 0x1000055a, 1), (unique, 0x1000055e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 600 | `0x7700b6` | **CBRANCH** | `` | `(ram, 0x7700d7, 1), (unique, 0x10000563, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x7700b8` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 602 | `0x7700bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 603 | `0x7700c3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 604 | `0x7700c3` | **COPY** | `(unique, 0x10000807, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 605 | `0x7700c3` | **COPY** | `(unique, 0x10000987, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x7700c5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 607 | `0x7700c5` | **CBRANCH** | `` | `(ram, 0x7700c7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 608 | `0x7700c5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 609 | `0x7700c5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 610 | `0x7700c5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 611 | `0x7700c5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 612 | `0x7700c5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 613 | `0x7700c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 614 | `0x7700c5` | **CBRANCH** | `` | `(ram, 0x7700c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 615 | `0x7700c5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7700c5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000807, 4), (unique, 0x1000080b, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7700c5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000987, 4), (unique, 0x1000098b, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7700c5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7700c5` | **COPY** | `(unique, 0x1000080b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 620 | `0x7700c5` | **COPY** | `(unique, 0x1000098b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x7700c7` | **CBRANCH** | `` | `(ram, 0x7700d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 622 | `0x7700c7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x7700c9` | **INT_OR** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 624 | `0x7700ce` | **COPY** | `(unique, 0x10000567, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x7700d2` | **BRANCH** | `` | `(ram, 0x770554, 1)` | Unconditional jump to target address |
| | | | | | |
| 626 | `0x7700db` | **CBRANCH** | `` | `(ram, 0x7702cc, 1), (unique, 0x10000569, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x7700e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 628 | `0x7700e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 629 | `0x7700ea` | **CBRANCH** | `` | `(ram, 0x770110, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x7700ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 631 | `0x7700ec` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100009df, 1)` | Sign-extend integer to a larger bit-width |
| 632 | `0x7700ec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x7700ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x7700ec` | **CAST** | `(unique, 0x100009df, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x7700f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8226d6, 8), (register, 0x0, 4)` | Direct function call |
| 636 | `0x7700f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 637 | `0x7700f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 638 | `0x7700f8` | **CBRANCH** | `` | `(ram, 0x770100, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x7700fa` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 640 | `0x7700fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 641 | `0x7700fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 642 | `0x7700fe` | **CBRANCH** | `` | `(ram, 0x7700ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x770100` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 644 | `0x770100` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 645 | `0x770100` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 646 | `0x770103` | **CBRANCH** | `` | `(ram, 0x770110, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x770106` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (unique, 0x100009e0, 4)` | Direct function call |
| 648 | `0x770106` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x770106` | **CAST** | `(unique, 0x100009e0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x77010e` | **BRANCH** | `` | `(ram, 0x770112, 1)` | Unconditional jump to target address |
| | | | | | |
| 651 | `0x770110` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 652 | `0x770110` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x770110` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 654 | `0x770112` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x770112` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x770112` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 657 | `0x770115` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x14, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 658 | `0x770115` | **CBRANCH** | `` | `(ram, 0x7702c7, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_2.md)
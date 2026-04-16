# P-code Listing: `FUN_00612f98`

> **Function:** `FUN_00612f98` | **Entry:** `0x612f98` | **Total ops:** 191

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00610720` | `0x610720` | — | [method.md](../FUN_00610720_0x610720/method.md) | No |
| `FUN_006110e0` | `0x6110e0` | — | [method.md](../FUN_006110e0_0x6110e0/method.md) | No |
| `FUN_00610f50` | `0x610f50` | — | [method.md](../FUN_00610f50_0x610f50/method.md) | No |
| `FUN_00611760` | `0x611760` | — | [method.md](../FUN_00611760_0x611760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612f98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x612f9a` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x612fa2` | **CBRANCH** | `` | `(ram, 0x612fb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x612fab` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x14, 4), (ram, 0x8d253c, 4)` | Signed integer less-than (<) |
| 4 | `0x612fab` | **CBRANCH** | `` | `(ram, 0x612fb5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x612fad` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x612fb5` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (stack, 0x0, 4), (stack, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x612fb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x612fbb` | **CBRANCH** | `` | `(ram, 0x612fc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x612fbd` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x612fc5` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (stack, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x612fcf` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x612fd7` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x612fd7` | **CBRANCH** | `` | `(ram, 0x61314f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x612fe5` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x612fe5` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x612fe5` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x612fe5` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x612fe5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x612ff0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 20 | `0x612ff0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x612ff0` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x612ff0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x612ff0` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x612ff0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x612ff2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 26 | `0x612ff4` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x612ffd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 28 | `0x612ffd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 29 | `0x612ffd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 30 | `0x612ffd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 31 | `0x612ffd` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x613005` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x61300b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 34 | `0x61300b` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x61300b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a6, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x613012` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x613012` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x613012` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x613012` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x613016` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x61301a` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x613020` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x613024` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x61302b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x610720, 8), (unique, 0x17200, 4)` | Direct function call |
| 45 | `0x61302b` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x61302b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x61302b` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x61302b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x613033` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x613035` | **CBRANCH** | `` | `(ram, 0x613044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x61303c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x61303e` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x613048` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x61304a` | **CBRANCH** | `` | `(ram, 0x61305d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x61304c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 56 | `0x61304c` | **PTRSUB** | `(unique, 0x100000aa, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x61304c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000aa, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x613053` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer addition |
| 59 | `0x613053` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x613053` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 61 | `0x613053` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x613053` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x613057` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x613061` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x613063` | **CBRANCH** | `` | `(ram, 0x613076, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x613065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 67 | `0x613065` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x613065` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ae, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x61306c` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 70 | `0x61306c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x61306c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 72 | `0x61306c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x613070` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x61307a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x61307c` | **CBRANCH** | `` | `(ram, 0x61308f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x61307e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 77 | `0x61307e` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x61307e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b2, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x613085` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 80 | `0x613085` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x613085` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 82 | `0x613085` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x613089` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x61308f` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 85 | `0x613091` | **CBRANCH** | `` | `(ram, 0x6130a3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x613093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 87 | `0x613093` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x613093` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b6, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x61309a` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 90 | `0x61309a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x61309a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 92 | `0x61309a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x61309d` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6130a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x6130a9` | **CBRANCH** | `` | `(ram, 0x6130d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6130ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 97 | `0x6130ab` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x6130ab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ba, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x6130b2` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 100 | `0x6130b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x6130b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6130b8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 103 | `0x6130b8` | **CBRANCH** | `` | `(ram, 0x6130bf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x6130bd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x16, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 105 | `0x6130bd` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x6130c5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6110e0, 8), (unique, 0x17200, 4), (stack, 0x2c, 4)` | Direct function call |
| 107 | `0x6130c5` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6130c5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6130c5` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6130c5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x6130cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x6130cf` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x6130d1` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x6130d1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6130d1` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6130d1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x6130d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x6130d8` | **CBRANCH** | `` | `(ram, 0x6130ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x6130da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 120 | `0x6130da` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x6130da` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000be, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x6130e1` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 123 | `0x6130e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x6130e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x6130e7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 126 | `0x6130e7` | **CBRANCH** | `` | `(ram, 0x6130ee, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x6130ec` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x16, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 128 | `0x6130ec` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x6130f1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 130 | `0x6130f1` | **CBRANCH** | `` | `(ram, 0x61310b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x6130f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 132 | `0x6130f3` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x6130f3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c2, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x6130fa` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 135 | `0x6130fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x6130fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6130ff` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x610f50, 8), (unique, 0x17200, 4), (stack, 0x1c, 4)` | Direct function call |
| 138 | `0x6130ff` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6130ff` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6130ff` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6130ff` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x613107` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x613109` | **CBRANCH** | `` | `(ram, 0x61312b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x61310b` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x61310b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x61310b` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x61310b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x613111` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc81324, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 149 | `0x61311c` | **CBRANCH** | `` | `(ram, 0x613164, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x61311f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x611760, 8), (unique, 0x17200, 4)` | Direct function call |
| 151 | `0x61311f` | **INDIRECT** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x61311f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x61311f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x61311f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x613127` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x613129` | **CBRANCH** | `` | `(ram, 0x613164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x61312b` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4), (ram, 0x8d253c, 4...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x61312b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x61312b` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x61312b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x61312b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x613134` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000010d, 4), (const, 0x8e4c20, 4)` | Signed integer less-than (<) |
| 163 | `0x613134` | **CBRANCH** | `` | `(ram, 0x612ff0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 164 | `0x613134` | **CAST** | `(unique, 0x1000010d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x613142` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 166 | `0x613149` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0x0, 4)` | Signed integer less-than (<) |
| 167 | `0x613149` | **CBRANCH** | `` | `(ram, 0x612fe5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x61314f` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x61314f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x61314f` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x613153` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x613155` | **CBRANCH** | `` | `(ram, 0x61316e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x61315a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x613163` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 175 | `0x613163` | **COPY** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4)` | Direct copy/assignment of a value |
| 176 | `0x613163` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 177 | `0x613163` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x613164` | **MULTIEQUAL** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4), (ram, 0x8d253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x613164` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x613164` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x613165` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x61316d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 183 | `0x61316d` | **COPY** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4)` | Direct copy/assignment of a value |
| 184 | `0x61316d` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 185 | `0x61316d` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x613171` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x613178` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 188 | `0x613178` | **COPY** | `(ram, 0x8d253c, 4)` | `(ram, 0x8d253c, 4)` | Direct copy/assignment of a value |
| 189 | `0x613178` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 190 | `0x613178` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
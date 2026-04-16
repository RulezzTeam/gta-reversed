# P-code Listing: `FUN_00459d10`

> **Function:** `FUN_00459d10` | **Entry:** `0x459d10` | **Total ops:** 214

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00459a30` | `0x459a30` | — | [method.md](../FUN_00459a30_0x459a30/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x459d15` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x459d17` | **BRANCH** | `` | `(ram, 0x459d20, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x459d20` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x459d20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x459d20` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x459d20` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(const, 0x0, 4), (const, 0x97d6f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x459d26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x459d28` | **CBRANCH** | `` | `(ram, 0x459d37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x459d2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x459d2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 10 | `0x459d2a` | **PTRSUB** | `(unique, 0x100001e1, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x459d2a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e1, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x459d31` | **CBRANCH** | `` | `(ram, 0x459ded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x459d37` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x459d37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x459d37` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0x97d6f1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x459d3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x459d3f` | **CBRANCH** | `` | `(ram, 0x459d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x459d41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 19 | `0x459d41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 20 | `0x459d41` | **PTRSUB** | `(unique, 0x100001ed, 4)` | `(const, 0x0, 4), (const, 0x97d844, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x459d41` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ed, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x459d48` | **CBRANCH** | `` | `(ram, 0x459dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x459d4e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x459d4e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x459d4e` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0x97d6f2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x459d54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x459d56` | **CBRANCH** | `` | `(ram, 0x459d61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x459d58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 29 | `0x459d58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 30 | `0x459d58` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0x97d848, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x459d58` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f1, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x459d5f` | **CBRANCH** | `` | `(ram, 0x459dd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x459d61` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x459d61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x459d61` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0x97d6f3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x459d67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x459d69` | **CBRANCH** | `` | `(ram, 0x459d74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x459d6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 39 | `0x459d6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 40 | `0x459d6b` | **PTRSUB** | `(unique, 0x100001f5, 4)` | `(const, 0x0, 4), (const, 0x97d84c, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x459d6b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f5, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x459d72` | **CBRANCH** | `` | `(ram, 0x459dd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x459d74` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x459d74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x459d74` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0x97d6f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x459d7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x459d7c` | **CBRANCH** | `` | `(ram, 0x459d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x459d7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 49 | `0x459d7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 50 | `0x459d7e` | **PTRSUB** | `(unique, 0x100001f9, 4)` | `(const, 0x0, 4), (const, 0x97d850, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x459d7e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f9, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x459d85` | **CBRANCH** | `` | `(ram, 0x459ddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x459d87` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x459d87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x459d87` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0x97d6f5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x459d8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x459d8f` | **CBRANCH** | `` | `(ram, 0x459d9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x459d91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 59 | `0x459d91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 60 | `0x459d91` | **PTRSUB** | `(unique, 0x100001fd, 4)` | `(const, 0x0, 4), (const, 0x97d854, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x459d91` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001fd, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x459d98` | **CBRANCH** | `` | `(ram, 0x459de0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x459d9a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x459d9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x459d9a` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(const, 0x0, 4), (const, 0x97d6f6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x459da0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x459da2` | **CBRANCH** | `` | `(ram, 0x459dad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x459da4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 69 | `0x459da4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 70 | `0x459da4` | **PTRSUB** | `(unique, 0x10000201, 4)` | `(const, 0x0, 4), (const, 0x97d858, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x459da4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000201, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x459dab` | **CBRANCH** | `` | `(ram, 0x459de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x459dad` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x459dad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x459dad` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(const, 0x0, 4), (const, 0x97d6f7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x459db3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x459db5` | **CBRANCH** | `` | `(ram, 0x459dc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x459db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 79 | `0x459db7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 80 | `0x459db7` | **PTRSUB** | `(unique, 0x10000205, 4)` | `(const, 0x0, 4), (const, 0x97d85c, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x459db7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000205, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x459dbe` | **CBRANCH** | `` | `(ram, 0x459dea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x459dc0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 84 | `0x459dc6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 85 | `0x459dc6` | **CBRANCH** | `` | `(ram, 0x459d20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x459dce` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x459dcf` | **BRANCH** | `` | `(ram, 0x459ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x459dd1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 89 | `0x459dd4` | **BRANCH** | `` | `(ram, 0x459ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x459dd6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 91 | `0x459dd9` | **BRANCH** | `` | `(ram, 0x459ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x459ddb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 93 | `0x459dde` | **BRANCH** | `` | `(ram, 0x459ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x459de0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 95 | `0x459de3` | **BRANCH** | `` | `(ram, 0x459ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x459de5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 97 | `0x459de8` | **BRANCH** | `` | `(ram, 0x459ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x459dea` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 99 | `0x459ded` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 100 | `0x459ded` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x459ded` | **PTRSUB** | `(unique, 0x100001d5, 4)` | `(const, 0x0, 4), (const, 0x97d7c0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x459ded` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d5, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x459dfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 104 | `0x459dfa` | **PTRSUB** | `(unique, 0x100001dd, 4)` | `(const, 0x0, 4), (const, 0x97d800, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x459dfa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001dd, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x459e02` | **PTRSUB** | `(unique, 0x100001d9, 4)` | `(const, 0x0, 4), (const, 0x97d7c0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x459e02` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d9, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x459e09` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 109 | `0x459e09` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x459e0b` | **BRANCH** | `` | `(ram, 0x459e10, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x459e10` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x459e10` | **MULTIEQUAL** | `(unique, 0x10000036, 4)` | `(stack, 0x8, 4), (unique, 0x1000005a, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x459e18` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000036, 4)` | Floating-point less-than |
| | | | | | |
| 114 | `0x459e1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x459e1d` | **CBRANCH** | `` | `(ram, 0x459e64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x459e1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 117 | `0x459e1f` | **PTRSUB** | `(unique, 0x100001d1, 4)` | `(const, 0x0, 4), (const, 0x97d780, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x459e1f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d1, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x459e26` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 120 | `0x459e29` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 121 | `0x459e2b` | **CBRANCH** | `` | `(ram, 0x459ea2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x459e2d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 123 | `0x459e30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x6600, 4)` | Store value to memory address |
| | | | | | |
| 124 | `0x459e32` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 125 | `0x459e32` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 126 | `0x459e32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 127 | `0x459e32` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x459e36` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 129 | `0x459e36` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 130 | `0x459e36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 131 | `0x459e36` | **FLOAT_SUB** | `(unique, 0x100000aa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 132 | `0x459e36` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x459e3a` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Integer addition |
| 134 | `0x459e3a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x459e3c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x459e3c` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 137 | `0x459e3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 138 | `0x459e3c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x459e40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x459e40` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(unique, 0xa900, 4), (unique, 0x10000278, 4)` | Floating-point subtraction |
| 141 | `0x459e40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x459e40` | **CAST** | `(unique, 0x10000278, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x459e45` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000082, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x459e49` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000aa, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x459e4b` | **FLOAT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000007a, 4)` | Floating-point addition |
| | | | | | |
| 146 | `0x459e4d` | **FLOAT_SQRT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000072, 4)` | Floating-point square root |
| | | | | | |
| 147 | `0x459e53` | **FLOAT_SUB** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000006a, 4)` | Floating-point subtraction |
| | | | | | |
| 148 | `0x459e55` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Floating-point less-than |
| 149 | `0x459e55` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 150 | `0x459e5d` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x459e60` | **CBRANCH** | `` | `(ram, 0x459e10, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x459e67` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Unsigned integer less-than (<) |
| 153 | `0x459e67` | **CBRANCH** | `` | `(ram, 0x459ea2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x459e69` | **INT_SUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 155 | `0x459e6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x6600, 4)` | Store value to memory address |
| | | | | | |
| 156 | `0x459e6e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 157 | `0x459e6e` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 158 | `0x459e6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 159 | `0x459e6e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x459e72` | **INT_SUB** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer subtraction |
| 161 | `0x459e72` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 162 | `0x459e72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 163 | `0x459e72` | **FLOAT_SUB** | `(unique, 0x10000122, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 164 | `0x459e72` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x459e76` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Integer addition |
| 166 | `0x459e76` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x459e78` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 168 | `0x459e78` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 169 | `0x459e78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 170 | `0x459e78` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x459e7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x459e7c` | **FLOAT_SUB** | `(unique, 0x100000fa, 4)` | `(unique, 0xa900, 4), (unique, 0x10000264, 4)` | Floating-point subtraction |
| 173 | `0x459e7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x459e7c` | **CAST** | `(unique, 0x10000264, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x459e81` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fa, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x459e85` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(unique, 0x10000122, 4), (unique, 0x10000122, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x459e87` | **FLOAT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x1000010e, 4), (unique, 0x100000f2, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x459e89` | **FLOAT_SQRT** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000ea, 4)` | Floating-point square root |
| | | | | | |
| 179 | `0x459e8f` | **FLOAT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000e2, 4), (unique, 0x10000036, 4)` | Floating-point addition |
| | | | | | |
| 180 | `0x459e91` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d2, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 181 | `0x459e9c` | **CBRANCH** | `` | `(ram, 0x459e10, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x459ea2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 183 | `0x459ea2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x459ea6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 185 | `0x459ea8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 186 | `0x459ea8` | **INT2FLOAT** | `(unique, 0x10000172, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 187 | `0x459eaa` | **CBRANCH** | `` | `(ram, 0x459eb2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x459eac` | **FLOAT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000172, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x459eb2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x459eb2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x459eb2` | **MULTIEQUAL** | `(unique, 0x1000016e, 4)` | `(unique, 0x10000172, 4), (unique, 0x1000016a, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x459eb2` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4), (const, 0x97d6c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x459eb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100001...` | Store value to memory address |
| 194 | `0x459eb8` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0x97d740, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x459eb8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001cd, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x459ebf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x459ec1` | **CBRANCH** | `` | `(ram, 0x459eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x459ec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 199 | `0x459ec3` | **PTRSUB** | `(unique, 0x100001e5, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x459ec3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e5, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x459eca` | **PTRSUB** | `(unique, 0x100001e9, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x459eca` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e9, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x459ed1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 204 | `0x459ed5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 205 | `0x459ed9` | **CALL** | `` | `(ram, 0x459a30, 8), (unique, 0x17200, 4), (register, 0x4,...` | Direct function call |
| | | | | | |
| 206 | `0x459ede` | **LOAD** | `(unique, 0x1000027c, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 207 | `0x459ede` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x459ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 209 | `0x459ee9` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 210 | `0x459ee9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x459ee9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 212 | `0x459ee9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x459ef0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
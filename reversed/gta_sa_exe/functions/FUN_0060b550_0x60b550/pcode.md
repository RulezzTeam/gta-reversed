# P-code Listing: `FUN_0060b550`

> **Function:** `FUN_0060b550` | **Entry:** `0x60b550` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60b550` | **COPY** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x60b558` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 2 | `0x60b558` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x60b558` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x60b55b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 5 | `0x60b55d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x60b55f` | **CBRANCH** | `` | `(ram, 0x60b58d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x60b565` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x60b56c` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x4, 4),...` | Direct function call |
| 9 | `0x60b56c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x60b56c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x60b56c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x60b56c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x60b56c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x60b56c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x60b56c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x60b56c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x60b571` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000a7, 4), (const, 0x46c, 4)` | Integer addition |
| 18 | `0x60b571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x60b571` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 20 | `0x60b571` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x60b571` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x60b57b` | **CBRANCH** | `` | `(ram, 0x60b5b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x60b581` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x60b58b` | **BRANCH** | `` | `(ram, 0x60b5b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x60b58d` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x60b58d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x60b58d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x60b590` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x60b592` | **CBRANCH** | `` | `(ram, 0x60b599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x60b594` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x60b594` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x60b597` | **BRANCH** | `` | `(ram, 0x60b59c, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x60b599` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x60b599` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x60b59c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x60b59c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x60b5a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x60b5a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x60b5a9` | **LOAD** | `(unique, 0x100000bf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x60b5a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x60b5a9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x60b5b0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x60b5b0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x60b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x60b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x60b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x1000002c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x60b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x60b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x60b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x60b5b0` | **COPY** | `(unique, 0x100000ab, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x60b5b4` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 52 | `0x60b5b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x60b5b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x60b5b7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 55 | `0x60b5b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x60b5bb` | **CBRANCH** | `` | `(ram, 0x60b5cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x60b5c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x60b5c8` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x4, 4),...` | Direct function call |
| 59 | `0x60b5c8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x60b5c8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x60b5c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x60b5c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x60b5c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x60b5c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x60b5c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x60b5c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x60b5cd` | **BRANCH** | `` | `(ram, 0x60b5f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x60b5cf` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x60b5cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x60b5cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x60b5d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x60b5d4` | **CBRANCH** | `` | `(ram, 0x60b5db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x60b5d6` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 74 | `0x60b5d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x60b5d9` | **BRANCH** | `` | `(ram, 0x60b5de, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x60b5db` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 77 | `0x60b5db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x60b5de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 79 | `0x60b5de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x60b5e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x60b5e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x60b5eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x60b5eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x60b5f2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x60b5f2` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x60b5f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x60b5f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x60b5f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x60b5f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x60b5f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x60b5f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x60b602` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x60b607` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x60b60c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x60b611` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x60b616` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 97 | `0x60b616` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x60b616` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x60b616` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x60b616` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x60b616` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x60b616` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x60b616` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x60b616` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x60b61e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x60b620` | **CBRANCH** | `` | `(ram, 0x60b627, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x60b626` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 108 | `0x60b626` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x60b627` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x100000ab, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x60b62b` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x60b632` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
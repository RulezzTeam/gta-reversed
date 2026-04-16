_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006aa296`

> **Function:** `FUN_006aa296` | **Entry:** `0x6aa296` | **Total ops:** 1114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059bd10` | `0x59bd10` | — | [method.md](../FUN_0059bd10_0x59bd10/method.md) | No |
| `FUN_0059af00` | `0x59af00` | — | [method.md](../FUN_0059af00_0x59af00/method.md) | No |
| `FUN_006c21b0` | `0x6c21b0` | — | [method.md](../FUN_006c21b0_0x6c21b0/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059b460` | `0x59b460` | — | [method.md](../FUN_0059b460_0x59b460/method.md) | No |
| `FUN_0059b2c0` | `0x59b2c0` | — | [method.md](../FUN_0059b2c0_0x59b2c0/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0055e710` | `0x55e710` | — | [method.md](../FUN_0055e710_0x55e710/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `FUN_0055e6f0` | `0x55e6f0` | — | [method.md](../FUN_0055e6f0_0x55e6f0/method.md) | No |
| `FUN_006a06f0` | `0x6a06f0` | — | [method.md](../FUN_006a06f0_0x6a06f0/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| void * * | void | — |
| char | char | — |
| short | short | — |
| int | int | — |
| uint | uint | — |
| bool | bool | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aa298` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8480ab, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6aa29d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6aa29d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x6aa2b6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 4 | `0x6aa2b6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x6aa2b6` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 6 | `0x6aa2b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7 | `0x6aa2b6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6aa2be` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6aa2c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6aa2c2` | **CBRANCH** | `` | `(ram, 0x6aab18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6aa2c9` | **COPY** | `(unique, 0x10000510, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6aa2ce` | **COPY** | `(unique, 0x100004b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6aa2d0` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6aa2d7` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6aa2de` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 16 | `0x6aa2de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6aa2de` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x6aa2de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6aa2e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 20 | `0x6aa2e2` | **PTRSUB** | `(unique, 0x10000514, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x6aa2e2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000514, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x6aa2ef` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6aa300` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 24 | `0x6aa300` | **COPY** | `(unique, 0x10000554, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 25 | `0x6aa300` | **COPY** | `(unique, 0x10000564, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6aa307` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 27 | `0x6aa307` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x6aa307` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 29 | `0x6aa307` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x6aa307` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6aa30e` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x6aa316` | **COPY** | `(unique, 0x10000512, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x6aa31b` | **CBRANCH** | `` | `(ram, 0x6aa474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6aa321` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 35 | `0x6aa321` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x6aa321` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6aa32b` | **BRANCH** | `` | `(ram, 0x6aa3cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x6aa330` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 39 | `0x6aa330` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x6aa330` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 41 | `0x6aa330` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x6aa330` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6aa337` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x6aa33c` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6aa344` | **COPY** | `(unique, 0x1000050e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6aa349` | **CBRANCH** | `` | `(ram, 0x6aa47e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6aa34f` | **INT_ADD** | `(unique, 0x10000594, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 48 | `0x6aa34f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6aa34f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6aa355` | **BRANCH** | `` | `(ram, 0x6aa3c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x6aa357` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 52 | `0x6aa357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x6aa357` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6aa35d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x6aa35d` | **INT_AND** | `(unique, 0x100000a9, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x6aa35f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x6aa364` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6aa36c` | **COPY** | `(unique, 0x100004b9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x6aa36e` | **CBRANCH** | `` | `(ram, 0x6aa37e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6aa370` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 61 | `0x6aa370` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x6aa370` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6aa376` | **FLOAT_NEG** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 64 | `0x6aa37c` | **BRANCH** | `` | `(ram, 0x6aa3cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x6aa37e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x6aa37e` | **INT_AND** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x6aa380` | **CBRANCH** | `` | `(ram, 0x6aa474, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6aa386` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(register, 0x4, 4), (const, 0x498, 4)` | Integer addition |
| 69 | `0x6aa386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x6aa386` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6aa390` | **BRANCH** | `` | `(ram, 0x6aa3cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x6aa392` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 73 | `0x6aa392` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x6aa392` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6aa398` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x6aa398` | **INT_AND** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x6aa39a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x6aa39f` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x6aa3a7` | **COPY** | `(unique, 0x100004b7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x6aa3a9` | **CBRANCH** | `` | `(ram, 0x6aa3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x6aa3ab` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 82 | `0x6aa3ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x6aa3ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6aa3b1` | **FLOAT_NEG** | `(unique, 0x100000c1, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 85 | `0x6aa3b7` | **BRANCH** | `` | `(ram, 0x6aa3cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x6aa3b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x6aa3b9` | **INT_AND** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x6aa3bb` | **CBRANCH** | `` | `(ram, 0x6aa47e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6aa3c1` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(register, 0x4, 4), (const, 0x498, 4)` | Integer addition |
| 90 | `0x6aa3c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x6aa3c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6aa3c7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6aa3c7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6aa3c7` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 95 | `0x6aa3c7` | **MULTIEQUAL** | `(unique, 0x100004b6, 1)` | `(unique, 0x100004b7, 1), (unique, 0x100004b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6aa3c7` | **MULTIEQUAL** | `(unique, 0x1000050f, 1)` | `(unique, 0x10000510, 1), (unique, 0x1000050e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x6aa3cb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x6aa3cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100000b1, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6aa3cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6aa3cb` | **MULTIEQUAL** | `(unique, 0x100004ab, 1)` | `(unique, 0x100004b9, 1), (unique, 0x100004b9, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6aa3cb` | **MULTIEQUAL** | `(unique, 0x10000513, 1)` | `(unique, 0x10000510, 1), (unique, 0x10000510, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x6aa3cf` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 103 | `0x6aa3da` | **CBRANCH** | `` | `(ram, 0x6aa463, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x6aa3e0` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x8, 1), (const, 0x2, 1)` | Bitwise AND |
| 105 | `0x6aa3e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x6aa3e8` | **CBRANCH** | `` | `(ram, 0x6aa463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x6aa3ee` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 108 | `0x6aa3fa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 109 | `0x6aa405` | **CBRANCH** | `` | `(ram, 0x6aa435, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x6aa409` | **CBRANCH** | `` | `(ram, 0x6aa412, 1), (unique, 0x100004ab, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x6aa40b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point less-than |
| | | | | | |
| 112 | `0x6aa40e` | **CBRANCH** | `` | `(ram, 0x6aa425, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x6aa415` | **CBRANCH** | `` | `(ram, 0x6aa425, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6aa41d` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x6aa425` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x100000e9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x6aa429` | **FLOAT_ADD** | `(unique, 0x100000f5, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x6aa433` | **BRANCH** | `` | `(ram, 0x6aa486, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x6aa437` | **CBRANCH** | `` | `(ram, 0x6aa44e, 1), (unique, 0x100004ab, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x6aa43c` | **CBRANCH** | `` | `(ram, 0x6aa486, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x6aa444` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x6aa44c` | **BRANCH** | `` | `(ram, 0x6aa486, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x6aa44e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point less-than |
| | | | | | |
| 123 | `0x6aa451` | **CBRANCH** | `` | `(ram, 0x6aa486, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x6aa459` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x6aa461` | **BRANCH** | `` | `(ram, 0x6aa486, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x6aa467` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 127 | `0x6aa472` | **CBRANCH** | `` | `(ram, 0x6aa47e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x6aa474` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 129 | `0x6aa474` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6aa474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6aa474` | **MULTIEQUAL** | `(unique, 0x100004ad, 1)` | `(unique, 0x100004ab, 1), (unique, 0x100004b9, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6aa474` | **MULTIEQUAL** | `(unique, 0x10000511, 1)` | `(unique, 0x10000513, 1), (unique, 0x10000510, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x6aa47c` | **BRANCH** | `` | `(ram, 0x6aa486, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x6aa47e` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x6aa47e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x6aa47e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6aa47e` | **MULTIEQUAL** | `(unique, 0x100004ae, 1)` | `(unique, 0x100004ab, 1), (unique, 0x100004b7, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x6aa47e` | **MULTIEQUAL** | `(unique, 0x1000050d, 1)` | `(unique, 0x10000513, 1), (unique, 0x10000510, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x6aa486` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 140 | `0x6aa486` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6aa486` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100000f5, 4), (stack, 0xffffffffffffff24, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6aa486` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6aa486` | **MULTIEQUAL** | `(unique, 0x100004ac, 1)` | `(unique, 0x100004ab, 1), (unique, 0x100004ab, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6aa486` | **MULTIEQUAL** | `(unique, 0x1000050c, 1)` | `(unique, 0x10000513, 1), (unique, 0x10000513, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x6aa490` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 146 | `0x6aa490` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6aa490` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6aa490` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6aa490` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6aa490` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6aa490` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6aa490` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6aa490` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6aa490` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6aa490` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6aa490` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6aa490` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6aa490` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6aa490` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6aa490` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6aa490` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000564, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6aa490` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6aa490` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6aa490` | **COPY** | `(unique, 0x1000054c, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 165 | `0x6aa490` | **COPY** | `(unique, 0x10000550, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x6aa495` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x838, 4)` | Integer addition |
| 167 | `0x6aa495` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 168 | `0x6aa495` | **INT_ADD** | `(unique, 0x10000598, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 169 | `0x6aa495` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 170 | `0x6aa495` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x6aa4af` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(register, 0x4, 4), (const, 0x458, 4)` | Integer addition |
| 172 | `0x6aa4af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x6aa4af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x6aa4bd` | **INT_ADD** | `(unique, 0x100005a0, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 175 | `0x6aa4bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x6aa4bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 177 | `0x6aa4bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6aa4ca` | **COPY** | `(unique, 0x10000133, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x6aa4d6` | **CBRANCH** | `` | `(ram, 0x6aa501, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x6aa4dc` | **CBRANCH** | `` | `(ram, 0x6aa4ec, 1), (unique, 0x100004ac, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x6aa4de` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 182 | `0x6aa4de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x6aa4de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6aa4e1` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 185 | `0x6aa4e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x6aa4e1` | **FLOAT_DIV** | `(unique, 0x100001e3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 187 | `0x6aa4e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x6aa4e4` | **FLOAT_MULT** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001e3, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x6aa4ec` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(register, 0x4, 4), (const, 0x458, 4)` | Integer addition |
| 190 | `0x6aa4ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x6aa4ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x17200, 4), (unique, 0x100001e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6aa4ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6aa4f2` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0xa900, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x6aa4f8` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 195 | `0x6aa4f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x6aa4f8` | **FLOAT_DIV** | `(unique, 0x100001cb, 4)` | `(unique, 0xa900, 4), (unique, 0x100001cf, 4)` | Floating-point division |
| 197 | `0x6aa4f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x6aa4ff` | **BRANCH** | `` | `(ram, 0x6aa515, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x6aa503` | **CBRANCH** | `` | `(ram, 0x6aa50e, 1), (unique, 0x100004ac, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x6aa505` | **INT_ADD** | `(unique, 0x100005a8, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 201 | `0x6aa505` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x6aa505` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6aa50c` | **BRANCH** | `` | `(ram, 0x6aa515, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x6aa50e` | **INT_ADD** | `(unique, 0x100005a4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 205 | `0x6aa50e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x6aa50e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6aa515` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 208 | `0x6aa515` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x6aa515` | **MULTIEQUAL** | `(unique, 0x10000137, 4)` | `(unique, 0x100001cb, 4), (unique, 0x10000133, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6aa515` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6aa515` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6aa519` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x214, 2)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x6aa51e` | **CBRANCH** | `` | `(ram, 0x6aa594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x6aa520` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x6aa523` | **CBRANCH** | `` | `(ram, 0x6aa52a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x6aa525` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x6aa528` | **CBRANCH** | `` | `(ram, 0x6aa594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x6aa530` | **INT_ADD** | `(unique, 0x100005c0, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 219 | `0x6aa530` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x6aa530` | **FLOAT_DIV** | `(unique, 0x100004c4, 4)` | `(ram, 0x8d31d4, 4), (unique, 0xa900, 4)` | Floating-point division |
| 221 | `0x6aa530` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x6aa53d` | **INT_ADD** | `(unique, 0x100005c4, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 223 | `0x6aa53d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x6aa53d` | **FLOAT_SUB** | `(unique, 0x100004d0, 4)` | `(ram, 0x8d31d4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 225 | `0x6aa53d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6aa540` | **FLOAT_MULT** | `(unique, 0x100004d4, 4)` | `(unique, 0x100004d0, 4), (ram, 0x8d31d0, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x6aa546` | **FLOAT_ADD** | `(unique, 0x100004d8, 4)` | `(unique, 0x100004d4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 228 | `0x6aa552` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 229 | `0x6aa561` | **CBRANCH** | `` | `(ram, 0x6aa569, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x6aa563` | **FLOAT_SUB** | `(unique, 0x1000020d, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x40490fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 231 | `0x6aa569` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x1000020d, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6aa569` | **FLOAT_MULT** | `(unique, 0x10000215, 4)` | `(unique, 0x10000209, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 233 | `0x6aa577` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 234 | `0x6aa582` | **CBRANCH** | `` | `(ram, 0x6aa5a8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x6aa588` | **FLOAT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000215, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 236 | `0x6aa592` | **BRANCH** | `` | `(ram, 0x6aa5a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x6aa594` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x201, 2)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x6aa599` | **CBRANCH** | `` | `(ram, 0x6aa5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x6aa59b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x6aa59e` | **CBRANCH** | `` | `(ram, 0x6aa5a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x6aa5a0` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x6aa5a8` | **INT_ADD** | `(unique, 0x100005c8, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 243 | `0x6aa5a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x6aa5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000229, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6aa5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100004c4, 4), (unique, 0x100004c4, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6aa5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100004d8, 4), (unique, 0x100004d8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6aa5a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x6aa5ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x6aa5b1` | **CBRANCH** | `` | `(ram, 0x6aa649, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x6aa5b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x6aa5ba` | **CBRANCH** | `` | `(ram, 0x6aa649, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x6aa5c2` | **CBRANCH** | `` | `(ram, 0x6aa602, 1), (unique, 0x100004ac, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x6aa5c4` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 254 | `0x6aa5c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 255 | `0x6aa5c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x6aa5ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000023f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 257 | `0x6aa5ca` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000548, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 258 | `0x6aa5ca` | **INT_AND** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4), (const, 0xf000, 4)` | Bitwise AND |
| 259 | `0x6aa5ca` | **INT_RIGHT** | `(unique, 0x10000548, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 260 | `0x6aa5cd` | **CBRANCH** | `` | `(ram, 0x6aa602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x6aa5cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000243, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 262 | `0x6aa5cf` | **INT_AND** | `(unique, 0x10000243, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 263 | `0x6aa5d2` | **CBRANCH** | `` | `(ram, 0x6aa5dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x6aa5d4` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x10000137, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| | | | | | |
| 265 | `0x6aa5da` | **BRANCH** | `` | `(ram, 0x6aa651, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x6aa5dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000247, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 267 | `0x6aa5dc` | **INT_AND** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 268 | `0x6aa5df` | **CBRANCH** | `` | `(ram, 0x6aa5e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x6aa5e1` | **FLOAT_MULT** | `(unique, 0x1000014f, 4)` | `(unique, 0x10000137, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 270 | `0x6aa5e7` | **BRANCH** | `` | `(ram, 0x6aa651, 1)` | Unconditional jump to target address |
| | | | | | |
| 271 | `0x6aa5e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 272 | `0x6aa5e9` | **INT_AND** | `(unique, 0x1000024b, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 273 | `0x6aa5ec` | **CBRANCH** | `` | `(ram, 0x6aa5f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x6aa5ee` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000137, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x6aa5f4` | **BRANCH** | `` | `(ram, 0x6aa651, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x6aa5f6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 277 | `0x6aa5f8` | **CBRANCH** | `` | `(ram, 0x6aa651, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x6aa5fa` | **FLOAT_MULT** | `(unique, 0x10000147, 4)` | `(unique, 0x10000137, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x6aa600` | **BRANCH** | `` | `(ram, 0x6aa651, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x6aa606` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000050c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 281 | `0x6aa608` | **CBRANCH** | `` | `(ram, 0x6aa651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x6aa60a` | **INT_ADD** | `(unique, 0x100005d0, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 283 | `0x6aa60a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x6aa60a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x6aa610` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 286 | `0x6aa610` | **INT_AND** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 287 | `0x6aa613` | **CBRANCH** | `` | `(ram, 0x6aa651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x6aa615` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000253, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 289 | `0x6aa615` | **INT_AND** | `(unique, 0x10000253, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 290 | `0x6aa618` | **CBRANCH** | `` | `(ram, 0x6aa622, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x6aa61a` | **FLOAT_MULT** | `(unique, 0x10000163, 4)` | `(unique, 0x10000137, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x6aa620` | **BRANCH** | `` | `(ram, 0x6aa651, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x6aa622` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000257, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 294 | `0x6aa622` | **INT_AND** | `(unique, 0x10000257, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 295 | `0x6aa625` | **CBRANCH** | `` | `(ram, 0x6aa62f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x6aa627` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000137, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 297 | `0x6aa62d` | **BRANCH** | `` | `(ram, 0x6aa651, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x6aa62f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000025b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 299 | `0x6aa62f` | **INT_AND** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 300 | `0x6aa632` | **CBRANCH** | `` | `(ram, 0x6aa63c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x6aa634` | **FLOAT_MULT** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000137, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x6aa63a` | **BRANCH** | `` | `(ram, 0x6aa651, 1)` | Unconditional jump to target address |
| | | | | | |
| 303 | `0x6aa63c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000025f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 304 | `0x6aa63c` | **INT_AND** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 305 | `0x6aa63f` | **CBRANCH** | `` | `(ram, 0x6aa651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x6aa641` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0x10000137, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x6aa647` | **BRANCH** | `` | `(ram, 0x6aa651, 1)` | Unconditional jump to target address |
| | | | | | |
| 308 | `0x6aa64b` | **COPY** | `(unique, 0x1000019b, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x6aa651` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x23b, 2)` | Integer equality comparison (==) |
| 310 | `0x6aa651` | **MULTIEQUAL** | `(unique, 0x10000143, 4)` | `(unique, 0x10000153, 4), (unique, 0x1000014f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x6aa656` | **CBRANCH** | `` | `(ram, 0x6aa65e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x6aa658` | **FLOAT_MULT** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000143, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 313 | `0x6aa65e` | **MULTIEQUAL** | `(unique, 0x10000187, 4)` | `(unique, 0x10000143, 4), (unique, 0x1000018b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x6aa662` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(unique, 0x10000187, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x6aa670` | **CALL** | `` | `(ram, 0x59af00, 8), (unique, 0x10000193, 4), (stack, 0xff...` | Direct function call |
| 316 | `0x6aa670` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6aa670` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6aa670` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6aa670` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6aa670` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6aa670` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6aa670` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6aa670` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6aa670` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6aa670` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6aa670` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6aa670` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6aa670` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6aa670` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6aa670` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6aa670` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6aa670` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6aa670` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x6aa675` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 335 | `0x6aa675` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 336 | `0x6aa675` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 337 | `0x6aa675` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x6aa67c` | **CBRANCH** | `` | `(ram, 0x6aa689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x6aa685` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x6aa687` | **BRANCH** | `` | `(ram, 0x6aa6cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 341 | `0x6aa690` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c21b0, 8), (register, 0x1c, 4)` | Direct function call |
| 342 | `0x6aa690` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6aa690` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6aa690` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6aa690` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6aa690` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6aa690` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6aa690` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6aa690` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6aa690` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6aa690` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6aa690` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6aa690` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6aa690` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6aa690` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6aa690` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6aa690` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6aa690` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6aa690` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x6aa695` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff2c, 4)` | P-code operation |
| | | | | | |
| 361 | `0x6aa699` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 362 | `0x6aa69c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x828, 4)` | Integer addition |
| 363 | `0x6aa69c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 364 | `0x6aa69c` | **INT_ADD** | `(unique, 0x100005d8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 365 | `0x6aa69c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 366 | `0x6aa69c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 367 | `0x6aa69c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 368 | `0x6aa69c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x6aa6a3` | **CBRANCH** | `` | `(ram, 0x6aa6c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x6aa6a5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 371 | `0x6aa6aa` | **CALLOTHER** | `(unique, 0x100005dc, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 372 | `0x6aa6aa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005dc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x6aa6b0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e99999a, 4)` | P-code operation |
| 374 | `0x6aa6b0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 375 | `0x6aa6b6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff24, 4)` | P-code operation |
| 376 | `0x6aa6b6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 377 | `0x6aa6ba` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 378 | `0x6aa6c0` | **BRANCH** | `` | `(ram, 0x6aa6cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 379 | `0x6aa6ca` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 380 | `0x6aa6cd` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x6aa6cd` | **MULTIEQUAL** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (ram, 0x8d31d0, 4), (ram, 0x8d31d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x6aa6cd` | **MULTIEQUAL** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (ram, 0x8d31d4, 4), (ram, 0x8d31d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x6aa6cd` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6aa6cd` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6aa6cd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0xa900, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0xa900, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x6aa6cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 400 | `0x6aa6d1` | **CALL** | `` | `(ram, 0x59b460, 8), (stack, 0xffffffffffffff08, 4), (cons...` | Direct function call |
| 401 | `0x6aa6d1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6aa6d1` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6aa6d1` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6aa6d1` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6aa6d1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6aa6d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6aa6d1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6aa6d1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6aa6d1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6aa6d1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6aa6d1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6aa6d1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6aa6d1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6aa6d1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6aa6d1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6aa6d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6aa6d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6aa6d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x6aa6d6` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(register, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 420 | `0x6aa6d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 421 | `0x6aa6d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x6aa6dc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 423 | `0x6aa6de` | **CBRANCH** | `` | `(ram, 0x6aaa8f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x6aa6e4` | **INT_ADD** | `(unique, 0x100005ea, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 425 | `0x6aa6e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 426 | `0x6aa6e4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 427 | `0x6aa6e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 428 | `0x6aa6e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x6aa6ee` | **CBRANCH** | `` | `(ram, 0x6aaa8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x6aa6f4` | **INT_ADD** | `(unique, 0x100005ee, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 431 | `0x6aa6f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 432 | `0x6aa6f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x6aa6fa` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 434 | `0x6aa6fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 435 | `0x6aa6fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x6aa700` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 437 | `0x6aa700` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 438 | `0x6aa706` | **CBRANCH** | `` | `(ram, 0x6aa714, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x6aa70c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000050c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 440 | `0x6aa70e` | **CBRANCH** | `` | `(ram, 0x6aaa8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x6aa714` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 442 | `0x6aa714` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 443 | `0x6aa71a` | **CBRANCH** | `` | `(ram, 0x6aa724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x6aa71e` | **CBRANCH** | `` | `(ram, 0x6aaa8f, 1), (unique, 0x100004ac, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x6aa729` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969152, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 446 | `0x6aa72b` | **CBRANCH** | `` | `(ram, 0x6aa739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x6aa72d` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 448 | `0x6aa72d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x6aa72d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 450 | `0x6aa72d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x6aa733` | **CBRANCH** | `` | `(ram, 0x6aa904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x6aa739` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x7e4, 4)` | Integer addition |
| 453 | `0x6aa739` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 454 | `0x6aa739` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 455 | `0x6aa739` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 456 | `0x6aa739` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x6aa740` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 458 | `0x6aa74b` | **CBRANCH** | `` | `(ram, 0x6aa904, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x6aa751` | **INT_ADD** | `(unique, 0x10000610, 4)` | `(register, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 460 | `0x6aa751` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 461 | `0x6aa751` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 462 | `0x6aa751` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 463 | `0x6aa751` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000610, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x6aa758` | **CBRANCH** | `` | `(ram, 0x6aa904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x6aa765` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x8, 1), (const, 0x4, 1)` | Bitwise AND |
| 466 | `0x6aa765` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 467 | `0x6aa768` | **CBRANCH** | `` | `(ram, 0x6aa781, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x6aa76f` | **FLOAT_MULT** | `(unique, 0x100002bb, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbfc90fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 469 | `0x6aa77c` | **CALL** | `` | `(ram, 0x59b2c0, 8), (unique, 0x100002bb, 4)` | Direct function call |
| 470 | `0x6aa77c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6aa77c` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6aa77c` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6aa77c` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6aa77c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6aa77c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6aa77c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6aa77c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6aa77c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6aa77c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6aa77c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6aa77c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6aa77c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6aa77c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6aa77c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6aa77c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6aa77c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6aa77c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x6aa781` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x8, 1), (const, 0x8, 1)` | Bitwise AND |
| 489 | `0x6aa781` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 490 | `0x6aa781` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6aa781` | **MULTIEQUAL** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (ram, 0x8d31d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x6aa781` | **MULTIEQUAL** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (ram, 0x8d31d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6aa781` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x6aa781` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6aa781` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x6aa781` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x6aa781` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x6aa781` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x6aa781` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x6aa781` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x6aa781` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x6aa781` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x6aa781` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x6aa781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x6aa781` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x6aa781` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x6aa781` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 508 | `0x6aa784` | **CBRANCH** | `` | `(ram, 0x6aaad0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x6aa7b1` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 510 | `0x6aa7b1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6aa7b1` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6aa7b1` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6aa7b1` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6aa7b1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6aa7b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6aa7b1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6aa7b1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6aa7b1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6aa7b1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6aa7b1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6aa7b1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6aa7b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6aa7b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6aa7b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x6aa7b6` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 526 | `0x6aa7b9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 527 | `0x6aa7bb` | **INT_ADD** | `(unique, 0x1000065e, 4)` | `(register, 0x1c, 4), (const, 0x724, 4)` | Integer addition |
| 528 | `0x6aa7bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x6aa7c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 530 | `0x6aa7c3` | **INT_ADD** | `(unique, 0x10000662, 4)` | `(register, 0x1c, 4), (const, 0x728, 4)` | Integer addition |
| 531 | `0x6aa7c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x6aa7c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x6aa7c6` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(register, 0x1c, 4), (const, 0x72c, 4)` | Integer addition |
| 534 | `0x6aa7c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x6aa7c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x6aa7cd` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 537 | `0x6aa7cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x6aa7cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x6aa7de` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 540 | `0x6aa7e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7f00, 4), (stack, 0xffffff...` | Direct function call |
| 541 | `0x6aa7e6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6aa7e6` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6aa7e6` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6aa7e6` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6aa7e6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6aa7e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6aa7e6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6aa7e6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6aa7e6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6aa7e6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6aa7e6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6aa7e6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6aa7e6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6aa7e6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6aa7e6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6aa7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6aa7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6aa7e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 559 | `0x6aa7ef` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 560 | `0x6aa7f3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 561 | `0x6aa800` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7f00, 4), (const, 0x3f0000...` | Direct function call |
| 562 | `0x6aa800` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6aa800` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6aa800` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6aa800` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6aa800` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6aa800` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6aa800` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6aa800` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6aa800` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6aa800` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6aa800` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6aa800` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6aa800` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6aa800` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6aa800` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6aa800` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6aa800` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6aa800` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x6aa809` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 581 | `0x6aa80e` | **CALL** | `` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 582 | `0x6aa80e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6aa80e` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6aa80e` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6aa80e` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6aa80e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6aa80e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6aa80e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6aa80e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6aa80e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6aa80e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6aa80e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6aa80e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6aa80e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6aa80e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6aa80e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6aa80e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6aa80e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6aa80e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x6aa813` | **INT_ADD** | `(unique, 0x1000066e, 4)` | `(register, 0x1c, 4), (const, 0x747, 4)` | Integer addition |
| 601 | `0x6aa813` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 602 | `0x6aa813` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x6aa823` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e710, 8), (unique, 0x17000, 1)` | Direct function call |
| 604 | `0x6aa823` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6aa823` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6aa823` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6aa823` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6aa823` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6aa823` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6aa823` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6aa823` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6aa823` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6aa823` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6aa823` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6aa823` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6aa823` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6aa823` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6aa823` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6aa823` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6aa823` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6aa823` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 622 | `0x6aa828` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 623 | `0x6aa82a` | **CBRANCH** | `` | `(ram, 0x6aa889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x6aa842` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 625 | `0x6aa84a` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 626 | `0x6aa84d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 627 | `0x6aa851` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000347, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 628 | `0x6aa851` | **INT_AND** | `(unique, 0x10000347, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 629 | `0x6aa854` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 630 | `0x6aa859` | **CBRANCH** | `` | `(ram, 0x6aa879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x6aa865` | **FLOAT_ADD** | `(unique, 0x100004fc, 4)` | `(stack, 0xffffffffffffff4c, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 632 | `0x6aa86f` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 633 | `0x6aa86f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6aa86f` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6aa86f` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6aa86f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6aa86f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6aa86f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6aa86f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100004fc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6aa86f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6aa86f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6aa86f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6aa86f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6aa86f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6aa86f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6aa86f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6aa86f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6aa86f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6aa86f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6aa86f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x6aa874` | **BRANCH** | `` | `(ram, 0x6aaad0, 1)` | Unconditional jump to target address |
| | | | | | |
| 652 | `0x6aa87f` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 653 | `0x6aa87f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6aa87f` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6aa87f` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6aa87f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6aa87f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6aa87f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6aa87f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6aa87f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6aa87f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6aa87f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6aa87f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6aa87f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6aa87f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6aa87f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6aa87f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6aa87f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6aa87f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6aa87f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 671 | `0x6aa884` | **BRANCH** | `` | `(ram, 0x6aaad0, 1)` | Unconditional jump to target address |
| | | | | | |
| 672 | `0x6aa889` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(register, 0x1c, 4), (const, 0x747, 4)` | Integer addition |
| 673 | `0x6aa889` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 674 | `0x6aa889` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x6aa896` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e6f0, 8), (unique, 0x17000, 1)` | Direct function call |
| 676 | `0x6aa896` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6aa896` | **INDIRECT** | `(ram, 0x8d31d0, 4)` | `(ram, 0x8d31d0, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6aa896` | **INDIRECT** | `(ram, 0x8d31d4, 4)` | `(ram, 0x8d31d4, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6aa896` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6aa896` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6aa896` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6aa896` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6aa896` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6aa896` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6aa896` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6aa896` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6aa896` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6aa896` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)
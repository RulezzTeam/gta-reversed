# P-code Listing: `FUN_00cc3e30`

> **Function:** `FUN_00cc3e30` | **Entry:** `0xcc3e30` | **Total ops:** 113

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01139be8` | `0x1139bd0` | — | [method.md](../thunk_FUN_01139be8_0x1139bd0/method.md) | No |
| `FUN_00cc4050` | `0xcc4050` | — | [method.md](../FUN_00cc4050_0xcc4050/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_00cc3e30` | `0xcc3e30` | — | [method.md](../FUN_00cc3e30_0xcc3e30/method.md) | No |
| `FUN_00cc40b0` | `0xcc40b0` | — | [method.md](../FUN_00cc40b0_0xcc40b0/method.md) | No |
| `FUN_011388b0` | `0x11388b0` | — | [method.md](../FUN_011388b0_0x11388b0/method.md) | No |
| `FUN_00cc3d80` | `0xcc3d80` | — | [method.md](../FUN_00cc3d80_0xcc3d80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc3e36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xcc3e3a` | **CBRANCH** | `` | `(ram, 0xcc3e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc3e3c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xcc3e3e` | **BRANCH** | `` | `(ram, 0xcc403d, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0xcc3e43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0xcc3e47` | **CBRANCH** | `` | `(ram, 0xcc3e53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0xcc3e4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139bd0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 7 | `0xcc3e53` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0xcc3e5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc4050, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 9 | `0xcc3e63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0xcc3e65` | **CBRANCH** | `` | `(ram, 0xcc3e71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0xcc3e67` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0xcc3e6c` | **BRANCH** | `` | `(ram, 0xcc403d, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0xcc3e83` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 14 | `0xcc3e83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0xcc3e83` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 16 | `0xcc3e83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0xcc3e8c` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 18 | `0xcc3e8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0xcc3e8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0xcc3e8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0xcc3e93` | **CBRANCH** | `` | `(ram, 0xcc3e9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0xcc3e95` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xcc3e9a` | **BRANCH** | `` | `(ram, 0xcc403d, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0xcc3ea5` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 25 | `0xcc3ea5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0xcc3ea5` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 27 | `0xcc3ea5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0xcc3eae` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0xcc3eb5` | **BRANCH** | `` | `(ram, 0xcc3ec0, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0xcc3eba` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0xcc3ec0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0xcc3ec3` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 33 | `0xcc3ec9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0xcc3ec9` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 35 | `0xcc3ec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 36 | `0xcc3ec9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0xcc3ec9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0xcc3ece` | **CBRANCH** | `` | `(ram, 0xcc4038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0xcc3ed7` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0xcc3ee0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0xcc3ee0` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 42 | `0xcc3ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 43 | `0xcc3ee0` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 44 | `0xcc3ee0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| 45 | `0xcc3ee0` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0xcc3eeb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 47 | `0xcc3ef3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0xcc3ef5` | **CBRANCH** | `` | `(ram, 0xcc3f04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0xcc3efb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139bd0, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 50 | `0xcc3f00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0xcc3f02` | **CBRANCH** | `` | `(ram, 0xcc3f06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0xcc3f0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139bd0, 8), (register, 0x8, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 53 | `0xcc3f14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc3e30, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 54 | `0xcc3f1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0xcc3f1e` | **CBRANCH** | `` | `(ram, 0xcc3f27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0xcc3f2a` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0xcc3f30` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 58 | `0xcc3f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 59 | `0xcc3f30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0xcc3f30` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0xcc3f34` | **CBRANCH** | `` | `(ram, 0xcc3f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0xcc3f43` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0xcc3f4c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 64 | `0xcc3f4c` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 65 | `0xcc3f4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0xcc3f4c` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 67 | `0xcc3f4c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0xcc3f56` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 69 | `0xcc3f5f` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| 70 | `0xcc3f5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 71 | `0xcc3f5f` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 72 | `0xcc3f5f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0xcc3f65` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0xcc3f6c` | **BRANCH** | `` | `(ram, 0xcc3f77, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0xcc3f71` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 76 | `0xcc3f77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0xcc3f7d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0xcc3f7d` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 79 | `0xcc3f7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 80 | `0xcc3f7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0xcc3f7d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0xcc3f81` | **CBRANCH** | `` | `(ram, 0xcc4033, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0xcc3f9b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer multiplication |
| 84 | `0xcc3f9b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 85 | `0xcc3fa9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0xcc3fa9` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 87 | `0xcc3fa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 88 | `0xcc3fa9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0xcc3fad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc40b0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| | | | | | |
| 90 | `0xcc3fdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0xcc3fe1` | **CBRANCH** | `` | `(ram, 0xcc402e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0xcc3fe9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4)` | Integer multiplication |
| 93 | `0xcc3fe9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 94 | `0xcc3ff1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11388b0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 95 | `0xcc3ff9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0xcc3ffb` | **CBRANCH** | `` | `(ram, 0xcc4014, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0xcc3ffd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (const, 0x80000000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 98 | `0xcc4004` | **CBRANCH** | `` | `(ram, 0xcc4014, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0xcc400d` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0xbfffffff, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 100 | `0xcc400d` | **CBRANCH** | `` | `(ram, 0xcc4014, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0xcc401e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc3d80, 8), (unique, 0x6c00, 4), (register, 0x0, ...` | Direct function call |
| | | | | | |
| 102 | `0xcc4026` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0xcc4028` | **CBRANCH** | `` | `(ram, 0xcc402e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0xcc4038` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0xcc403d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0xcc403d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0xcc403d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 108 | `0xcc403d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0xcc4040` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 110 | `0xcc4040` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 111 | `0xcc4040` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0xcc4040` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_004dfc70`

> **Function:** `FUN_004dfc70` | **Entry:** `0x4dfc70` | **Total ops:** 208

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005389e0` | `0x5389e0` | — | [method.md](../FUN_005389e0_0x5389e0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `?` | `(const, 0x10000000, 4)` | — | — | No |
| `?` | `(const, 0x10000004, 4)` | — | — | No |
| `thunk_FUN_01564a90` | `0x4067b0` | — | [method.md](../thunk_FUN_01564a90_0x4067b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char[128] | char[128 | — |
| char | char | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| uint | uint | — |
| FILE * | FILE | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dfc84` | **CALL** | `(unique, 0x10000152, 4)` | `(ram, 0x538900, 8), (unique, 0x1000010a, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x4dfc84` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4dfc84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4dfc84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4dfc84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4dfc84` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4dfc84` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4dfc84` | **COPY** | `(unique, 0x1000010a, 4)` | `(const, 0x85f140, 4)` | Direct copy/assignment of a value |
| 8 | `0x4dfc84` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4dfc90` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000156, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 10 | `0x4dfc90` | **CBRANCH** | `` | `(ram, 0x4dfc9d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4dfc90` | **CAST** | `(unique, 0x10000156, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4dfc93` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001a6, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 13 | `0x4dfc93` | **CAST** | `(unique, 0x100001a6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4dfc9c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x4dfca0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5389e0, 8), (register, 0x0, 4)` | Direct function call |
| 16 | `0x4dfca0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4dfca0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4dfca0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4dfca0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4dfca0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4dfcaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4dfcac` | **CBRANCH** | `` | `(ram, 0x4dfcc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4dfcaf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 24 | `0x4dfcba` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x4dfcc3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x4dfccb` | **INT_DIV** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Unsigned integer division |
| | | | | | |
| 27 | `0x4dfcce` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4dfcce` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x4dfcd1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x4dfcd5` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 31 | `0x4dfcd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 32 | `0x4dfcd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4dfcd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 34 | `0x4dfcd9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4dfcd9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4dfcd9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4dfcd9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4dfcd9` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4dfce1` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 40 | `0x4dfce1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 41 | `0x4dfce1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4dfce4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 43 | `0x4dfce4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4dfce4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4dfce4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4dfce4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4dfce4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x4dfcec` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 49 | `0x4dfcec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4dfcec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4dfcec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4dfcec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4dfcec` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x4dfcf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x4dfcf6` | **CBRANCH** | `` | `(ram, 0x4dfd18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4dfcf8` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 57 | `0x4dfcf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4dfcf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4dfcfc` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 60 | `0x4dfcfc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 61 | `0x4dfd18` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 62 | `0x4dfd18` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4dfd18` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x4dfd18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4dfd1c` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 66 | `0x4dfd20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x8, 4)` | Direct function call |
| 67 | `0x4dfd20` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4dfd20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4dfd20` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4dfd20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4dfd20` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x4dfd25` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4dfd2a` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 74 | `0x4dfd2a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4dfd2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4dfd2e` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 77 | `0x4dfd2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 78 | `0x4dfd2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4dfd31` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 80 | `0x4dfd31` | **CBRANCH** | `` | `(ram, 0x4dfdbf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4dfd37` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x4dfd3b` | **BRANCH** | `` | `(ram, 0x4dfd40, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x4dfd40` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4dfd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x4dfd52` | **CALLOTHER** | `(unique, 0x1000011a, 4)` | `(const, 0x10000000, 4), (const, 0xeaaedf65004dfd52, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 86 | `0x4dfd52` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000011e, 4), (unique,...` | Special/user-defined call (intrinsic, syscall, ... |
| 87 | `0x4dfd52` | **PTRSUB** | `(unique, 0x1000011e, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x4dfd52` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x4dfd5b` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4dfd5f` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 91 | `0x4dfd5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4dfd5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4dfd62` | **CALLOTHER** | `(unique, 0x10000122, 4)` | `(const, 0x10000000, 4), (const, 0xefd15b90004dfd62, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 94 | `0x4dfd62` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000012a, 4), (unique,...` | Special/user-defined call (intrinsic, syscall, ... |
| 95 | `0x4dfd62` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x4dfd62` | **PTRADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000126, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4dfd62` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0x0, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4dfd62` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x4dfd66` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff7c, 4)` | Integer addition |
| 100 | `0x4dfd66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4dfd6f` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x4dfd71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 103 | `0x4dfd71` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000012e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x4dfd73` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x4dfd74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x4dfd76` | **CBRANCH** | `` | `(ram, 0x4dfd71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4dfd7c` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000176, 4), (unique, 0x1000017a, 4)` | Integer subtraction |
| 108 | `0x4dfd7c` | **CAST** | `(unique, 0x10000176, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 109 | `0x4dfd7c` | **CAST** | `(unique, 0x1000017a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4dfd7e` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x4dfd7e` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (const, 0x3, 4)` | Integer addition |
| 112 | `0x4dfd7e` | **CAST** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| 113 | `0x4dfd7e` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4dfd80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4dfd80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x4dfd80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x4dfd83` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x4dfd84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x4dfd86` | **CBRANCH** | `` | `(ram, 0x4dfd80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x4dfd8a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000186, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x4dfd8a` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x4dfd8a` | **COPY** | `(unique, 0x1000014a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 123 | `0x4dfd8a` | **CAST** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x4dfd8d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x4dfd8d` | **CBRANCH** | `` | `(ram, 0x4dfd8f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4dfd8d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 127 | `0x4dfd8d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4dfd8d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4dfd8d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000019a, 4)` | Load value from memory address |
| 130 | `0x4dfd8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019e, 4), (unique, 0x14...` | Store value to memory address |
| 131 | `0x4dfd8d` | **BRANCH** | `` | `(ram, 0x4dfd8d, 1)` | Unconditional jump to target address |
| 132 | `0x4dfd8d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4dfd8d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4dfd8d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014e, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4dfd8d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4dfd8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4dfd8d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4dfd8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4dfd8d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4dfd8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4dfd8d` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4dfd8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4dfd8d` | **COPY** | `(unique, 0x1000013e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 144 | `0x4dfd8d` | **COPY** | `(unique, 0x1000014e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 145 | `0x4dfd8d` | **CAST** | `(unique, 0x1000019a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 146 | `0x4dfd8d` | **CAST** | `(unique, 0x1000019e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4dfd91` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| 148 | `0x4dfd91` | **COPY** | `(unique, 0x10000132, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 149 | `0x4dfd91` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x4dfd94` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 151 | `0x4dfd94` | **CBRANCH** | `` | `(ram, 0x4dfd96, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 152 | `0x4dfd94` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 153 | `0x4dfd94` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x4dfd94` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4dfd94` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 156 | `0x4dfd94` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 157 | `0x4dfd94` | **BRANCH** | `` | `(ram, 0x4dfd94, 1)` | Unconditional jump to target address |
| 158 | `0x4dfd94` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4dfd94` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4dfd94` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000146, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4dfd94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4dfd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4dfd94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4dfd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4dfd94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4dfd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x4dfd94` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4dfd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4dfd94` | **COPY** | `(unique, 0x10000136, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 170 | `0x4dfd94` | **COPY** | `(unique, 0x10000146, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x4dfd96` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x4dfd9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4067b0, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 173 | `0x4dfd9d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4dfd9d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4dfd9d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4dfd9d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4dfd9d` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x4dfda2` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 179 | `0x4dfda2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x4dfda2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4dfda5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 182 | `0x4dfda5` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 183 | `0x4dfda5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 184 | `0x4dfda5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4dfdac` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 186 | `0x4dfdac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x4dfdac` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 188 | `0x4dfdac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4dfdb3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 190 | `0x4dfdb4` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 191 | `0x4dfdbd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 192 | `0x4dfdbd` | **CBRANCH** | `` | `(ram, 0x4dfd40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4dfdbf` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 194 | `0x4dfdbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x4dfdbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4dfdbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4dfdbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4dfdbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4dfdbf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4dfdbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x4dfdc3` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 202 | `0x4dfdc3` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 203 | `0x4dfdc3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4dfdc3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4dfdc3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4dfdc3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff88, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4dfdc3` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_DIV** | Unsigned integer division |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
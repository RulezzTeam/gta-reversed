# P-code Listing: `FUN_00554fe0`

> **Function:** `FUN_00554fe0` | **Entry:** `0x554fe0` | **Total ops:** 510

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734540` | `0x734540` | — | [method.md](../FUN_00734540_0x734540/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_0072cae0` | `0x72cae0` | — | [method.md](../FUN_0072cae0_0x72cae0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| float[4] | float[4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x554feb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x554feb` | **INT_AND** | `(unique, 0x1000001d, 4)` | `(ram, 0xb76894, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x554fed` | **CBRANCH** | `` | `(ram, 0x554ff7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x554fef` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb76894, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x554ff7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x554ff7` | **INT_AND** | `(unique, 0x10000021, 4)` | `(ram, 0xb76894, 4), (const, 0x2, 4)` | Bitwise AND |
| 6 | `0x554ff7` | **MULTIEQUAL** | `(ram, 0xb76894, 4)` | `(ram, 0xb76894, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x554ff9` | **CBRANCH** | `` | `(ram, 0x555003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x554ffb` | **INT_OR** | `(register, 0x0, 4)` | `(ram, 0xb76894, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 9 | `0x555003` | **MULTIEQUAL** | `(ram, 0xb76894, 4)` | `(ram, 0xb76894, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x555009` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(ram, 0xb6f97c, 4), (const, 0x84, 4)` | Integer addition |
| 11 | `0x555009` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x555009` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x55500f` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x55501d` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x555025` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x55502d` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 17 | `0x55502d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x55502d` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x55502d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x555032` | **FLOAT_NEG** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000ed, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 21 | `0x55503e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x555043` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 23 | `0x555043` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x555043` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 25 | `0x555043` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x555046` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x555054` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 28 | `0x555054` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x555054` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 30 | `0x555054` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x55505d` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 32 | `0x55505d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x55505d` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 34 | `0x55505d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x55506a` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 36 | `0x55506a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x55506a` | **FLOAT_MULT** | `(unique, 0x100000bd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 38 | `0x55506a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x555073` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 40 | `0x555073` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x555073` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 42 | `0x555073` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x555076` | **FLOAT_NEG** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000ad, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 44 | `0x555082` | **INT_ADD** | `(unique, 0x1000069b, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68, 4)` | Integer addition |
| 45 | `0x555082` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x555082` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x555082` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x555085` | **FLOAT_NEG** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 49 | `0x55508d` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c, 4)` | Integer addition |
| 50 | `0x55508d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x55508d` | **FLOAT_MULT** | `(unique, 0x1000008d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 52 | `0x55508d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x555090` | **FLOAT_NEG** | `(unique, 0x10000091, 4)` | `(unique, 0x1000008d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 54 | `0x555096` | **COPY** | `(unique, 0x10000657, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x55509a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x55509a` | **CBRANCH** | `` | `(ram, 0x55509c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x55509a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x55509a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x55509a` | **BRANCH** | `` | `(ram, 0x55509a, 1)` | Unconditional jump to target address |
| 60 | `0x55509a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x55509a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000657, 4), (unique, 0x1000065b, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x55509a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x55509a` | **COPY** | `(unique, 0x1000065b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x55509c` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x55509c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x55509c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x55509f` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 68 | `0x5550a2` | **COPY** | `(ram, 0xb745d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x5550a7` | **CALL** | `` | `(ram, 0x734540, 8)` | Direct function call |
| 70 | `0x5550a7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5550a7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5550a7` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5550a7` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5550a7` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5550a7` | **INDIRECT** | `(ram, 0xb745c8, 1)` | `(ram, 0xb745c8, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5550a7` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5550a7` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5550a7` | **INDIRECT** | `(ram, 0xb7687c, 4)` | `(ram, 0xb7687c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5550a7` | **INDIRECT** | `(ram, 0xb76880, 4)` | `(ram, 0xb76880, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5550a7` | **INDIRECT** | `(ram, 0xb76884, 4)` | `(ram, 0xb76884, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5550a7` | **INDIRECT** | `(ram, 0xb76888, 4)` | `(ram, 0xb76888, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5550a7` | **INDIRECT** | `(ram, 0xb7688c, 4)` | `(ram, 0xb7688c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5550a7` | **INDIRECT** | `(ram, 0xb76890, 4)` | `(ram, 0xb76890, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5550a7` | **INDIRECT** | `(ram, 0xb76894, 4)` | `(ram, 0xb76894, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5550a7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100000f1, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100000e1, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000065f, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100000d5, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100000c9, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000663, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100000bd, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100000b1, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000667, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100000a1, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000091, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5550a7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000066b, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5550a7` | **COPY** | `(unique, 0x1000065f, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 102 | `0x5550a7` | **COPY** | `(unique, 0x10000663, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 103 | `0x5550a7` | **COPY** | `(unique, 0x10000667, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 104 | `0x5550a7` | **COPY** | `(unique, 0x1000066b, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x5550ac` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x5550b5` | **CBRANCH** | `` | `(ram, 0x5550c0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5550b7` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 108 | `0x5550be` | **BRANCH** | `` | `(ram, 0x5550ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x5550c0` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 110 | `0x5550c0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5550c0` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5550c0` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5550c0` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5550c0` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5550c0` | **INDIRECT** | `(ram, 0xb745c8, 1)` | `(ram, 0xb745c8, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5550c0` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5550c0` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5550c0` | **INDIRECT** | `(ram, 0xb7687c, 4)` | `(ram, 0xb7687c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5550c0` | **INDIRECT** | `(ram, 0xb76880, 4)` | `(ram, 0xb76880, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5550c0` | **INDIRECT** | `(ram, 0xb76884, 4)` | `(ram, 0xb76884, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5550c0` | **INDIRECT** | `(ram, 0xb76888, 4)` | `(ram, 0xb76888, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5550c0` | **INDIRECT** | `(ram, 0xb7688c, 4)` | `(ram, 0xb7688c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5550c0` | **INDIRECT** | `(ram, 0xb76890, 4)` | `(ram, 0xb76890, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5550c0` | **INDIRECT** | `(ram, 0xb76894, 4)` | `(ram, 0xb76894, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5550c0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5550c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x5550c5` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (ram, 0xb745d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb7687c, 4)` | `(ram, 0xb7687c, 4), (ram, 0xb7687c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb76880, 4)` | `(ram, 0xb76880, 4), (ram, 0xb76880, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb76884, 4)` | `(ram, 0xb76884, 4), (ram, 0xb76884, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb76888, 4)` | `(ram, 0xb76888, 4), (ram, 0xb76888, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb7688c, 4)` | `(ram, 0xb7688c, 4), (ram, 0xb7688c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb76890, 4)` | `(ram, 0xb76890, 4), (ram, 0xb76890, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb76894, 4)` | `(ram, 0xb76894, 4), (ram, 0xb76894, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5550ce` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5550ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x5550d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x5550d6` | **INT_ADD** | `(unique, 0x100006a7, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 174 | `0x5550d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x5550d9` | **CBRANCH** | `` | `(ram, 0x5550e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x5550db` | **PTRSUB** | `(unique, 0x100006ab, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x5550db` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x5550e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 179 | `0x5550e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x5550e2` | **FLOAT_SUB** | `(unique, 0x100005bd, 4)` | `(unique, 0xa900, 4), (ram, 0xb76888, 4)` | Floating-point subtraction |
| | | | | | |
| 181 | `0x5550e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x5550e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x5550eb` | **FLOAT_SUB** | `(unique, 0x100005d5, 4)` | `(unique, 0xa900, 4), (ram, 0xb7688c, 4)` | Floating-point subtraction |
| | | | | | |
| 184 | `0x5550f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x5550f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x5550f4` | **FLOAT_SUB** | `(unique, 0x100005e5, 4)` | `(unique, 0xa900, 4), (ram, 0xb76890, 4)` | Floating-point subtraction |
| | | | | | |
| 187 | `0x5550fc` | **FLOAT_MULT** | `(unique, 0x100005e1, 4)` | `(unique, 0x100005e5, 4), (unique, 0x100005e5, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x555100` | **FLOAT_MULT** | `(unique, 0x100005c1, 4)` | `(unique, 0x100005bd, 4), (unique, 0x100005bd, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x555102` | **FLOAT_ADD** | `(unique, 0x100005c5, 4)` | `(unique, 0x100005c1, 4), (unique, 0x100005e1, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x555106` | **FLOAT_MULT** | `(unique, 0x100005d1, 4)` | `(unique, 0x100005d5, 4), (unique, 0x100005d5, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x555108` | **FLOAT_ADD** | `(unique, 0x100005c9, 4)` | `(unique, 0x100005d1, 4), (unique, 0x100005c5, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x55510a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41800000, 4), (unique, 0x100005c9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 193 | `0x55511b` | **CBRANCH** | `` | `(ram, 0x555159, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x555123` | **COPY** | `(ram, 0xb745c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x55512a` | **FLOAT_MULT** | `(unique, 0x100005f9, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb76884, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x555136` | **FLOAT_MULT** | `(unique, 0x10000615, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb7687c, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x55513c` | **FLOAT_ADD** | `(unique, 0x100005fd, 4)` | `(unique, 0x10000615, 4), (unique, 0x100005f9, 4)` | Floating-point addition |
| | | | | | |
| 198 | `0x555144` | **FLOAT_MULT** | `(unique, 0x10000609, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb76880, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x55514a` | **FLOAT_ADD** | `(unique, 0x10000601, 4)` | `(unique, 0x10000609, 4), (unique, 0x100005fd, 4)` | Floating-point addition |
| | | | | | |
| 200 | `0x555154` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000601, 4), (const, 0x3f7ae148, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 201 | `0x555157` | **CBRANCH** | `` | `(ram, 0x555160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x555159` | **COPY** | `(ram, 0xb745c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x555160` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 204 | `0x555160` | **MULTIEQUAL** | `(ram, 0xb745c8, 1)` | `(ram, 0xb745c8, 1), (ram, 0xb745c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x555162` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 206 | `0x555162` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x555165` | **CBRANCH** | `` | `(ram, 0x55516c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x555167` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x55516c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x555170` | **LOAD** | `(unique, 0x100006b3, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 211 | `0x555170` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x555172` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x55517e` | **LOAD** | `(unique, 0x100006b7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x55517e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x55517e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x555195` | **LOAD** | `(unique, 0x100006bb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x555195` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 218 | `0x555195` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x555198` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x5551b6` | **COPY** | `(ram, 0xb76884, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x5551bb` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x5551c1` | **COPY** | `(ram, 0xb7687c, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x5551c7` | **COPY** | `(ram, 0xb76880, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x5551d7` | **FLOAT_DIV** | `(unique, 0x10000145, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 225 | `0x5551e1` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000145, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x5551f6` | **FLOAT_MULT** | `(unique, 0x10000219, 4)` | `(unique, 0x1000012d, 4), (unique, 0x10000145, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x555208` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x10000139, 4), (unique, 0x10000145, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x55522e` | **FLOAT_MULT** | `(unique, 0x1000023d, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x555238` | **FLOAT_MULT** | `(unique, 0x10000269, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x555242` | **FLOAT_MULT** | `(unique, 0x10000299, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x555254` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(unique, 0x1000023d, 4), (unique, 0x10000145, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x555267` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(unique, 0x10000269, 4), (unique, 0x10000145, 4)` | Floating-point multiplication |
| | | | | | |
| 233 | `0x55527e` | **FLOAT_MULT** | `(unique, 0x100002a5, 4)` | `(unique, 0x10000299, 4), (unique, 0x10000145, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x55529c` | **FLOAT_MULT** | `(unique, 0x100002b1, 4)` | `(unique, 0x1000020d, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x5552bb` | **FLOAT_MULT** | `(unique, 0x100002bd, 4)` | `(unique, 0x10000259, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 236 | `0x5552cf` | **FLOAT_MULT** | `(unique, 0x100002c9, 4)` | `(unique, 0x10000219, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x5552e3` | **FLOAT_MULT** | `(unique, 0x100002d5, 4)` | `(unique, 0x10000289, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x5552f4` | **FLOAT_MULT** | `(unique, 0x100002e1, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 239 | `0x5552fe` | **FLOAT_MULT** | `(unique, 0x1000030d, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x555308` | **FLOAT_MULT** | `(unique, 0x1000033d, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 241 | `0x55531a` | **FLOAT_MULT** | `(unique, 0x100002fd, 4)` | `(unique, 0x100002e1, 4), (unique, 0x10000145, 4)` | Floating-point multiplication |
| | | | | | |
| 242 | `0x55532d` | **FLOAT_MULT** | `(unique, 0x1000032d, 4)` | `(unique, 0x1000030d, 4), (unique, 0x10000145, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x555344` | **FLOAT_MULT** | `(unique, 0x10000349, 4)` | `(unique, 0x1000033d, 4), (unique, 0x10000145, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x555362` | **FLOAT_MULT** | `(unique, 0x10000355, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x55537a` | **FLOAT_MULT** | `(unique, 0x10000385, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 246 | `0x555388` | **FLOAT_MULT** | `(unique, 0x10000391, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| | | | | | |
| 247 | `0x555398` | **FLOAT_MULT** | `(unique, 0x10000375, 4)` | `(unique, 0x10000355, 4), (unique, 0x10000145, 4)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x5553af` | **FLOAT_MULT** | `(unique, 0x1000039d, 4)` | `(unique, 0x10000385, 4), (unique, 0x10000145, 4)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x5553c6` | **FLOAT_MULT** | `(unique, 0x100003a9, 4)` | `(unique, 0x10000391, 4), (unique, 0x10000145, 4)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x5553e4` | **FLOAT_MULT** | `(unique, 0x100003b5, 4)` | `(unique, 0x100002fd, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x555403` | **FLOAT_MULT** | `(unique, 0x100003c1, 4)` | `(unique, 0x10000375, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 252 | `0x555417` | **FLOAT_MULT** | `(unique, 0x100003cd, 4)` | `(unique, 0x1000032d, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x55542b` | **FLOAT_MULT** | `(unique, 0x100003d9, 4)` | `(unique, 0x1000039d, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 254 | `0x55543b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x555440` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x555445` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 257 | `0x555445` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x555445` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x555445` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x555445` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x555445` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x555445` | **INDIRECT** | `(ram, 0xb745c8, 1)` | `(ram, 0xb745c8, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x555445` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x555445` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x555445` | **INDIRECT** | `(ram, 0xb7687c, 4)` | `(ram, 0xb7687c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x555445` | **INDIRECT** | `(ram, 0xb76880, 4)` | `(ram, 0xb76880, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x555445` | **INDIRECT** | `(ram, 0xb76884, 4)` | `(ram, 0xb76884, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x555445` | **INDIRECT** | `(ram, 0xb76888, 4)` | `(unique, 0x17200, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x555445` | **INDIRECT** | `(ram, 0xb7688c, 4)` | `(unique, 0x17200, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x555445` | **INDIRECT** | `(ram, 0xb76890, 4)` | `(unique, 0x17200, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x555445` | **INDIRECT** | `(ram, 0xb76894, 4)` | `(ram, 0xb76894, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x555445` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000020d, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000219, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000225, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000259, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000289, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100002a5, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100002b1, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100002c9, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000066f, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100002bd, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100002d5, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000673, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100002fd, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000032d, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000349, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000375, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000039d, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003a9, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003b5, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100003cd, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000677, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100003c1, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003d9, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x555445` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000067b, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x555445` | **COPY** | `(unique, 0x1000066f, 4)` | `(unique, 0x10000225, 4)` | Direct copy/assignment of a value |
| 313 | `0x555445` | **COPY** | `(unique, 0x10000673, 4)` | `(unique, 0x100002a5, 4)` | Direct copy/assignment of a value |
| 314 | `0x555445` | **COPY** | `(unique, 0x10000677, 4)` | `(unique, 0x10000349, 4)` | Direct copy/assignment of a value |
| 315 | `0x555445` | **COPY** | `(unique, 0x1000067b, 4)` | `(unique, 0x100003a9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x55544e` | **FLOAT_MULT** | `(unique, 0x100003f9, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 317 | `0x555459` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x555462` | **FLOAT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x100003f9, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 319 | `0x555469` | **COPY** | `(ram, 0xb76850, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x55547b` | **FLOAT_MULT** | `(unique, 0x10000419, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 321 | `0x555481` | **FLOAT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x10000419, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 322 | `0x555495` | **FLOAT_MULT** | `(unique, 0x1000042d, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x55549b` | **FLOAT_ADD** | `(unique, 0x10000431, 4)` | `(unique, 0x1000042d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 324 | `0x5554af` | **FLOAT_MULT** | `(unique, 0x10000441, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x5554b5` | **FLOAT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x10000441, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 326 | `0x5554c9` | **FLOAT_MULT** | `(unique, 0x10000455, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x5554cf` | **FLOAT_ADD** | `(unique, 0x10000459, 4)` | `(unique, 0x10000455, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 328 | `0x5554e3` | **FLOAT_MULT** | `(unique, 0x10000469, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 329 | `0x5554e9` | **FLOAT_ADD** | `(unique, 0x1000046d, 4)` | `(unique, 0x10000469, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 330 | `0x5554fd` | **FLOAT_MULT** | `(unique, 0x1000047d, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x555503` | **FLOAT_ADD** | `(unique, 0x10000481, 4)` | `(unique, 0x1000047d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 332 | `0x555517` | **FLOAT_MULT** | `(unique, 0x10000491, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 333 | `0x55551d` | **FLOAT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x10000491, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 334 | `0x555531` | **FLOAT_MULT** | `(unique, 0x100004a5, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 335 | `0x555537` | **FLOAT_ADD** | `(unique, 0x100004a9, 4)` | `(unique, 0x100004a5, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 336 | `0x55554b` | **FLOAT_MULT** | `(unique, 0x100004b9, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x555551` | **FLOAT_ADD** | `(unique, 0x100004bd, 4)` | `(unique, 0x100004b9, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 338 | `0x55555e` | **CALL** | `` | `(ram, 0x72cae0, 8), (unique, 0x7f00, 4), (const, 0x5, 4),...` | Direct function call |
| 339 | `0x55555e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x55555e` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x55555e` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x55555e` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x55555e` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x55555e` | **INDIRECT** | `(ram, 0xb745c8, 1)` | `(ram, 0xb745c8, 1), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x55555e` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x55555e` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x55555e` | **INDIRECT** | `(ram, 0xb7687c, 4)` | `(ram, 0xb7687c, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x55555e` | **INDIRECT** | `(ram, 0xb76880, 4)` | `(ram, 0xb76880, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x55555e` | **INDIRECT** | `(ram, 0xb76884, 4)` | `(ram, 0xb76884, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x55555e` | **INDIRECT** | `(ram, 0xb76888, 4)` | `(ram, 0xb76888, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x55555e` | **INDIRECT** | `(ram, 0xb7688c, 4)` | `(ram, 0xb7688c, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x55555e` | **INDIRECT** | `(ram, 0xb76890, 4)` | `(ram, 0xb76890, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x55555e` | **INDIRECT** | `(ram, 0xb76894, 4)` | `(ram, 0xb76894, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x55555e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003fd, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000041d, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000431, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000445, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000459, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x55555e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000046d, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x55555e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000481, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x55555e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000495, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x55555e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100004a9, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x55555e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100004bd, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x55555e` | **PTRSUB** | `(unique, 0x10000627, 4)` | `(const, 0x0, 4), (const, 0x554840, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 405 | `0x555567` | **FLOAT_MULT** | `(unique, 0x100004d1, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x55556d` | **FLOAT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x100004d1, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 407 | `0x55557e` | **FLOAT_MULT** | `(unique, 0x100004e5, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 408 | `0x555584` | **FLOAT_ADD** | `(unique, 0x100004e9, 4)` | `(unique, 0x100004e5, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 409 | `0x55558f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 410 | `0x5555a3` | **FLOAT_MULT** | `(unique, 0x100004fd, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 411 | `0x5555aa` | **FLOAT_ADD** | `(unique, 0x10000501, 4)` | `(unique, 0x100004fd, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 412 | `0x5555bb` | **FLOAT_MULT** | `(unique, 0x10000519, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 413 | `0x5555c1` | **FLOAT_ADD** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000519, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 414 | `0x5555d2` | **FLOAT_MULT** | `(unique, 0x1000052d, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 415 | `0x5555d8` | **FLOAT_ADD** | `(unique, 0x10000531, 4)` | `(unique, 0x1000052d, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 416 | `0x5555e9` | **FLOAT_MULT** | `(unique, 0x10000541, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 417 | `0x5555ef` | **FLOAT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x10000541, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 418 | `0x555603` | **FLOAT_MULT** | `(unique, 0x10000555, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 419 | `0x555609` | **FLOAT_ADD** | `(unique, 0x10000559, 4)` | `(unique, 0x10000555, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 420 | `0x55561d` | **FLOAT_MULT** | `(unique, 0x10000569, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 421 | `0x555623` | **FLOAT_ADD** | `(unique, 0x1000056d, 4)` | `(unique, 0x10000569, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 422 | `0x555637` | **FLOAT_MULT** | `(unique, 0x1000057d, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 423 | `0x55563d` | **FLOAT_ADD** | `(unique, 0x10000581, 4)` | `(unique, 0x1000057d, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 424 | `0x555651` | **FLOAT_MULT** | `(unique, 0x10000591, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x555657` | **FLOAT_ADD** | `(unique, 0x10000595, 4)` | `(unique, 0x10000591, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 426 | `0x555664` | **CALL** | `` | `(ram, 0x72cae0, 8), (unique, 0x7f00, 4), (const, 0x5, 4),...` | Direct function call |
| 427 | `0x555664` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x555664` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x555664` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x555664` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x555664` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x555664` | **INDIRECT** | `(ram, 0xb745c8, 1)` | `(ram, 0xb745c8, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x555664` | **INDIRECT** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x555664` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x555664` | **INDIRECT** | `(ram, 0xb7687c, 4)` | `(ram, 0xb7687c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x555664` | **INDIRECT** | `(ram, 0xb76880, 4)` | `(ram, 0xb76880, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x555664` | **INDIRECT** | `(ram, 0xb76884, 4)` | `(ram, 0xb76884, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x555664` | **INDIRECT** | `(ram, 0xb76888, 4)` | `(ram, 0xb76888, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x555664` | **INDIRECT** | `(ram, 0xb7688c, 4)` | `(ram, 0xb7688c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x555664` | **INDIRECT** | `(ram, 0xb76890, 4)` | `(ram, 0xb76890, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x555664` | **INDIRECT** | `(ram, 0xb76894, 4)` | `(ram, 0xb76894, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x555664` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004d5, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100004e9, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000501, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000051d, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000531, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x555664` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000545, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x555664` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000559, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x555664` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000056d, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x555664` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000581, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x555664` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000595, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x555664` | **PTRSUB** | `(unique, 0x1000062b, 4)` | `(const, 0x0, 4), (const, 0x554b10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 493 | `0x555676` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 494 | `0x555676` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 495 | `0x555676` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 496 | `0x555676` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 497 | `0x555676` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 498 | `0x555676` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 499 | `0x555676` | **COPY** | `(ram, 0xb745c8, 1)` | `(ram, 0xb745c8, 1)` | Direct copy/assignment of a value |
| 500 | `0x555676` | **COPY** | `(ram, 0xb745d4, 4)` | `(ram, 0xb745d4, 4)` | Direct copy/assignment of a value |
| 501 | `0x555676` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 502 | `0x555676` | **COPY** | `(ram, 0xb7687c, 4)` | `(ram, 0xb7687c, 4)` | Direct copy/assignment of a value |
| 503 | `0x555676` | **COPY** | `(ram, 0xb76880, 4)` | `(ram, 0xb76880, 4)` | Direct copy/assignment of a value |
| 504 | `0x555676` | **COPY** | `(ram, 0xb76884, 4)` | `(ram, 0xb76884, 4)` | Direct copy/assignment of a value |
| 505 | `0x555676` | **COPY** | `(ram, 0xb76888, 4)` | `(ram, 0xb76888, 4)` | Direct copy/assignment of a value |
| 506 | `0x555676` | **COPY** | `(ram, 0xb7688c, 4)` | `(ram, 0xb7688c, 4)` | Direct copy/assignment of a value |
| 507 | `0x555676` | **COPY** | `(ram, 0xb76890, 4)` | `(ram, 0xb76890, 4)` | Direct copy/assignment of a value |
| 508 | `0x555676` | **COPY** | `(ram, 0xb76894, 4)` | `(ram, 0xb76894, 4)` | Direct copy/assignment of a value |
| 509 | `0x555676` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |
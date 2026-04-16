_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006ad690`

> **Function:** `FUN_006ad690` | **Entry:** `0x6ad690` | **Total ops:** 1626

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_005400d0` | `0x5400d0` | — | [method.md](../FUN_005400d0_0x5400d0/method.md) | No |
| `FUN_00540040` | `0x540040` | — | [method.md](../FUN_00540040_0x540040/method.md) | No |
| `FUN_0053fb80` | `0x53fb80` | — | [method.md](../FUN_0053fb80_0x53fb80/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_005403f0` | `0x5403f0` | — | [method.md](../FUN_005403f0_0x5403f0/method.md) | No |
| `FUN_00540080` | `0x540080` | — | [method.md](../FUN_00540080_0x540080/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_0040593e` | `0x441e10` | — | [method.md](../thunk_FUN_0040593e_0x441e10/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0060c1e0` | `0x60c1e0` | — | [method.md](../FUN_0060c1e0_0x60c1e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| ushort | ushort | — |
| float10 | float10 | — |
| float | float | — |
| undefined1 | undefined1 | — |
| bool | bool | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ad690` | **COPY** | `(unique, 0x1000065a, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6ad69c` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x6ad69c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x6ad69c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6ad69f` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 5 | `0x6ad69f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6ad69f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6ad6a2` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x6ad6a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6ad6a2` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 10 | `0x6ad6a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6ad6a5` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x6ad6a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6ad6a8` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 14 | `0x6ad6a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6ad6a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6ad6ad` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x6ad6ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6ad6ad` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x6ad6ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6ad6b1` | **COPY** | `(unique, 0x10000648, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6ad6b6` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x1000011d, 4), (unique, 0x100000f5, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x6ad6b8` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 23 | `0x6ad6b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6ad6b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6ad6bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 26 | `0x6ad6bb` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x6ad6bd` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 28 | `0x6ad6bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x6ad6bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6ad6c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x6ad6c5` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x10000111, 4), (unique, 0x100000fd, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x6ad6cb` | **CBRANCH** | `` | `(ram, 0x6ad771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6ad6df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x32e, 4)` | Direct function call |
| 34 | `0x6ad6df` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6ad6df` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6ad6df` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6ad6df` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6ad6df` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6ad6df` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6ad6df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6ad6df` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6ad6df` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6ad6df` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x6ad6e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x6ad6e6` | **CBRANCH** | `` | `(ram, 0x6ad771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6ad6ec` | **INT_ADD** | `(unique, 0x1000069b, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 47 | `0x6ad6ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x6ad6ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000069b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6ad6f2` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 50 | `0x6ad6f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x6ad6f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 52 | `0x6ad6f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6ad6f9` | **CBRANCH** | `` | `(ram, 0x6ad763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6ad709` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x337, 4)` | Direct function call |
| 55 | `0x6ad709` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6ad709` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6ad709` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6ad709` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6ad709` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6ad709` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6ad709` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6ad709` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6ad709` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6ad709` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x6ad70e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x6ad710` | **CBRANCH** | `` | `(ram, 0x6ad763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x6ad726` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x339, 4)` | Direct function call |
| 68 | `0x6ad726` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6ad726` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6ad726` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6ad726` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6ad726` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6ad726` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6ad726` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6ad726` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6ad726` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6ad726` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x6ad72b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x6ad72d` | **CBRANCH** | `` | `(ram, 0x6ad763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6ad743` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x329, 4)` | Direct function call |
| 81 | `0x6ad743` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6ad743` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6ad743` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6ad743` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6ad743` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6ad743` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6ad743` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6ad743` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6ad743` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6ad743` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x6ad748` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x6ad74a` | **CBRANCH** | `` | `(ram, 0x6ad763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x6ad750` | **CALL** | `` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 94 | `0x6ad750` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6ad750` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6ad750` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6ad750` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6ad750` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6ad750` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6ad750` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6ad750` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6ad750` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6ad750` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x6ad75a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5400d0, 8)` | Direct function call |
| 105 | `0x6ad75a` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6ad75a` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6ad75a` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6ad75a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6ad75a` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6ad75a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6ad75a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6ad75a` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6ad75a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6ad75a` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x6ad75f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x6ad761` | **CBRANCH** | `` | `(ram, 0x6ad771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x6ad763` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 118 | `0x6ad763` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x6ad763` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 120 | `0x6ad763` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 121 | `0x6ad763` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6ad763` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4), (ram, 0x8d3204, 4...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6ad763` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6ad763` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4), (ram, 0x8d3208, 4...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6ad763` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6ad763` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6ad763` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6ad763` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6ad763` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6ad763` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6ad763` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6ad763` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6ad763` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6ad763` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6ad763` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6ad763` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4), (ram, 0xc1c218, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6ad763` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6ad763` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6ad763` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6ad763` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x6ad763` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x6ad76a` | **COPY** | `(unique, 0x10000649, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x6ad76f` | **BRANCH** | `` | `(ram, 0x6ad79f, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x6ad771` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6ad771` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x6ad771` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x6ad771` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6ad771` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6ad771` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6ad771` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x6ad771` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6ad771` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6ad771` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x6ad775` | **CALL** | `` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 155 | `0x6ad775` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6ad775` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6ad775` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6ad775` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6ad775` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6ad775` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6ad775` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6ad775` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6ad775` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6ad775` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xcb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x6ad77f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540040, 8)` | Direct function call |
| 166 | `0x6ad77f` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6ad77f` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6ad77f` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6ad77f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6ad77f` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6ad77f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6ad77f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6ad77f` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6ad77f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6ad77f` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x6ad784` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 177 | `0x6ad784` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x6ad784` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x6ad78a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x6ad790` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 181 | `0x6ad793` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 182 | `0x6ad795` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 183 | `0x6ad797` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 184 | `0x6ad799` | **INT_ADD** | `(unique, 0x100006a7, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 185 | `0x6ad799` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 186 | `0x6ad799` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6ad799` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6ad799` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6ad799` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6ad799` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6ad799` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6ad799` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6ad799` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6ad799` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6ad799` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6ad799` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6ad79f` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6ad79f` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x6ad79f` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6ad79f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6ad79f` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6ad79f` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6ad79f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6ad79f` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6ad79f` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6ad79f` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6ad79f` | **MULTIEQUAL** | `(unique, 0x10000646, 1)` | `(unique, 0x10000649, 1), (unique, 0x10000648, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6ad79f` | **COPY** | `(unique, 0x10000652, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x6ad7a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x6ad7a6` | **CBRANCH** | `` | `(ram, 0x6ad8f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x6ad7b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cc02, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x6ad7b3` | **CBRANCH** | `` | `(ram, 0x6ad8f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x6ad7bd` | **CALL** | `` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 214 | `0x6ad7bd` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6ad7bd` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6ad7bd` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6ad7bd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6ad7bd` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6ad7bd` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6ad7bd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6ad7bd` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6ad7bd` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6ad7bd` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x6ad7cb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb73424, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 225 | `0x6ad7d6` | **CBRANCH** | `` | `(ram, 0x6ad873, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x6ad7dc` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 227 | `0x6ad7dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x6ad7dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6ad7e2` | **FLOAT_ABS** | `(unique, 0x1000017d, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 230 | `0x6ad7ec` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000017d, 4)` | Floating-point less-than |
| | | | | | |
| 231 | `0x6ad7ef` | **CBRANCH** | `` | `(ram, 0x6ad80f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x6ad7f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cc04, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x6ad7f8` | **CBRANCH** | `` | `(ram, 0x6ad80f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x6ad7fb` | **CALL** | `` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 235 | `0x6ad7fb` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6ad7fb` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6ad7fb` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6ad7fb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6ad7fb` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6ad7fb` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6ad7fb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6ad7fb` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6ad7fb` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6ad7fb` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x6ad805` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fb80, 8)` | Direct function call |
| 246 | `0x6ad805` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6ad805` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6ad805` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6ad805` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6ad805` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6ad805` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6ad805` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6ad805` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6ad805` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6ad805` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x6ad80a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x6ad80d` | **CBRANCH** | `` | `(ram, 0x6ad873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x6ad80f` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6ad80f` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6ad80f` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6ad80f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6ad80f` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6ad80f` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6ad80f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6ad80f` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6ad80f` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6ad80f` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x6ad810` | **CALL** | `` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 269 | `0x6ad810` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6ad810` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6ad810` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6ad810` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6ad810` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6ad810` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6ad810` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6ad810` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6ad810` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6ad810` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x6ad81a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fb80, 8)` | Direct function call |
| 280 | `0x6ad81a` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6ad81a` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6ad81a` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6ad81a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6ad81a` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6ad81a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6ad81a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6ad81a` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6ad81a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6ad81a` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6ad81a` | **COPY** | `(unique, 0x10000656, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x6ad81f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x6ad822` | **CBRANCH** | `` | `(ram, 0x6ad831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x6ad824` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cc04, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 294 | `0x6ad82b` | **CBRANCH** | `` | `(ram, 0x6ad941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x6ad83c` | **CALL** | `` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 296 | `0x6ad83c` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6ad83c` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6ad83c` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6ad83c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6ad83c` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6ad83c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6ad83c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6ad83c` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6ad83c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6ad83c` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x6ad846` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fb80, 8)` | Direct function call |
| 307 | `0x6ad846` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6ad846` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6ad846` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6ad846` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6ad846` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6ad846` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6ad846` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6ad846` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6ad846` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6ad846` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x6ad84b` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 318 | `0x6ad84e` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 319 | `0x6ad854` | **INT2FLOAT** | `(unique, 0x10000205, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 320 | `0x6ad858` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x10000205, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 321 | `0x6ad85e` | **INT_ADD** | `(unique, 0x100006dd, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 322 | `0x6ad85e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 323 | `0x6ad85e` | **FLOAT_SUB** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 324 | `0x6ad85e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x6ad864` | **FLOAT_MULT** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001bd, 4), (unique, 0x10000656, 4)` | Floating-point multiplication |
| | | | | | |
| 326 | `0x6ad868` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001c1, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x6ad86e` | **BRANCH** | `` | `(ram, 0x6ad92f, 1)` | Unconditional jump to target address |
| | | | | | |
| 328 | `0x6ad873` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x6ad873` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x6ad873` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x6ad873` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6ad873` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6ad873` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6ad873` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6ad873` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6ad873` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6ad873` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x6ad874` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 339 | `0x6ad874` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6ad874` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6ad874` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6ad874` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6ad874` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xbae, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6ad874` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6ad874` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6ad874` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6ad874` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xbae, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6ad874` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x6ad87c` | **INT_ADD** | `(unique, 0x100006b7, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 350 | `0x6ad87c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x6ad87c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 352 | `0x6ad87c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x6ad880` | **CBRANCH** | `` | `(ram, 0x6ad8a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x6ad883` | **CALL** | `` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 355 | `0x6ad883` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6ad883` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6ad883` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6ad883` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6ad883` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6ad883` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6ad883` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6ad883` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6ad883` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6ad883` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x6ad88e` | **FLOAT_MULT** | `(unique, 0x100005ce, 4)` | `(ram, 0xb73424, 4), (const, 0xbb656042, 4)` | Floating-point multiplication |
| | | | | | |
| 366 | `0x6ad897` | **INT_ADD** | `(unique, 0x100006bb, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 367 | `0x6ad897` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 368 | `0x6ad897` | **FLOAT_ADD** | `(unique, 0x100005d2, 4)` | `(unique, 0x100005ce, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 369 | `0x6ad897` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x6ad89d` | **INT_ADD** | `(unique, 0x100006bf, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 371 | `0x6ad89d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 372 | `0x6ad89d` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6ad89d` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6ad89d` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6ad89d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6ad89d` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6ad89d` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6ad89d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6ad89d` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6ad89d` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6ad89d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x6ad8a3` | **COPY** | `(ram, 0xc1cc04, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 383 | `0x6ad8a3` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6ad8a3` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6ad8a3` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6ad8a3` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6ad8a3` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6ad8a3` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6ad8a3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6ad8a3` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6ad8a3` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x6ad8ad` | **INT_ADD** | `(unique, 0x100006c3, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 393 | `0x6ad8ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x6ad8ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x6ad8b3` | **FLOAT_ABS** | `(unique, 0x1000021f, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 396 | `0x6ad8b5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021f, 4), (const, 0x3f333333, 4)` | Floating-point less-than |
| | | | | | |
| 397 | `0x6ad8c0` | **CBRANCH** | `` | `(ram, 0x6ad8d1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x6ad8c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 399 | `0x6ad8c3` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6ad8c3` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6ad8c3` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6ad8c3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6ad8c3` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6ad8c3` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6ad8c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6ad8c3` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6ad8c3` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6ad8c3` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x6ad8cb` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 410 | `0x6ad8cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x6ad8cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 412 | `0x6ad8cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x6ad8cf` | **CBRANCH** | `` | `(ram, 0x6ad941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x6ad8d1` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x6ad8d1` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x6ad8d1` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x6ad8d1` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x6ad8d1` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x6ad8d1` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x6ad8d1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6ad8d1` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x6ad8d1` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x6ad8d1` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x6ad8dd` | **CALL** | `(unique, 0x100006cb, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 425 | `0x6ad8dd` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6ad8dd` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6ad8dd` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6ad8dd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6ad8dd` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6ad8dd` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6ad8dd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6ad8dd` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6ad8dd` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6ad8dd` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6ad8dd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006cb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x6ad8e2` | **INT_ADD** | `(unique, 0x100006d5, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 437 | `0x6ad8e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 438 | `0x6ad8e2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 439 | `0x6ad8e2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 440 | `0x6ad8e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x6ad8e8` | **INT_ADD** | `(unique, 0x100006d9, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 442 | `0x6ad8e8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 443 | `0x6ad8e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 444 | `0x6ad8e8` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6ad8e8` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6ad8e8` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6ad8e8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6ad8e8` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6ad8e8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6ad8e8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6ad8e8` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6ad8e8` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6ad8e8` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6ad8e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x6ad8ee` | **BRANCH** | `` | `(ram, 0x6ad941, 1)` | Unconditional jump to target address |
| | | | | | |
| 456 | `0x6ad8fd` | **CALL** | `` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 457 | `0x6ad8fd` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6ad8fd` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6ad8fd` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6ad8fd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6ad8fd` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6ad8fd` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6ad8fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6ad8fd` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6ad8fd` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6ad8fd` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xc7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x6ad907` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fb80, 8)` | Direct function call |
| 468 | `0x6ad907` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6ad907` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6ad907` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6ad907` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6ad907` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6ad907` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6ad907` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6ad907` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6ad907` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6ad907` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x6ad90c` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 479 | `0x6ad90f` | **INT_2COMP** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 480 | `0x6ad915` | **INT2FLOAT** | `(unique, 0x100001f5, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 481 | `0x6ad919` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001f5, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 482 | `0x6ad91f` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 483 | `0x6ad91f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 484 | `0x6ad91f` | **FLOAT_SUB** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001ed, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 485 | `0x6ad91f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x6ad925` | **FLOAT_MULT** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001e5, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 487 | `0x6ad92b` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001dd, 4), (unique, 0x10000652, 4)` | Floating-point multiplication |
| | | | | | |
| 488 | `0x6ad92f` | **INT_ADD** | `(unique, 0x100006e1, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 489 | `0x6ad92f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 490 | `0x6ad92f` | **MULTIEQUAL** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6ad92f` | **FLOAT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001c9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 492 | `0x6ad92f` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6ad92f` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x6ad92f` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6ad92f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x6ad92f` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x6ad92f` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x6ad92f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x6ad92f` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x6ad92f` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x6ad92f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x6ad935` | **INT_ADD** | `(unique, 0x100006e5, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 503 | `0x6ad935` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 504 | `0x6ad935` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6ad935` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6ad935` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6ad935` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6ad935` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6ad935` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6ad935` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6ad935` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6ad935` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6ad935` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x6ad93b` | **COPY** | `(ram, 0xc1cc04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x6ad941` | **INT_ADD** | `(unique, 0x100006e9, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 516 | `0x6ad941` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 517 | `0x6ad941` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4), (ram, 0x8d3204, 4...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x6ad941` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4), (ram, 0x8d3208, 4...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x6ad941` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x6ad941` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x6ad941` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x6ad941` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6ad941` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6ad941` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4), (ram, 0xc1c218, 4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6ad941` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6ad941` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6ad941` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x6ad951` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 529 | `0x6ad95a` | **CBRANCH** | `` | `(ram, 0x6ad964, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x6ad95c` | **COPY** | `(unique, 0x10000249, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x6ad962` | **BRANCH** | `` | `(ram, 0x6ad981, 1)` | Unconditional jump to target address |
| | | | | | |
| 532 | `0x6ad974` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 533 | `0x6ad977` | **CBRANCH** | `` | `(ram, 0x6ad981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x6ad97b` | **COPY** | `(unique, 0x10000251, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x6ad981` | **MULTIEQUAL** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000249, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 536 | `0x6ad982` | **INT_ADD** | `(unique, 0x100006ed, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 537 | `0x6ad982` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 538 | `0x6ad982` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6ad982` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6ad982` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6ad982` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6ad982` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6ad982` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6ad982` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6ad982` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6ad982` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6ad982` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6ad982` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x6ad988` | **CALL** | `` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 550 | `0x6ad988` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6ad988` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6ad988` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6ad988` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6ad988` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6ad988` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6ad988` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6ad988` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6ad988` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6ad988` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 560 | `0x6ad992` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 561 | `0x6ad992` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6ad992` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6ad992` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6ad992` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6ad992` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6ad992` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6ad992` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6ad992` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6ad992` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6ad992` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 571 | `0x6ad998` | **INT_SEXT** | `(register, 0xc, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 572 | `0x6ad99b` | **CALL** | `` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 573 | `0x6ad99b` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6ad99b` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6ad99b` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6ad99b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6ad99b` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6ad99b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6ad99b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6ad99b` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6ad99b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6ad99b` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x6ad9a5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 584 | `0x6ad9a5` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6ad9a5` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6ad9a5` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6ad9a5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6ad9a5` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6ad9a5` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6ad9a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6ad9a5` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6ad9a5` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6ad9a5` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 594 | `0x6ad9aa` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 595 | `0x6ad9ad` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 596 | `0x6ad9b3` | **INT2FLOAT** | `(unique, 0x10000295, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 597 | `0x6ad9b7` | **FLOAT_MULT** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000295, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 598 | `0x6ad9c1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000028d, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 599 | `0x6ad9cc` | **CBRANCH** | `` | `(ram, 0x6ada46, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 600 | `0x6ad9cc` | **COPY** | `(unique, 0x1000065f, 4)` | `(unique, 0x1000028d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x6ad9ce` | **INT_ADD** | `(unique, 0x100006f1, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 602 | `0x6ad9ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 603 | `0x6ad9ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x6ad9d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 605 | `0x6ad9d6` | **CBRANCH** | `` | `(ram, 0x6ada46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 606 | `0x6ad9d6` | **COPY** | `(unique, 0x10000663, 4)` | `(unique, 0x1000028d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x6ad9e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 608 | `0x6ad9e1` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6ad9e1` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6ad9e1` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6ad9e1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6ad9e1` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6ad9e1` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6ad9e1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6ad9e1` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6ad9e1` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6ad9e1` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 618 | `0x6ad9e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 619 | `0x6ad9e8` | **CBRANCH** | `` | `(ram, 0x6ada46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 620 | `0x6ad9e8` | **COPY** | `(unique, 0x10000667, 4)` | `(unique, 0x1000028d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x6ad9f9` | **CALL** | `(unique, 0x100006f5, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 622 | `0x6ad9f9` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6ad9f9` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6ad9f9` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6ad9f9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6ad9f9` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6ad9f9` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6ad9f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6ad9f9` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6ad9f9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6ad9f9` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6ad9f9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x6ad9fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 634 | `0x6ada02` | **INT_ADD** | `(unique, 0x100006f9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 635 | `0x6ada02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x6ada02` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 637 | `0x6ada02` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6ada02` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6ada02` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6ada02` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6ada02` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6ada02` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6ada02` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6ada02` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6ada02` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6ada02` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6ada02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x6ada05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 649 | `0x6ada0a` | **CBRANCH** | `` | `(ram, 0x6ada46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 650 | `0x6ada0a` | **COPY** | `(unique, 0x1000066b, 4)` | `(unique, 0x1000028d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 651 | `0x6ada0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f1a8, 2), (const, 0x37, 2)` | Integer equality comparison (==) |
| | | | | | |
| 652 | `0x6ada14` | **CBRANCH** | `` | `(ram, 0x6ada46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 653 | `0x6ada14` | **COPY** | `(unique, 0x1000066f, 4)` | `(unique, 0x1000028d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x6ada17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 655 | `0x6ada17` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6ada17` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6ada17` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6ada17` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6ada17` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6ada17` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6ada17` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6ada17` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6ada17` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6ada17` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x6ada1c` | **INT_ADD** | `(unique, 0x100006fd, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer addition |
| 666 | `0x6ada1c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x6ada1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x6ada21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (stack, 0x4, 1)` | Direct function call |
| 669 | `0x6ada21` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6ada21` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6ada21` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6ada21` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6ada21` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6ada21` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6ada21` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6ada21` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6ada21` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6ada21` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 679 | `0x6ada26` | **INT_ADD** | `(unique, 0x10000701, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 680 | `0x6ada26` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x6ada26` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 682 | `0x6ada26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 683 | `0x6ada2a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 684 | `0x6ada2d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 685 | `0x6ada38` | **INT2FLOAT** | `(unique, 0x100002cb, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 686 | `0x6ada3c` | **FLOAT_MULT** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002cb, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 687 | `0x6ada42` | **COPY** | `(unique, 0x10000673, 4)` | `(unique, 0x100002c7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 688 | `0x6ada46` | **INT_ADD** | `(unique, 0x10000705, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 689 | `0x6ada46` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 690 | `0x6ada46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xfffe, 2)` | Integer equality comparison (==) |
| 691 | `0x6ada46` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4), (ram, 0x8d3204, 4...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6ada46` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4), (ram, 0x8d3208, 4...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6ada46` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6ada46` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6ada46` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6ada46` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6ada46` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6ada46` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4), (ram, 0xc1c218, 4...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6ada46` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6ada46` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6ada46` | **MULTIEQUAL** | `(unique, 0x10000677, 4)` | `(unique, 0x1000065f, 4), (unique, 0x10000663, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6ada46` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x10000677, 4)` | Direct copy/assignment of a value |
| 703 | `0x6ada46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000705, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x6ada4b` | **CBRANCH** | `` | `(ram, 0x6ada6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x6ada51` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 706 | `0x6ada5c` | **CBRANCH** | `` | `(ram, 0x6ada6c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x6ada62` | **FLOAT_MULT** | `(unique, 0x100002dd, 4)` | `(stack, 0x4, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 708 | `0x6ada6c` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 709 | `0x6ada6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 710 | `0x6ada6c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 711 | `0x6ada6c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 712 | `0x6ada6c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0x100002dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x6ada6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x6ada75` | **CBRANCH** | `` | `(ram, 0x6ada87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x6ada77` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(register, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 716 | `0x6ada77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 717 | `0x6ada77` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 718 | `0x6ada77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 719 | `0x6ada77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x6ada7d` | **CBRANCH** | `` | `(ram, 0x6ada87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 721 | `0x6ada7f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x6ada87` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 723 | `0x6ada8d` | **CBRANCH** | `` | `(ram, 0x6adaa4, 1), (unique, 0x10000646, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x6ada8f` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(register, 0x4, 4), (const, 0x4a0, 4)` | Integer addition |
| 725 | `0x6ada8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 726 | `0x6ada8f` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6ada8f` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6ada8f` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6ada8f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6ada8f` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6ada8f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6ada8f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6ada8f` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6ada8f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6ada8f` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6ada8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x6ada99` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 738 | `0x6ada99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 739 | `0x6ada99` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6ada99` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6ada99` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6ada99` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6ada99` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6ada99` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6ada99` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6ada99` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6ada99` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6ada99` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6ada99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x6ada9f` | **BRANCH** | `` | `(ram, 0x6adc18, 1)` | Unconditional jump to target address |
| | | | | | |
| 751 | `0x6adaa8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000109, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 752 | `0x6adab7` | **CBRANCH** | `` | `(ram, 0x6adabb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 753 | `0x6adab7` | **COPY** | `(unique, 0x1000065b, 4)` | `(unique, 0x10000109, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 754 | `0x6adab9` | **FLOAT_NEG** | `(unique, 0x100002f5, 4)` | `(unique, 0x10000109, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 755 | `0x6adabb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x100002f1, 4)` | Floating-point less-than-or-equal |
| 756 | `0x6adabb` | **MULTIEQUAL** | `(unique, 0x100002f1, 4)` | `(unique, 0x1000065b, 4), (unique, 0x100002f5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 757 | `0x6adac6` | **CBRANCH** | `` | `(ram, 0x6adb8b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 758 | `0x6adacd` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x1000065a, 1)` | Direct function call |
| 759 | `0x6adacd` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6adacd` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6adacd` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6adacd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6adacd` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6adacd` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6adacd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6adacd` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6adacd` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6adacd` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 769 | `0x6adad7` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 770 | `0x6adad7` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6adad7` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)
_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005e1fa0`

> **Function:** `FUN_005e1fa0` | **Entry:** `0x5e1fa0` | **Total ops:** 908

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c3ef0` | `0x6c3ef0` | — | [method.md](../FUN_006c3ef0_0x6c3ef0/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_00560330` | `0x560330` | — | [method.md](../FUN_00560330_0x560330/method.md) | No |
| `FUN_00560340` | `0x560340` | — | [method.md](../FUN_00560340_0x560340/method.md) | No |
| `FUN_00560350` | `0x560350` | — | [method.md](../FUN_00560350_0x560350/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_004a1070` | `0x4a1070` | — | [method.md](../FUN_004a1070_0x4a1070/method.md) | No |
| `FUN_00506f00` | `0x506f00` | — | [method.md](../FUN_00506f00_0x506f00/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_005e01c0` | `0x5e01c0` | — | [method.md](../FUN_005e01c0_0x5e01c0/method.md) | No |
| `FUN_0060a8d0` | `0x60a8d0` | — | [method.md](../FUN_0060a8d0_0x60a8d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004b1370` | `0x4b1370` | — | [method.md](../FUN_004b1370_0x4b1370/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b13c0` | `0x4b13c0` | — | [method.md](../FUN_004b13c0_0x4b13c0/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| float | float | — |
| bool | bool | — |
| char | char | — |
| int | int | — |
| float10 | float10 | — |
| float[3] | float[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e1fa6` | **COPY** | `(unique, 0x10000096, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5e1fac` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5e1fae` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d910, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5e1fb3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x5e1fb3` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5e1fc2` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 6 | `0x5e1fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x5e1fc2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5e1fc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ca, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x5e1fc8` | **INT_AND** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x5e1fcb` | **CBRANCH** | `` | `(ram, 0x5e2516, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5e1fd1` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 12 | `0x5e1fd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x5e1fd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5e1fd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5e1fda` | **CBRANCH** | `` | `(ram, 0x5e1fe1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5e1fdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x5e1fdf` | **CBRANCH** | `` | `(ram, 0x5e1fe9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5e1fe3` | **COPY** | `(unique, 0x100000ae, 4)` | `(const, 0x3fe66666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5e1fe9` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 20 | `0x5e1fe9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x5e1fe9` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5e1fe9` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 23 | `0x5e1fe9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5e1fef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x5e1ff4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x5e1ff8` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x5e2009` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6c3ef0, 8), (register, 0x4, 4), (unique, 0x100000...` | Direct function call |
| 28 | `0x5e2009` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5e2009` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5e2009` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000367, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5e2009` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5e2009` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5e2009` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5e2009` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5e2009` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5e2009` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5e2009` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5e2009` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5e2009` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5e2009` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5e2009` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5e2009` | **COPY** | `(unique, 0x10000367, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5e200e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x5e2010` | **CBRANCH** | `` | `(ram, 0x5e24d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5e2016` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 46 | `0x5e2016` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x5e2016` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x5e2016` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x5e2016` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5e201d` | **CBRANCH** | `` | `(ram, 0x5e2090, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5e201f` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 52 | `0x5e201f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x5e201f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5e2025` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x5e2027` | **CBRANCH** | `` | `(ram, 0x5e2090, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5e2029` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 57 | `0x5e2029` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5e2029` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5e202c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 60 | `0x5e202f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x5e2032` | **CBRANCH** | `` | `(ram, 0x5e2090, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5e2034` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 63 | `0x5e2034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x5e2034` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 65 | `0x5e2034` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5e203b` | **CBRANCH** | `` | `(ram, 0x5e2090, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5e203d` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 68 | `0x5e203d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5e203d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 70 | `0x5e203d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x5e203d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5e2044` | **CBRANCH** | `` | `(ram, 0x5e2090, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5e2046` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 74 | `0x5e2046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5e2046` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5e204f` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x5e2055` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 78 | `0x5e2055` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 79 | `0x5e2055` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5e2055` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5e2055` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5e2055` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5e2058` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 84 | `0x5e2058` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5e2058` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5e2058` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5e2058` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5e2058` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5e2058` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5e2058` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5e2058` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5e2058` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5e2058` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5e2058` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x5e205d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x5e205f` | **CBRANCH** | `` | `(ram, 0x5e2518, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x5e2065` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5e2065` | **MULTIEQUAL** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (ram, 0xc1c8f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5e2065` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5e2065` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5e2065` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5e2065` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5e2065` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5e2065` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5e2065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5e2065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5e2065` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x5e206e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 109 | `0x5e206e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5e206e` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5e206e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5e206e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5e206e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5e206e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5e206e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5e206e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5e206e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5e206e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5e206e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x5e2079` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Integer addition |
| 121 | `0x5e2079` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x5e2079` | **FLOAT_ADD** | `(unique, 0x1000027a, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 123 | `0x5e2079` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5e207c` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Integer addition |
| 125 | `0x5e207c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 126 | `0x5e207c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5e207c` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5e207c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5e2083` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5e208f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 131 | `0x5e208f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 132 | `0x5e208f` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| 133 | `0x5e208f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5e2090` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 135 | `0x5e2090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x5e2090` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5e2096` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x5e2098` | **CBRANCH** | `` | `(ram, 0x5e214b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x5e209e` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x5e209e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x5e209e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5e20a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x5e20a3` | **CBRANCH** | `` | `(ram, 0x5e20aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x5e20a5` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 145 | `0x5e20a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5e20a8` | **BRANCH** | `` | `(ram, 0x5e20ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x5e20aa` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x5e20aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5e20ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 150 | `0x5e20ad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x5e20b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x5e20b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x5e20c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x5e20c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x5e20cf` | **FLOAT_SUB** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 156 | `0x5e20d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x5e20e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x5e20ec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x5e20f1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 160 | `0x5e20f1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5e20f1` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5e20f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5e20f1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000010f, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5e20f1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5e20f1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5e20f1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5e20f1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5e20f1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5e20f1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5e20f1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5e20f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5e20f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5e20f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x5e20f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x5e20fb` | **CBRANCH** | `` | `(ram, 0x5e214b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x5e2101` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x100003b3, 4), (const, 0x36, 4)` | Integer addition |
| 177 | `0x5e2101` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x5e2101` | **CAST** | `(unique, 0x100003b3, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 179 | `0x5e2101` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x5e2104` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 181 | `0x5e2107` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x5e210a` | **CBRANCH** | `` | `(ram, 0x5e214b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x5e210c` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0x100003bb, 4), (const, 0x590, 4)` | Integer addition |
| 184 | `0x5e210c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x5e210c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 186 | `0x5e210c` | **CAST** | `(unique, 0x100003bb, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 187 | `0x5e210c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x5e2113` | **CBRANCH** | `` | `(ram, 0x5e214b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x5e2115` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x100003c3, 4), (const, 0x40, 4)` | Integer addition |
| 190 | `0x5e2115` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x5e2115` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 192 | `0x5e2115` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 193 | `0x5e2115` | **CAST** | `(unique, 0x100003c3, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 194 | `0x5e2115` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x5e211c` | **CBRANCH** | `` | `(ram, 0x5e214b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x5e211e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 197 | `0x5e211e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5e211e` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5e211e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5e211e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5e211e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5e211e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5e211e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5e211e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5e211e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5e211e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5e211e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5e211e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5e211e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5e211e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x5e2123` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 212 | `0x5e2123` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x5e2123` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x5e212e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 215 | `0x5e2131` | **CBRANCH** | `` | `(ram, 0x5e214b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x5e2133` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 217 | `0x5e2133` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x5e2133` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 219 | `0x5e2133` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 220 | `0x5e2133` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5e2133` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5e2133` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x5e213e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x5e214a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 225 | `0x5e214a` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 226 | `0x5e214a` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| 227 | `0x5e214a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x5e214b` | **CALL** | `` | `(ram, 0x560330, 8)` | Direct function call |
| 229 | `0x5e214b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5e214b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5e214b` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5e214b` | **MULTIEQUAL** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (ram, 0xc1c8f4, 4), (ram, 0xc1c8f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5e214b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5e214b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5e214b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5e214b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5e214b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5e214b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5e214b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5e214b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5e214b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5e214b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5e214b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5e214b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5e214b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5e214b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5e214b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5e214b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5e214b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5e214b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5e214b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5e214b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5e214b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5e214b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5e214b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5e214b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x5e2152` | **CALL** | `` | `(ram, 0x560340, 8)` | Direct function call |
| 258 | `0x5e2152` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5e2152` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5e2152` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5e2152` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5e2152` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5e2152` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5e2152` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5e2152` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5e2152` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5e2152` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5e2152` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5e2152` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5e2152` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5e2152` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x5e2159` | **CALL** | `` | `(ram, 0x560350, 8)` | Direct function call |
| 273 | `0x5e2159` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5e2159` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5e2159` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5e2159` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5e2159` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5e2159` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5e2159` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5e2159` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5e2159` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5e2159` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5e2159` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5e2159` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5e2159` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5e2159` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x5e2160` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 288 | `0x5e2160` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5e2160` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5e2160` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5e2160` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5e2160` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5e2160` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5e2160` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5e2160` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5e2160` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5e2160` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5e2160` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5e2160` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5e2160` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5e2160` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x5e2165` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 303 | `0x5e2165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x5e2165` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 305 | `0x5e2165` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 306 | `0x5e2165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x5e216c` | **CBRANCH** | `` | `(ram, 0x5e2245, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x5e2172` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 309 | `0x5e2172` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x5e2172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x5e2175` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 312 | `0x5e2180` | **CBRANCH** | `` | `(ram, 0x5e2245, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x5e218c` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 314 | `0x5e218c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x5e218c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x5e218f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 317 | `0x5e2191` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 318 | `0x5e2191` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x5e2191` | **FLOAT_MULT** | `(unique, 0x1000028e, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 320 | `0x5e2191` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x5e219a` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 322 | `0x5e219a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x5e219a` | **FLOAT_MULT** | `(unique, 0x100002a2, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 324 | `0x5e219a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x5e21a3` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 326 | `0x5e21a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x5e21a3` | **FLOAT_MULT** | `(unique, 0x100002be, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 328 | `0x5e21a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x5e21ac` | **FLOAT_MULT** | `(unique, 0x10000292, 4)` | `(unique, 0x1000028e, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 330 | `0x5e21b6` | **FLOAT_MULT** | `(unique, 0x100002a6, 4)` | `(unique, 0x100002a2, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x5e21c0` | **FLOAT_MULT** | `(unique, 0x10000164, 4)` | `(unique, 0x100002be, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x5e21c6` | **CBRANCH** | `` | `(ram, 0x5e21cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x5e21c8` | **INT_ADD** | `(unique, 0x100003ef, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 334 | `0x5e21c8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x5e21cb` | **BRANCH** | `` | `(ram, 0x5e21d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x5e21cd` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 337 | `0x5e21cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x5e21d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x5e21d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x5e21d6` | **FLOAT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000292, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 341 | `0x5e21d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x5e21db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x5e21ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x5e21ea` | **FLOAT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x100002a6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 345 | `0x5e21ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x5e21f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 347 | `0x5e21f1` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000164, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 348 | `0x5e2210` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x1000017c, 4), (unique, 0x1...` | Direct function call |
| 349 | `0x5e2210` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5e2210` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5e2210` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5e2210` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100002aa, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5e2210` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000017c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5e2210` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000036b, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5e2210` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000018c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5e2210` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5e2210` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5e2210` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5e2210` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100002be, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5e2210` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5e2210` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5e2210` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5e2210` | **COPY** | `(unique, 0x1000036b, 4)` | `(unique, 0x100002aa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x5e2218` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 365 | `0x5e221a` | **CBRANCH** | `` | `(ram, 0x5e2245, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x5e2220` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 367 | `0x5e222a` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x5e222e` | **CALL** | `` | `(ram, 0x4a1070, 8), (unique, 0x7600, 4)` | Direct function call |
| 369 | `0x5e222e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5e222e` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5e222e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5e222e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5e222e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5e222e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5e222e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5e222e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5e222e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5e222e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5e222e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5e222e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5e222e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5e222e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x5e2240` | **CALL** | `` | `(ram, 0x506f00, 8), (register, 0x4, 4), (const, 0xc2c8000...` | Direct function call |
| 384 | `0x5e2240` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5e2240` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5e2240` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5e2240` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5e2240` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5e2240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5e2240` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5e2240` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5e2240` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5e2240` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5e2240` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5e2240` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5e2240` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5e2240` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x5e2245` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 399 | `0x5e2245` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x5e2245` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x5e2245` | **MULTIEQUAL** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (ram, 0xc1c8f4, 4), (ram, 0xc1c8f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x5e2245` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5e2245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5e2245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5e2245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x5e2245` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x5e2245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x5e2245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5e2245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5e2245` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5e2245` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5e2245` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5e2245` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5e2245` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x5e224c` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8000100, 4)` | Bitwise OR |
| | | | | | |
| 416 | `0x5e2255` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 417 | `0x5e2255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 418 | `0x5e2255` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5e2255` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5e2255` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5e2255` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x5e226c` | **CALL** | `` | `(ram, 0x5429f0, 8), (stack, 0xffffffffffffffa4, 4), (stac...` | Direct function call |
| 423 | `0x5e226c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5e226c` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5e226c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5e226c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5e226c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5e226c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5e226c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5e226c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5e226c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5e226c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5e226c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5e226c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x5e2275` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 436 | `0x5e2275` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 437 | `0x5e2275` | **FLOAT_DIV** | `(unique, 0x100002cb, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0xa900, 4)` | Floating-point division |
| 438 | `0x5e2275` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x5e2281` | **FLOAT_MULT** | `(unique, 0x100002cf, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x5e2287` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100002cb, 4), (unique, 0x100002cf, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 441 | `0x5e228e` | **CBRANCH** | `` | `(ram, 0x5e2343, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x5e2294` | **INT_ADD** | `(unique, 0x100003ff, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 443 | `0x5e2294` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x5e2294` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x5e2297` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 446 | `0x5e2299` | **CBRANCH** | `` | `(ram, 0x5e22a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x5e229b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 448 | `0x5e229e` | **BRANCH** | `` | `(ram, 0x5e22a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 449 | `0x5e22a0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 450 | `0x5e22a3` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 451 | `0x5e22a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x5e22a3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x5e22a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x5e22a6` | **FLOAT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| | | | | | |
| 455 | `0x5e22ac` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0xc1c8f4, 4), (unique, 0x100002e4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 456 | `0x5e22b7` | **CBRANCH** | `` | `(ram, 0x5e2343, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x5e22bd` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 458 | `0x5e22bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 459 | `0x5e22bd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 460 | `0x5e22bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 461 | `0x5e22bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x5e22c4` | **CBRANCH** | `` | `(ram, 0x5e22d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x5e22cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 464 | `0x5e22cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5e22cc` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5e22cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5e22cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5e22cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5e22cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5e22cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5e22cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5e22cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5e22cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5e22cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x5e22d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 476 | `0x5e22d3` | **CBRANCH** | `` | `(ram, 0x5e2065, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x5e22d9` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 478 | `0x5e22d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 479 | `0x5e22d9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x5e22d9` | **MULTIEQUAL** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (ram, 0xc1c8f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5e22d9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5e22d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5e22d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5e22d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5e22d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5e22d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5e22d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5e22d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5e22d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x5e22df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 491 | `0x5e22e1` | **CBRANCH** | `` | `(ram, 0x5e2518, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x5e22eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 493 | `0x5e22f2` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 494 | `0x5e22fa` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x5e2302` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x5e230a` | **CALL** | `` | `(ram, 0x5e01c0, 8), (unique, 0x7600, 4), (const, 0x5, 4),...` | Direct function call |
| 497 | `0x5e230a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5e230a` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5e230a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5e230a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5e230a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5e230a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5e230a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5e230a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5e230a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5e230a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5e230a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5e230a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5e230a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x5e2313` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0xc1c8f4, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 511 | `0x5e231e` | **CBRANCH** | `` | `(ram, 0x5e2518, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x5e232d` | **CALL** | `` | `(ram, 0x60a8d0, 8), (const, 0x1, 4), (const, 0x3f800000, 4)` | Direct function call |
| 513 | `0x5e232d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5e232d` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5e232d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5e232d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5e232d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5e232d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5e232d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5e232d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5e232d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5e232d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5e232d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5e232d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5e232d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x5e2336` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x5e2342` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 528 | `0x5e2342` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 529 | `0x5e2342` | **COPY** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4)` | Direct copy/assignment of a value |
| 530 | `0x5e2342` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x5e2343` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 532 | `0x5e2343` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 533 | `0x5e2343` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x5e2349` | **COPY** | `(unique, 0x1000031c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x5e234b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 536 | `0x5e234d` | **CBRANCH** | `` | `(ram, 0x5e2358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x5e234f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 538 | `0x5e2352` | **CBRANCH** | `` | `(ram, 0x5e2471, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x5e235e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 540 | `0x5e235e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5e235e` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5e235e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5e235e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5e235e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5e235e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5e235e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5e235e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5e235e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5e235e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5e235e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5e235e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x5e2363` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 553 | `0x5e236e` | **CBRANCH** | `` | `(ram, 0x5e2380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x5e2370` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 555 | `0x5e2370` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5e2370` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5e2370` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5e2370` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5e2370` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5e2370` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5e2370` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5e2370` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5e2370` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5e2370` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5e2370` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x5e2375` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Integer addition |
| 567 | `0x5e2375` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 568 | `0x5e2375` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5e2375` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5e2375` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5e2375` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x5e237c` | **COPY** | `(unique, 0x1000031e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 573 | `0x5e237e` | **BRANCH** | `` | `(ram, 0x5e23fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 574 | `0x5e2380` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 575 | `0x5e2380` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5e2380` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5e2380` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5e2380` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5e2380` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5e2380` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5e2380` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5e2380` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5e2380` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5e2380` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5e2380` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5e2380` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0x5e2385` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 588 | `0x5e2387` | **CBRANCH** | `` | `(ram, 0x5e23a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0x5e2392` | **CALL** | `(unique, 0x1000041b, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 590 | `0x5e2392` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5e2392` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5e2392` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5e2392` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5e2392` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5e2392` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5e2392` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5e2392` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5e2392` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5e2392` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5e2392` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5e2392` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5e2392` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x5e2397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 604 | `0x5e239b` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 605 | `0x5e239b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x5e239b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 607 | `0x5e239b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5e239b` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5e239b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5e239b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5e239b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5e239b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5e239b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5e239b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5e239b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5e239b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5e239b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5e239b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5e239b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x5e239e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 621 | `0x5e23a3` | **CBRANCH** | `` | `(ram, 0x5e23a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x5e23a5` | **COPY** | `(unique, 0x1000031d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x5e23a7` | **BRANCH** | `` | `(ram, 0x5e23fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 624 | `0x5e23a9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x5e23a9` | **MULTIEQUAL** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (ram, 0xc1c8f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x5e23a9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x5e23a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x5e23a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x5e23a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x5e23a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5e23a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x5e23a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5e23a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5e23a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x5e23a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 636 | `0x5e23b0` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 637 | `0x5e23b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 638 | `0x5e23b0` | **FLOAT_MULT** | `(unique, 0x10000303, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 639 | `0x5e23b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x5e23ba` | **FLOAT_MULT** | `(unique, 0x10000307, 4)` | `(unique, 0x10000303, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 641 | `0x5e23c0` | **FLOAT_DIV** | `(unique, 0x1000030b, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000307, 4)` | Floating-point division |
| | | | | | |
| 642 | `0x5e23c7` | **CALL** | `` | `(ram, 0x4b1370, 8), (unique, 0x1000030b, 4)` | Direct function call |
| 643 | `0x5e23c7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5e23c7` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5e23c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5e23c7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5e23c7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5e23c7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5e23c7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5e23c7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5e23c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5e23c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5e23c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x5e23d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 655 | `0x5e23dc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 656 | `0x5e23e7` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 657 | `0x5e23e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5e23e7` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5e23e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5e23e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5e23e7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5e23e7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5e23e7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5e23e7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5e23e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5e23e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5e23e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x5e23f0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x5e23f8` | **CALL** | `` | `(ram, 0x4b13c0, 8)` | Direct function call |
| 670 | `0x5e23f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5e23f8` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5e23f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5e23f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5e23f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5e23f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5e23f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5e23f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5e23f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5e23f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5e23f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x5e23fd` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 682 | `0x5e23fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 683 | `0x5e23fd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x5e23fd` | **MULTIEQUAL** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (ram, 0xc1c8f4, 4), (ram, 0xc1c8f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5e23fd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x5e23fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x5e23fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x5e23fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x5e23fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x5e23fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x5e23fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x5e23fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x5e23fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x5e23fd` | **MULTIEQUAL** | `(unique, 0x1000031b, 1)` | `(unique, 0x1000031e, 1), (unique, 0x1000031d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x5e23fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x5e2403` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 697 | `0x5e2403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 698 | `0x5e2403` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x5e2409` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 700 | `0x5e240c` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise OR |
| | | | | | |
| 701 | `0x5e2413` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 702 | `0x5e2413` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 703 | `0x5e2413` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5e2413` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5e2413` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5e2413` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x5e2419` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 708 | `0x5e2419` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 709 | `0x5e2419` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5e2419` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5e2419` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5e2419` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x5e241f` | **CBRANCH** | `` | `(ram, 0x5e2518, 1), (unique, 0x1000031b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x5e2425` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x5e2425` | **MULTIEQUAL** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (ram, 0xc1c8f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x5e2425` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x5e2425` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x5e2425` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x5e2425` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x5e2425` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x5e2425` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x5e2425` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x5e2425` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x5e2425` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 725 | `0x5e2431` | **CALL** | `(unique, 0x1000044b, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 726 | `0x5e2431` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5e2431` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5e2431` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5e2431` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5e2431` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5e2431` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5e2431` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5e2431` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5e2431` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5e2431` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5e2431` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5e2431` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000044b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x5e2438` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 739 | `0x5e2438` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x5e2438` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 741 | `0x5e2438` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 742 | `0x5e2438` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x5e243b` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 744 | `0x5e243b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 745 | `0x5e243b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 746 | `0x5e243b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5e243b` | **INDIRECT** | `(ram, 0xc1c8f4, 4)` | `(ram, 0xc1c8f4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5e243b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x5e2440` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 750 | `0x5e2440` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x5e2440` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |

---

[Next part →](pcode_2.md)
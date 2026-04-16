_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005b25f0`

> **Function:** `FUN_005b25f0` | **Entry:** `0x5b25f0` | **Total ops:** 1008

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005b2090` | `0x5b2090` | — | [method.md](../FUN_005b2090_0x5b2090/method.md) | No |
| `FUN_005b2330` | `0x5b2330` | — | [method.md](../FUN_005b2330_0x5b2330/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float[2] | float[2 | — |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b25f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f045, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5b25fd` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b2605` | **CBRANCH** | `` | `(ram, 0x5b2a8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5b260c` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 4 | `0x5b260c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5b2612` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5b2620` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x5b2620` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b2620` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b2620` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b2620` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b2620` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b2620` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b2620` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b2620` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5b2620` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5b2620` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b2620` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b2620` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b2620` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b2620` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5b2622` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5b262e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5b263a` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 24 | `0x5b263a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x5b263a` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b263a` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b263a` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b263a` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b263a` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b263a` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b263a` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5b263a` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b263a` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b263a` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b263a` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b263a` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b263a` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b263a` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b263a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5b263d` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 41 | `0x5b263d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 42 | `0x5b263d` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b263d` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b263d` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b263d` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b263d` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b263d` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b263d` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b263d` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b263d` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b263d` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b263d` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b263d` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b263d` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b263d` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b263d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5b2645` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f05b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x5b2649` | **CBRANCH** | `` | `(ram, 0x5b26b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5b264b` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 60 | `0x5b264b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x5b264b` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b264b` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b264b` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b264b` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b264b` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b264b` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b264b` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b264b` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b264b` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b264b` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b264b` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b264b` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b264b` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b264b` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b264b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5b265d` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 77 | `0x5b265d` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b265d` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b265d` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b265d` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b265d` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b265d` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b265d` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b265d` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b265d` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b265d` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b265d` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b265d` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b265d` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b265d` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b265d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5b265d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5b265d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5b265d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x5b266f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 96 | `0x5b266f` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5b266f` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b266f` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b266f` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b266f` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b266f` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b266f` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b266f` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5b266f` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b266f` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5b266f` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5b266f` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5b266f` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5b266f` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5b266f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5b266f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5b266f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b266f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x5b2674` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 115 | `0x5b2674` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 116 | `0x5b2674` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5b2674` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5b2674` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5b2674` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5b2674` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5b2674` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5b2674` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5b2674` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5b2681` | **COPY** | `(ram, 0xbc4088, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x5b2686` | **COPY** | `(ram, 0xbc4084, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x5b2690` | **COPY** | `(ram, 0xb6f05b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x5b2697` | **COPY** | `(ram, 0xbc4080, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5b269d` | **COPY** | `(ram, 0xbc407c, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5b26a3` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(ram, 0xb6f988, 4), (const, 0x8, 4)` | Integer addition |
| 130 | `0x5b26a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x5b26a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5b26b2` | **BRANCH** | `` | `(ram, 0x5b26d8, 1)` | Unconditional jump to target address |
| 133 | `0x5b26b2` | **COPY** | `(unique, 0x10000331, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5b26ba` | **FLOAT_MULT** | `(unique, 0x100002bf, 4)` | `(ram, 0xb7cb58, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x5b26c0` | **FLOAT_MULT** | `(unique, 0x100002c3, 4)` | `(unique, 0x100002bf, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x5b26c6` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 137 | `0x5b26c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x5b26c6` | **FLOAT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002c3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 139 | `0x5b26c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5b26cc` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 141 | `0x5b26cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 142 | `0x5b26cc` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5b26cc` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5b26cc` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5b26cc` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5b26cc` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b26cc` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5b26cc` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5b26cc` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5b26cc` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b26cc` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5b26cc` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5b26cc` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5b26cc` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5b26cc` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5b26cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (ram, 0xb6f045, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (ram, 0xb6f05b, 1)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (ram, 0xb6f168, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (ram, 0xb6f988, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (ram, 0xb6f98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (ram, 0xb6f990, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (ram, 0xb6f994, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xbc4074, 4)` | `(unique, 0xa900, 4), (ram, 0xbc4074, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xbc4078, 4)` | `(unique, 0x10000331, 4), (ram, 0xbc4078, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (ram, 0xbc407c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (ram, 0xbc4080, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (ram, 0xbc4084, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5b26d8` | **MULTIEQUAL** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (ram, 0xbc4088, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5b26d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5b26d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5b26d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5b26d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5b26d8` | **COPY** | `(unique, 0x1000032d, 4)` | `(ram, 0xbc4080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x5b26de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 177 | `0x5b26de` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b26de` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5b26de` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5b26de` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5b26de` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5b26de` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5b26de` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5b26de` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5b26de` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5b26de` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5b26de` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5b26de` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5b26de` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5b26de` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5b26de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5b26de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5b26de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5b26de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5b26de` | **COPY** | `(unique, 0x10000329, 4)` | `(ram, 0xb6f990, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x5b26e3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 197 | `0x5b26e9` | **INT2FLOAT** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 198 | `0x5b26ed` | **CBRANCH** | `` | `(ram, 0x5b26f5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x5b26ef` | **FLOAT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x1000008f, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 200 | `0x5b26f5` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 201 | `0x5b26f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x5b26f5` | **MULTIEQUAL** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5b26f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x5b26fc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 205 | `0x5b26fe` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 206 | `0x5b26fe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x5b26fe` | **INT2FLOAT** | `(unique, 0x100000b7, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 208 | `0x5b26fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x5b2701` | **CBRANCH** | `` | `(ram, 0x5b2709, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x5b2703` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x100000b7, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 211 | `0x5b2709` | **MULTIEQUAL** | `(unique, 0x1000009b, 4)` | `(unique, 0x100000b7, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x5b270d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009b, 4), (unique, 0x1000008b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 213 | `0x5b2714` | **CBRANCH** | `` | `(ram, 0x5b28cd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x5b2724` | **FLOAT_DIV** | `(unique, 0x100000ab, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000009b, 4)` | Floating-point division |
| | | | | | |
| 215 | `0x5b272e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000032d, 4), (const, 0x4, 4)` | Integer multiplication |
| 216 | `0x5b272e` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(ram, 0xb6f990, 4), (unique, 0x6a00, 4)` | Integer addition |
| 217 | `0x5b272e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 218 | `0x5b272e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5b2731` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(ram, 0xb6f990, 4), (const, 0x4, 4)` | Integer addition |
| 220 | `0x5b2731` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x5b2731` | **FLOAT_SUB** | `(unique, 0x100000bf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 222 | `0x5b2731` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x5b2734` | **FLOAT_MULT** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bf, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x5b273a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c3, 4), (unique, 0x1000008b, 4)` | Floating-point less-than |
| 225 | `0x5b273a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000c3, 4), (unique, 0x1000008b, 4)` | Floating-point equality comparison |
| | | | | | |
| 226 | `0x5b2740` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x5b2743` | **CBRANCH** | `` | `(ram, 0x5b2770, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x5b2743` | **COPY** | `(unique, 0x10000335, 4)` | `(ram, 0xbc4080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x5b2750` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 230 | `0x5b2750` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x1000032d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x5b2759` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 232 | `0x5b2759` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(ram, 0xb6f990, 4), (unique, 0x6a00, 4)` | Integer addition |
| 233 | `0x5b2759` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 234 | `0x5b2759` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x5b275c` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(ram, 0xb6f990, 4), (const, 0x4, 4)` | Integer addition |
| 236 | `0x5b275c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x5b275c` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 238 | `0x5b275c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x5b275f` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000d7, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x5b2765` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000db, 4), (unique, 0x1000008b, 4)` | Floating-point less-than |
| 241 | `0x5b2765` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000db, 4), (unique, 0x1000008b, 4)` | Floating-point equality comparison |
| | | | | | |
| 242 | `0x5b276b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x5b276e` | **CBRANCH** | `` | `(ram, 0x5b2750, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5b276e` | **COPY** | `(unique, 0x10000339, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x5b2770` | **MULTIEQUAL** | `(ram, 0xbc4080, 4)` | `(unique, 0x10000335, 4), (unique, 0x10000339, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x5b277b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| | | | | | |
| 247 | `0x5b2782` | **CALL** | `` | `(ram, 0x5b2090, 8), (unique, 0x6800, 4), (ram, 0xb6f990, ...` | Direct function call |
| 248 | `0x5b2782` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5b2782` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5b2782` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(unique, 0x100000ab, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5b2782` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5b2782` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5b2782` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5b2782` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5b2782` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5b2782` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5b2782` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5b2782` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5b2782` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5b2782` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5b2782` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5b2782` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5b2782` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5b2782` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5b2782` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5b2782` | **PTRSUB** | `(unique, 0x100002ed, 4)` | `(const, 0x0, 4), (const, 0xbc4080, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x5b2793` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc407c, 4), (const, 0x4, 4)` | Integer multiplication |
| 268 | `0x5b2793` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(ram, 0xb6f994, 4), (unique, 0x6a00, 4)` | Integer addition |
| 269 | `0x5b2793` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 270 | `0x5b2793` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x5b2799` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(ram, 0xb6f994, 4), (const, 0x4, 4)` | Integer addition |
| 272 | `0x5b2799` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x5b2799` | **FLOAT_SUB** | `(unique, 0x10000103, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 274 | `0x5b2799` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x5b279c` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x10000103, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x5b27a2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000107, 4), (unique, 0x1000008b, 4)` | Floating-point less-than |
| 277 | `0x5b27a2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000107, 4), (unique, 0x1000008b, 4)` | Floating-point equality comparison |
| | | | | | |
| 278 | `0x5b27a8` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 279 | `0x5b27ab` | **CBRANCH** | `` | `(ram, 0x5b27d0, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x5b27b0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer addition |
| 281 | `0x5b27b0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xbc407c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x5b27b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 283 | `0x5b27b9` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(ram, 0xb6f994, 4), (unique, 0x6a00, 4)` | Integer addition |
| 284 | `0x5b27b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 285 | `0x5b27b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x5b27bc` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(ram, 0xb6f994, 4), (const, 0x4, 4)` | Integer addition |
| 287 | `0x5b27bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x5b27bc` | **FLOAT_SUB** | `(unique, 0x1000011b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 289 | `0x5b27bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x5b27bf` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000011b, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x5b27c5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011f, 4), (unique, 0x1000008b, 4)` | Floating-point less-than |
| 292 | `0x5b27c5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000011f, 4), (unique, 0x1000008b, 4)` | Floating-point equality comparison |
| | | | | | |
| 293 | `0x5b27cb` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 294 | `0x5b27ce` | **CBRANCH** | `` | `(ram, 0x5b27b0, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x5b27d0` | **MULTIEQUAL** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x5b27db` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 297 | `0x5b27e2` | **CALL** | `` | `(ram, 0x5b2090, 8), (unique, 0x6800, 4), (ram, 0xb6f994, ...` | Direct function call |
| 298 | `0x5b27e2` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5b27e2` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5b27e2` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5b27e2` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5b27e2` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5b27e2` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5b27e2` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5b27e2` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5b27e2` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5b27e2` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5b27e2` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5b27e2` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5b27e2` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5b27e2` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5b27e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5b27e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5b27e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5b27e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5b27e2` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(const, 0x0, 4), (const, 0xbc407c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x5b27f3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc4088, 4), (const, 0x4, 4)` | Integer multiplication |
| 318 | `0x5b27f3` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(ram, 0xb6f98c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 319 | `0x5b27f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 320 | `0x5b27f3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x5b27f9` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(ram, 0xb6f98c, 4), (const, 0x4, 4)` | Integer addition |
| 322 | `0x5b27f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x5b27f9` | **FLOAT_SUB** | `(unique, 0x10000147, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 324 | `0x5b27f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x5b27fc` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000147, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 326 | `0x5b2802` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000014b, 4), (unique, 0x1000008b, 4)` | Floating-point less-than |
| 327 | `0x5b2802` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000014b, 4), (unique, 0x1000008b, 4)` | Floating-point equality comparison |
| | | | | | |
| 328 | `0x5b2808` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x5b280b` | **CBRANCH** | `` | `(ram, 0x5b2830, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x5b2810` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 331 | `0x5b2810` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xbc4088, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x5b2819` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 333 | `0x5b2819` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(ram, 0xb6f98c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 334 | `0x5b2819` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 335 | `0x5b2819` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x5b281c` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(ram, 0xb6f98c, 4), (const, 0x4, 4)` | Integer addition |
| 337 | `0x5b281c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x5b281c` | **FLOAT_SUB** | `(unique, 0x1000015f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 339 | `0x5b281c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x5b281f` | **FLOAT_MULT** | `(unique, 0x10000163, 4)` | `(unique, 0x1000015f, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x5b2825` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000163, 4), (unique, 0x1000008b, 4)` | Floating-point less-than |
| 342 | `0x5b2825` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000163, 4), (unique, 0x1000008b, 4)` | Floating-point equality comparison |
| | | | | | |
| 343 | `0x5b282b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 344 | `0x5b282e` | **CBRANCH** | `` | `(ram, 0x5b2810, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x5b2830` | **MULTIEQUAL** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 346 | `0x5b283b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x5b2840` | **CALL** | `` | `(ram, 0x5b2330, 8), (unique, 0x7600, 4), (ram, 0xb6f98c, ...` | Direct function call |
| 348 | `0x5b2840` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5b2840` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5b2840` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5b2840` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5b2840` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5b2840` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5b2840` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5b2840` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5b2840` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5b2840` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5b2840` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5b2840` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5b2840` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5b2840` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5b2840` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5b2840` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5b2840` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5b2840` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5b2840` | **PTRSUB** | `(unique, 0x100002fd, 4)` | `(const, 0x0, 4), (const, 0xbc4088, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 367 | `0x5b2845` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe0, 4)` | P-code operation |
| | | | | | |
| 368 | `0x5b2849` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 369 | `0x5b2849` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x5b2852` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 371 | `0x5b2852` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 372 | `0x5b285a` | **CALLOTHER** | `(unique, 0x100003ad, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 373 | `0x5b285a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003ad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x5b285c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 375 | `0x5b285c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 376 | `0x5b285c` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5b285c` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5b285c` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5b285c` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5b285c` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5b285c` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5b285c` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5b285c` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5b285c` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5b285c` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5b285c` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5b285c` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5b285c` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5b285c` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x5b285e` | **CALLOTHER** | `(unique, 0x100003b7, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 391 | `0x5b285e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003b7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x5b2860` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 393 | `0x5b2860` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 394 | `0x5b2860` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 395 | `0x5b2860` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5b2860` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5b2860` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5b2860` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5b2860` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5b2860` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5b2860` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5b2860` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5b2860` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5b2860` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5b2860` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5b2860` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5b2860` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5b2860` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5b2860` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x5b2872` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc4084, 4), (const, 0x4, 4)` | Integer multiplication |
| 411 | `0x5b2872` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(ram, 0xb6f988, 4), (unique, 0x6a00, 4)` | Integer addition |
| 412 | `0x5b2872` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 413 | `0x5b2872` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x5b2875` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(ram, 0xb6f988, 4), (const, 0x4, 4)` | Integer addition |
| 415 | `0x5b2875` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x5b2875` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 417 | `0x5b2875` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x5b2878` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 419 | `0x5b287e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000018f, 4), (unique, 0x1000008b, 4)` | Floating-point less-than |
| 420 | `0x5b287e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000018f, 4), (unique, 0x1000008b, 4)` | Floating-point equality comparison |
| | | | | | |
| 421 | `0x5b2884` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 422 | `0x5b2887` | **CBRANCH** | `` | `(ram, 0x5b28b0, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x5b2890` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 424 | `0x5b2890` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0xbc4084, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x5b2899` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 426 | `0x5b2899` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(ram, 0xb6f988, 4), (unique, 0x6a00, 4)` | Integer addition |
| 427 | `0x5b2899` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 428 | `0x5b2899` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x5b289c` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(ram, 0xb6f988, 4), (const, 0x4, 4)` | Integer addition |
| 430 | `0x5b289c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x5b289c` | **FLOAT_SUB** | `(unique, 0x100001a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 432 | `0x5b289c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x5b289f` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001a3, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| | | | | | |
| 434 | `0x5b28a5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a7, 4), (unique, 0x1000008b, 4)` | Floating-point less-than |
| 435 | `0x5b28a5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001a7, 4), (unique, 0x1000008b, 4)` | Floating-point equality comparison |
| | | | | | |
| 436 | `0x5b28ab` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 437 | `0x5b28ae` | **CBRANCH** | `` | `(ram, 0x5b2890, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x5b28b0` | **MULTIEQUAL** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x5b28c0` | **CALL** | `` | `(ram, 0x5b2330, 8), (unique, 0x100002dd, 4), (ram, 0xb6f9...` | Direct function call |
| 440 | `0x5b28c0` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5b28c0` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5b28c0` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5b28c0` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5b28c0` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5b28c0` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5b28c0` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5b28c0` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5b28c0` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5b28c0` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5b28c0` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5b28c0` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5b28c0` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5b28c0` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5b28c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5b28c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5b28c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5b28c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5b28c0` | **PTRSUB** | `(unique, 0x100002dd, 4)` | `(const, 0x0, 4), (const, 0xbc4074, 4)` | Pointer subtraction or struct field offset access |
| 459 | `0x5b28c0` | **PTRSUB** | `(unique, 0x100002f5, 4)` | `(const, 0x0, 4), (const, 0xbc4084, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 460 | `0x5b28c8` | **BRANCH** | `` | `(ram, 0x5b29e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 461 | `0x5b28d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 462 | `0x5b28d7` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5b28d7` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5b28d7` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5b28d7` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5b28d7` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5b28d7` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5b28d7` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5b28d7` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5b28d7` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5b28d7` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5b28d7` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5b28d7` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5b28d7` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5b28d7` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5b28d7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5b28d7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5b28d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5b28d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x5b28dc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 481 | `0x5b28e5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100002b2, 4), (const, 0x1, 4)` | Integer addition |
| 482 | `0x5b28e5` | **INT_MULT** | `(unique, 0x100002b2, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 483 | `0x5b28f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 484 | `0x5b28f1` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5b28f1` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5b28f1` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5b28f1` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5b28f1` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5b28f1` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5b28f1` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5b28f1` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5b28f1` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5b28f1` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5b28f1` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5b28f1` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(unique, 0x7100, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5b28f1` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5b28f1` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5b28f1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5b28f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5b28f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5b28f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x5b28f6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 503 | `0x5b28ff` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100002b6, 4), (const, 0x1, 4)` | Integer addition |
| 504 | `0x5b28ff` | **INT_MULT** | `(unique, 0x100002b6, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 505 | `0x5b290b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 506 | `0x5b290b` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5b290b` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5b290b` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5b290b` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5b290b` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5b290b` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5b290b` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5b290b` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5b290b` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5b290b` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5b290b` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(unique, 0x7100, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5b290b` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5b290b` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5b290b` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5b290b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5b290b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5b290b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5b290b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x5b2916` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 525 | `0x5b2916` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0xfffffffd, 4)` | Integer addition |
| | | | | | |
| 526 | `0x5b2925` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 527 | `0x5b2925` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5b2925` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5b2925` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5b2925` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5b2925` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5b2925` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5b2925` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5b2925` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5b2925` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5b2925` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5b2925` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5b2925` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5b2925` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5b2925` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(unique, 0x6f00, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5b2925` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5b2925` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5b2925` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5b2925` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x5b2934` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 546 | `0x5b2934` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0xfffffffd, 4)` | Integer addition |
| | | | | | |
| 547 | `0x5b293b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| | | | | | |
| 548 | `0x5b2948` | **CALL** | `` | `(ram, 0x5b2090, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 549 | `0x5b2948` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5b2948` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5b2948` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5b2948` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5b2948` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5b2948` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5b2948` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5b2948` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5b2948` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5b2948` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5b2948` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5b2948` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5b2948` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(unique, 0x6f00, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5b2948` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5b2948` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5b2948` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5b2948` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5b2948` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5b2948` | **PTRSUB** | `(unique, 0x100002f1, 4)` | `(const, 0x0, 4), (const, 0xbc4080, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 568 | `0x5b295d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 569 | `0x5b2964` | **CALL** | `` | `(ram, 0x5b2090, 8), (unique, 0x6800, 4), (ram, 0xb6f994, ...` | Direct function call |
| 570 | `0x5b2964` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5b2964` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5b2964` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5b2964` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5b2964` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5b2964` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5b2964` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5b2964` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5b2964` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5b2964` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5b2964` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5b2964` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5b2964` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5b2964` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5b2964` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5b2964` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5b2964` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5b2964` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5b2964` | **PTRSUB** | `(unique, 0x100002e9, 4)` | `(const, 0x0, 4), (const, 0xbc407c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 589 | `0x5b297a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 590 | `0x5b297f` | **CALL** | `` | `(ram, 0x5b2330, 8), (unique, 0x7600, 4), (ram, 0xb6f98c, ...` | Direct function call |
| 591 | `0x5b297f` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5b297f` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5b297f` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5b297f` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5b297f` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5b297f` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5b297f` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5b297f` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5b297f` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5b297f` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5b297f` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5b297f` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5b297f` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5b297f` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5b297f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5b297f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5b297f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5b297f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5b297f` | **PTRSUB** | `(unique, 0x10000301, 4)` | `(const, 0x0, 4), (const, 0xbc4088, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 610 | `0x5b2984` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe0, 4)` | P-code operation |
| | | | | | |
| 611 | `0x5b2988` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 612 | `0x5b2988` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 613 | `0x5b2998` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 614 | `0x5b2998` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 615 | `0x5b29a0` | **CALLOTHER** | `(unique, 0x10000365, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 616 | `0x5b29a0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000365, 10)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x5b29a2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 618 | `0x5b29a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 619 | `0x5b29a2` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5b29a2` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5b29a2` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5b29a2` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5b29a2` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5b29a2` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5b29a2` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5b29a2` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5b29a2` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5b29a2` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5b29a2` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5b29a2` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5b29a2` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5b29a2` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 633 | `0x5b29a4` | **CALLOTHER** | `(unique, 0x1000036f, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 634 | `0x5b29a4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000036f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x5b29a6` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 636 | `0x5b29a6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 637 | `0x5b29a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 638 | `0x5b29a6` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5b29a6` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5b29a6` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5b29a6` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5b29a6` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5b29a6` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5b29a6` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5b29a6` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5b29a6` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5b29a6` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5b29a6` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5b29a6` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5b29a6` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5b29a6` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5b29a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x5b29b8` | **CALL** | `` | `(ram, 0x5b2330, 8), (unique, 0x100002e1, 4), (ram, 0xb6f9...` | Direct function call |
| 654 | `0x5b29b8` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5b29b8` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5b29b8` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5b29b8` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5b29b8` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5b29b8` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5b29b8` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5b29b8` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5b29b8` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5b29b8` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5b29b8` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5b29b8` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5b29b8` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5b29b8` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5b29b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5b29b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5b29b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5b29b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5b29b8` | **PTRSUB** | `(unique, 0x100002e1, 4)` | `(const, 0x0, 4), (const, 0xbc4074, 4)` | Pointer subtraction or struct field offset access |
| 673 | `0x5b29b8` | **PTRSUB** | `(unique, 0x100002f9, 4)` | `(const, 0x0, 4), (const, 0xbc4084, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 674 | `0x5b29c2` | **COPY** | `(ram, 0xb6f168, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x5b29cc` | **COPY** | `(ram, 0xbc4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x5b29d1` | **COPY** | `(ram, 0xbc407c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x5b29d6` | **COPY** | `(ram, 0xbc4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x5b29db` | **COPY** | `(ram, 0xbc4084, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 679 | `0x5b29e0` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 680 | `0x5b29e0` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 681 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (ram, 0xb6f045, 1)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (ram, 0xb6f05b, 1)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (ram, 0xb6f168, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (ram, 0xb6f988, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (ram, 0xb6f98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (ram, 0xb6f990, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (ram, 0xb6f994, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (ram, 0xb7cb58, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (ram, 0xbc4074, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (ram, 0xbc4078, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (ram, 0xbc407c, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (ram, 0xbc4080, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (ram, 0xbc4084, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x5b29e0` | **MULTIEQUAL** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (ram, 0xbc4088, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x5b29e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x5b29e0` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| 697 | `0x5b29e0` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x5b29e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 699 | `0x5b29e4` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 700 | `0x5b29e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x5b29ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 702 | `0x5b29ea` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5b29ea` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5b29ea` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5b29ea` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5b29ea` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5b29ea` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5b29ea` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5b29ea` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5b29ea` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5b29ea` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5b29ea` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5b29ea` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5b29ea` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5b29ea` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 716 | `0x5b29ec` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 717 | `0x5b29ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 718 | `0x5b29ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x5b29ef` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 720 | `0x5b29ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 721 | `0x5b29ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x5b29f2` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 723 | `0x5b29f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 724 | `0x5b29f2` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5b29f2` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5b29f2` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5b29f2` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5b29f2` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5b29f2` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5b29f2` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5b29f2` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5b29f2` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5b29f2` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5b29f2` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5b29f2` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5b29f2` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5b29f2` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5b29f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x5b29f5` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 740 | `0x5b29f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 741 | `0x5b29f5` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5b29f5` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5b29f5` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5b29f5` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5b29f5` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5b29f5` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5b29f5` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5b29f5` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5b29f5` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5b29f5` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5b29f5` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5b29f5` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5b29f5` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5b29f5` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5b29f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x5b29f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 757 | `0x5b29fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 758 | `0x5b29fa` | **FLOAT_SUB** | `(unique, 0x1000023f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 759 | `0x5b2a07` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 760 | `0x5b2a07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x5b2a07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x5b2a0a` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 763 | `0x5b2a0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 764 | `0x5b2a0a` | **FLOAT_SUB** | `(unique, 0x1000024b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 765 | `0x5b2a0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 766 | `0x5b2a11` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 767 | `0x5b2a11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x5b2a11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x5b2a18` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 770 | `0x5b2a18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x5b2a18` | **FLOAT_SUB** | `(unique, 0x10000257, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 772 | `0x5b2a18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x5b2a1b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100002...` | Store value to memory address |
| 774 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5b2a1b` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 788 | `0x5b2a1d` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 789 | `0x5b2a1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 790 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xb6f045, 1)` | `(ram, 0xb6f045, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xb6f05b, 1)` | `(ram, 0xb6f05b, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xb6f168, 4)` | `(ram, 0xb6f168, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xb6f988, 4)` | `(ram, 0xb6f988, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xb6f98c, 4)` | `(ram, 0xb6f98c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xb6f990, 4)` | `(ram, 0xb6f990, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xb6f994, 4)` | `(ram, 0xb6f994, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xb7cb58, 4)` | `(ram, 0xb7cb58, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xbc4074, 4)` | `(ram, 0xbc4074, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xbc4078, 4)` | `(ram, 0xbc4078, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xbc407c, 4)` | `(ram, 0xbc407c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xbc4080, 4)` | `(ram, 0xbc4080, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xbc4084, 4)` | `(ram, 0xbc4084, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5b2a1d` | **INDIRECT** | `(ram, 0xbc4088, 4)` | `(ram, 0xbc4088, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)
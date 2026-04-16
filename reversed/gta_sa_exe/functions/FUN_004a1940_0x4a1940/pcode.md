_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004a1940`

> **Function:** `FUN_004a1940` | **Entry:** `0x4a1940` | **Total ops:** 1892

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8ec0` | `0x4a8ec0` | — | [method.md](../FUN_004a8ec0_0x4a8ec0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004a13b0` | `0x4a13b0` | — | [method.md](../FUN_004a13b0_0x4a13b0/method.md) | No |
| `FUN_004a9440` | `0x4a9440` | — | [method.md](../FUN_004a9440_0x4a9440/method.md) | No |
| `FUN_004aa8c0` | `0x4aa8c0` | — | [method.md](../FUN_004aa8c0_0x4aa8c0/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_004a9460` | `0x4a9460` | — | [method.md](../FUN_004a9460_0x4a9460/method.md) | No |
| `FUN_004a4a80` | `0x4a4a80` | — | [method.md](../FUN_004a4a80_0x4a4a80/method.md) | No |
| `FUN_007ed9b0` | `0x7ed9b0` | — | [method.md](../FUN_007ed9b0_0x7ed9b0/method.md) | No |
| `FUN_004a1780` | `0x4a1780` | — | [method.md](../FUN_004a1780_0x4a1780/method.md) | No |
| `thunk_FUN_004059d7` | `0x4a1600` | — | [method.md](../thunk_FUN_004059d7_0x4a1600/method.md) | No |
| `FUN_004a1410` | `0x4a1410` | — | [method.md](../FUN_004a1410_0x4a1410/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a194a` | **INT_ADD** | `(unique, 0x100009fe, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x4a194a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4a1953` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8ec0, 8)` | Direct function call |
| 3 | `0x4a1953` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4a1953` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4a1953` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4a1953` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4a1953` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4a1953` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4a1953` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4a1953` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4a1953` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4a1953` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4a1953` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100009f6, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4a1953` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4a1953` | **COPY** | `(unique, 0x100009f6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4a1958` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x4a195a` | **CBRANCH** | `` | `(ram, 0x4a21c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4a1960` | **INT_ADD** | `(unique, 0x10000a02, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 61 | `0x4a1960` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x4a1960` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4a1964` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x4a196c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8ec0, 8)` | Direct function call |
| 65 | `0x4a196c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4a196c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4a196c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4a196c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4a196c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4a196c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4a196c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4a196c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4a196c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4a196c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4a196c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100009fa, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4a196c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4a196c` | **COPY** | `(unique, 0x100009fa, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x4a1971` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x4a1973` | **CBRANCH** | `` | `(ram, 0x4a21c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x4a1984` | **INT_ADD** | `(unique, 0x10000a06, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 124 | `0x4a1984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4a1984` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 126 | `0x4a1984` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4a1984` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4a1984` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4a1984` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4a1984` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4a1984` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4a1984` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4a1984` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4a1984` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4a1984` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4a1984` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4a1984` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4a1984` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4a1991` | **INT_ADD** | `(unique, 0x10000a0a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 183 | `0x4a1991` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x4a1991` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 185 | `0x4a1991` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4a1991` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4a1991` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4a1991` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4a1991` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4a1991` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4a1991` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4a1991` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4a1991` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4a1991` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4a1991` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4a1991` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4a1991` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x4a199d` | **INT_ADD** | `(unique, 0x10000a0e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 242 | `0x4a199d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x4a199d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 244 | `0x4a199d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4a199d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4a199d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4a199d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4a199d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4a199d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4a199d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4a199d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4a199d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4a199d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4a199d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4a199d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4a199d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x4a19a6` | **CALL** | `` | `(ram, 0x4a13b0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 301 | `0x4a19a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4a19a6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4a19a6` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4a19a6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4a19a6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4a19a6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4a19a6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4a19a6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4a19a6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4a19a6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4a19a6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4a19a6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x4a19b2` | **INT_ADD** | `(unique, 0x10000a12, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 357 | `0x4a19b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x4a19b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x4a19b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 360 | `0x4a19b7` | **INT_ADD** | `(unique, 0x10000a16, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 361 | `0x4a19b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x4a19bd` | **INT_NOTEQUAL** | `(unique, 0x10000908, 1)` | `(unique, 0x10000900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 363 | `0x4a19c3` | **CBRANCH** | `` | `(ram, 0x4a21bd, 1), (unique, 0x10000908, 1)` | Conditional branch based on boolean condition |
| 364 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000900, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000904, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000909, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000090d, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000911, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000915, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000919, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000091d, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000921, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000925, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000929, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000092d, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000931, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000935, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000939, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000093d, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000941, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000945, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000949, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000094d, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000951, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000955, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000959, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000095d, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000961, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000965, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000969, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000096d, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000971, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000975, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000979, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000097d, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000981, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000985, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000989, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000098a, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000098b, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000098c, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000098d, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000991, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000995, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x10000999, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x1000099d, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009a1, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009a5, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009a9, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009ad, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009ae, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009af, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009b3, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009b7, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009bb, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009bc, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009bd, 1)` | `(stack, 0xffffffffffffffd6, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009be, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009c2, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x4a19c3` | **MULTIEQUAL** | `(unique, 0x100009c6, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x4a19d0` | **INT_ADD** | `(unique, 0x10000a1a, 4)` | `(unique, 0x10000900, 4), (const, 0x37, 4)` | Integer addition |
| 422 | `0x4a19d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x4a19d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x4a19d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 425 | `0x4a19d5` | **CBRANCH** | `` | `(ram, 0x4a1a0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x4a19dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9440, 8)` | Direct function call |
| 427 | `0x4a19dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000909, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4a19dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x1000090d, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4a19dc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10000911, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4a19dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000915, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4a19dc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000919, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4a19dc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x1000091d, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4a19dc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000921, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4a19dc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000925, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4a19dc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000929, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4a19dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000092d, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4a19dc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000931, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000935, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000939, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000093d, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000941, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000904, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000945, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000949, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x1000094d, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000951, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000955, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000959, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x1000095d, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000961, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000965, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000969, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x1000096d, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000971, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000975, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000979, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x1000097d, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000981, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000985, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(unique, 0x10000989, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(unique, 0x1000098a, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x1000098b, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(unique, 0x1000098c, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000098d, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000991, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000995, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000999, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000099d, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100009a1, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100009a5, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100009a9, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100009ad, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(unique, 0x100009ae, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100009af, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100009b3, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100009b7, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(unique, 0x100009bb, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(unique, 0x100009bc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(unique, 0x100009bd, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100009be, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100009c2, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4a19dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100009c6, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x4a19e7` | **CALL** | `` | `(ram, 0x4aa8c0, 8), (register, 0x0, 4)` | Direct function call |
| 484 | `0x4a19e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4a19e7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4a19e7` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4a19e7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4a19e7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4a19e7` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4a19e7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4a19e7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4a19e7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4a19e7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4a19e7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4a19e7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x4a19ef` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000900, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 541 | `0x4a19f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 542 | `0x4a19f8` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 543 | `0x4a19f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4a19f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4a19f8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x4a19f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4a19f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4a19f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4a19f8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4a19f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4a19f8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4a19f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4a19f8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4a19f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x4a1a06` | **CALL** | `` | `(ram, 0x4a9460, 8), (register, 0x0, 4)` | Direct function call |
| 600 | `0x4a1a06` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4a1a06` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4a1a06` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4a1a06` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4a1a06` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4a1a06` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4a1a06` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4a1a06` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4a1a06` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4a1a06` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4a1a06` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4a1a06` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 656 | `0x4a1a0b` | **BRANCH** | `` | `(ram, 0x4a1a24, 1)` | Unconditional jump to target address |
| | | | | | |
| 657 | `0x4a1a0d` | **INT_ADD** | `(unique, 0x10000a1e, 4)` | `(unique, 0x10000900, 4), (const, 0x10, 4)` | Integer addition |
| 658 | `0x4a1a0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x4a1a10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 660 | `0x4a1a16` | **INT_ADD** | `(unique, 0x10000a22, 4)` | `(unique, 0x10000900, 4), (const, 0x14, 4)` | Integer addition |
| 661 | `0x4a1a16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 662 | `0x4a1a16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x4a1a1d` | **INT_ADD** | `(unique, 0x10000a26, 4)` | `(unique, 0x10000900, 4), (const, 0x18, 4)` | Integer addition |
| 664 | `0x4a1a1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x4a1a1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x4a1a24` | **INT_ADD** | `(unique, 0x10000a2a, 4)` | `(unique, 0x10000900, 4), (const, 0xc, 4)` | Integer addition |
| 667 | `0x4a1a24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 668 | `0x4a1a24` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (unique, 0x10000909, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x1000090d, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x10000911, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x10000915, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x10000919, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x1000091d, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (unique, 0x10000921, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x10000925, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x10000935, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x10000939, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x1000093d, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x10000941, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x10000904, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x10000945, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x10000949, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (unique, 0x1000094d, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x10000951, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x10000955, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x10000959, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0x1000095d, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x10000961, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x10000965, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x10000969, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x1000096d, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000971, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10000975, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10000979, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x1000097d, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10000981, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10000985, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (unique, 0x10000989, 1)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (unique, 0x1000098a, 1)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (unique, 0x1000098b, 1)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (unique, 0x1000098c, 1)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x1000098d, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000991, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000995, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10000999, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x1000099d, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x100009a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x100009a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x100009a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (unique, 0x100009ad, 1)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (unique, 0x100009ae, 1)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x100009af, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x100009b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x100009b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (unique, 0x100009bb, 1)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (unique, 0x100009bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (unique, 0x100009bd, 1)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100009be, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100009c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x4a1a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100009c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x4a1a24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x4a1a27` | **INT_ADD** | `(unique, 0x10000a2e, 4)` | `(unique, 0x10000900, 4), (const, 0x28, 4)` | Integer addition |
| 726 | `0x4a1a27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 727 | `0x4a1a27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x4a1a2a` | **INT_ADD** | `(unique, 0x10000a32, 4)` | `(unique, 0x10000900, 4), (const, 0x8, 4)` | Integer addition |
| 729 | `0x4a1a2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 730 | `0x4a1a2a` | **FLOAT_DIV** | `(unique, 0x100000e9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 731 | `0x4a1a2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x4a1a2d` | **INT_ADD** | `(unique, 0x10000a36, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 733 | `0x4a1a2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 734 | `0x4a1a2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x4a1a30` | **INT_ADD** | `(unique, 0x10000a3a, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 736 | `0x4a1a30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 737 | `0x4a1a30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x4a1a33` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 739 | `0x4a1a3b` | **INT_ADD** | `(unique, 0x10000a3e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 740 | `0x4a1a3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x4a1a3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x4a1a49` | **CALL** | `` | `(ram, 0x4a4a80, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 743 | `0x4a1a49` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4a1a49` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4a1a49` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4a1a49` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4a1a49` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4a1a49` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4a1a49` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4a1a49` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4a1a49` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4a1a49` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4a1a49` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4a1a49` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 799 | `0x4a1a53` | **CALL** | `(unique, 0x10000a42, 4)` | `(ram, 0x4a9440, 8)` | Direct function call |
| 800 | `0x4a1a53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4a1a53` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4a1a53` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4a1a53` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4a1a53` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4a1a53` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4a1a53` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4a1a53` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4a1a53` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4a1a53` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4a1a53` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x4a1a53` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x4a1a53` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x4a1a5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 858 | `0x4a1a5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 859 | `0x4a1a62` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000a46, 4), (const, 0x20003, 4)` | Bitwise OR |
| 860 | `0x4a1a62` | **CAST** | `(unique, 0x10000a46, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x4a1a68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 862 | `0x4a1a68` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x4a1a68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 864 | `0x4a1a6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 865 | `0x4a1a6b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x4a1a6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 867 | `0x4a1a6e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3f800000...` | Store value to memory address |
| 868 | `0x4a1a6e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 869 | `0x4a1a71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 870 | `0x4a1a71` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x4a1a71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 872 | `0x4a1a74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 873 | `0x4a1a74` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x4a1a74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 875 | `0x4a1a77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 876 | `0x4a1a77` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4a1a77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 878 | `0x4a1a7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 879 | `0x4a1a7a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4a1a7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 881 | `0x4a1a7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 882 | `0x4a1a7d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x4a1a7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 884 | `0x4a1a80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 885 | `0x4a1a80` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4a1a80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 887 | `0x4a1a83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 888 | `0x4a1a83` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4a1a83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 890 | `0x4a1a86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 891 | `0x4a1a86` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4a1a86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 893 | `0x4a1a89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 894 | `0x4a1a89` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4a1a89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 896 | `0x4a1a8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 897 | `0x4a1a8c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x4a1a8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 899 | `0x4a1a8c` | **CAST** | `(unique, 0x10000a4a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)
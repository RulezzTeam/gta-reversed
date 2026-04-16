# P-code Listing: `FUN_0045ca76`

> **Function:** `FUN_0045ca76` | **Entry:** `0x45ca76` | **Total ops:** 448

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059b9f0` | `0x59b9f0` | — | [method.md](../FUN_0059b9f0_0x59b9f0/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_0045af40` | `0x45af40` | — | [method.md](../FUN_0045af40_0x45af40/method.md) | No |
| `FUN_0059adf0` | `0x59adf0` | — | [method.md](../FUN_0059adf0_0x59adf0/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00609650` | `0x609650` | — | [method.md](../FUN_00609650_0x609650/method.md) | No |
| `FUN_0045b4d0` | `0x45b4d0` | — | [method.md](../FUN_0045b4d0_0x45b4d0/method.md) | No |
| `FUN_005e3990` | `0x5e3990` | — | [method.md](../FUN_005e3990_0x5e3990/method.md) | No |
| `FUN_005e5ed0` | `0x5e5ed0` | — | [method.md](../FUN_005e5ed0_0x5e5ed0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| uint | uint | — |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45ca78` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837a53, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x45ca7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x45ca89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x45ca9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x45ca9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x45caa0` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 6 | `0x45caa2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x45caa4` | **CBRANCH** | `` | `(ram, 0x45ccee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x45caa4` | **COPY** | `(unique, 0x1000019f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x45caaa` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| 10 | `0x45caaa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x45caaa` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x45caaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x45cab3` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x45cab7` | **INT2FLOAT** | `(unique, 0x1000008b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 15 | `0x45cabb` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x45cabf` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x1000008b, 4), (const, 0x3cc8f5c3, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x45cac5` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 18 | `0x45cac5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 19 | `0x45cac5` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x45cac5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45cac5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x45cac5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x45cacb` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| 24 | `0x45cacb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x45cacb` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x45cacb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x45cad3` | **INT2FLOAT** | `(unique, 0x10000097, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 28 | `0x45cad7` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(unique, 0x10000097, 4), (const, 0x3cc8f5c3, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x45cadd` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 30 | `0x45cadd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 31 | `0x45cadd` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x45cadd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45cadd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x45cadd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x45cae3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x45caeb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x45caf2` | **CALL** | `` | `(ram, 0x59b9f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 38 | `0x45caf2` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x45caf2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x45caf2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x45caf2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x45caf2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x45caf2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000019f, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x45caf2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x45caf2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x45caf7` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x45caf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x45caf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x45caff` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 50 | `0x45caff` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x45caff` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x45caff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x45caff` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x45caff` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x45caff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x45caff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x45caff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x45cb0a` | **FLOAT_SUB** | `(unique, 0x100000af, 4)` | `(const, 0x3f800000, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x45cb16` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 60 | `0x45cb16` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 61 | `0x45cb21` | **CALL** | `` | `(ram, 0x45af40, 8), (unique, 0x100000af, 4)` | Direct function call |
| 62 | `0x45cb21` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x45cb21` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x45cb21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x45cb21` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x45cb21` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x45cb21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x45cb21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x45cb21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x45cb32` | **CALL** | `` | `(ram, 0x45af40, 8), (stack, 0x4, 4)` | Direct function call |
| 71 | `0x45cb32` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x45cb32` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x45cb32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x45cb32` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x45cb32` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x45cb32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x45cb32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x45cb32` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x45cb37` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x45cb40` | **CALL** | `` | `(ram, 0x59adf0, 8), (unique, 0x7600, 4)` | Direct function call |
| 81 | `0x45cb40` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x45cb40` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x45cb40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x45cb40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x45cb40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x45cb40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x45cb40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x45cb40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x45cb48` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x45cb4d` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x7600, 4)` | Direct function call |
| 91 | `0x45cb4d` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x45cb4d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x45cb4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x45cb4d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x45cb4d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x45cb4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x45cb4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x45cb4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x45cb52` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| 100 | `0x45cb52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x45cb52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 102 | `0x45cb52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x45cb55` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 104 | `0x45cb55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x45cb5b` | **CBRANCH** | `` | `(ram, 0x45cbc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x45cb5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x45cb60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x45cb62` | **CBRANCH** | `` | `(ram, 0x45cb6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x45cb65` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 110 | `0x45cb65` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x45cb65` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x45cb65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x45cb65` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x45cb65` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x45cb65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x45cb65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x45cb65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x45cb6a` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| 119 | `0x45cb6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x45cb6a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x45cb6a` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x45cb6a` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x45cb6a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x45cb6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x45cb6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x45cb6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x45cb6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x45cb6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x45cb6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x45cb74` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 131 | `0x45cb74` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000017f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 132 | `0x45cb74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c7, 4)` | Load value from memory address |
| 133 | `0x45cb74` | **PTRSUB** | `(unique, 0x1000017f, 4)` | `(const, 0x0, 4), (const, 0x97f67c, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x45cb74` | **CAST** | `(unique, 0x100001c7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x45cb7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x45cb7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x45cb7e` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 138 | `0x45cb7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 139 | `0x45cb7e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 140 | `0x45cb7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x45cb7e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x45cb82` | **CBRANCH** | `` | `(ram, 0x45cb88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x45cb84` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x45cb86` | **BRANCH** | `` | `(ram, 0x45cb92, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x45cb88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 146 | `0x45cb8a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 147 | `0x45cb90` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 148 | `0x45cb92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x45cb92` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x45cb94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 151 | `0x45cb94` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x45cb94` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x45cb94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x45cb97` | **CBRANCH** | `` | `(ram, 0x45cbe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x45cb9c` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 156 | `0x45cb9c` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x45cb9c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x45cb9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x45cb9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x45cb9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x45cb9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x45cb9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x45cb9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x45cba1` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| 165 | `0x45cba1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x45cba1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 167 | `0x45cba1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x45cba4` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 169 | `0x45cba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x45cba4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x45cbaa` | **CBRANCH** | `` | `(ram, 0x45cbb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x45cbac` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 173 | `0x45cbb1` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 174 | `0x45cbb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 175 | `0x45cbb1` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x45cbb1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x45cbb1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x45cbb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x45cbb7` | **BRANCH** | `` | `(ram, 0x45cbe0, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x45cbb9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 181 | `0x45cbbe` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 182 | `0x45cbbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 183 | `0x45cbbe` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x45cbbe` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x45cbbe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x45cbbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x45cbc4` | **BRANCH** | `` | `(ram, 0x45cbe0, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x45cbc6` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 189 | `0x45cbc6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x45cbc6` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 191 | `0x45cbc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 192 | `0x45cbc6` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x45cbc6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x45cbc6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x45cbc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x45cbd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x45cbd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x45cbd5` | **CBRANCH** | `` | `(ram, 0x45cbdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x45cbd8` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 200 | `0x45cbd8` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x45cbd8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x45cbd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x45cbd8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x45cbd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x45cbd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x45cbd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x45cbd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x45cbdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 209 | `0x45cbdd` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x45cbdd` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x45cbdd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x45cbdd` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x45cbdd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x45cbdd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x45cbdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x45cbdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x45cbdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x45cbdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x45cbdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x45cbe0` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x1c, 4), (const, 0x2e, 4)` | Integer addition |
| 221 | `0x45cbe0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x45cbe0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 223 | `0x45cbe0` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x45cbe0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x45cbe0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x45cbe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x45cbe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x45cbe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x45cbe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x45cbe0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x45cbe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x45cbe4` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 233 | `0x45cbe4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 234 | `0x45cbe4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 235 | `0x45cbe4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x45cbea` | **CBRANCH** | `` | `(ram, 0x45cc07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x45cbee` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 238 | `0x45cbee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 239 | `0x45cbee` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x45cbee` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x45cbee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x45cbee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x45cbf4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 244 | `0x45cbf4` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x45cbf4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x45cbf4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x45cbf4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x45cbf4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x45cbf4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x45cbf4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x45cbf4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x45cbfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x45cbfe` | **CBRANCH** | `` | `(ram, 0x45cc07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x45cc02` | **CALL** | `` | `(ram, 0x609650, 8)` | Direct function call |
| 255 | `0x45cc02` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x45cc02` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x45cc02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x45cc02` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x45cc02` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x45cc02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x45cc02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x45cc02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x45cc07` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x1c, 4), (const, 0x31, 4)` | Integer addition |
| 264 | `0x45cc07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x45cc07` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 266 | `0x45cc07` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x45cc07` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x45cc07` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x45cc07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x45cc07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x45cc07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x45cc07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x45cc07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x45cc07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x45cc0b` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 276 | `0x45cc0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x45cc0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x45cc0e` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Left bit shift |
| | | | | | |
| 279 | `0x45cc11` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 280 | `0x45cc13` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 281 | `0x45cc1a` | **INT_XOR** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 282 | `0x45cc1c` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 283 | `0x45cc1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 284 | `0x45cc1c` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x45cc1c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x45cc1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x45cc1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x45cc1f` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x1c, 4), (const, 0x31, 4)` | Integer addition |
| 289 | `0x45cc1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x45cc1f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 291 | `0x45cc1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x45cc23` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1d, 4)` | Left bit shift |
| | | | | | |
| 293 | `0x45cc28` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Bitwise exclusive OR |
| | | | | | |
| 294 | `0x45cc2a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40000000, 4)` | Bitwise AND |
| | | | | | |
| 295 | `0x45cc2f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Bitwise exclusive OR |
| | | | | | |
| 296 | `0x45cc31` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 297 | `0x45cc31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 298 | `0x45cc31` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x45cc31` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x45cc31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x45cc31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x45cc34` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x1c, 4), (const, 0x31, 4)` | Integer addition |
| 303 | `0x45cc34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x45cc34` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 305 | `0x45cc34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x45cc38` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x1c, 4), (const, 0x31, 4)` | Integer addition |
| 307 | `0x45cc38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x45cc38` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 309 | `0x45cc38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x45cc3c` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Left bit shift |
| | | | | | |
| 311 | `0x45cc3f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 312 | `0x45cc41` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 313 | `0x45cc47` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1d, 4)` | Left bit shift |
| | | | | | |
| 314 | `0x45cc4a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 315 | `0x45cc4c` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 316 | `0x45cc4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 317 | `0x45cc4c` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x45cc4c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x45cc4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x45cc4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x45cc4f` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x1c, 4), (const, 0x30, 4)` | Integer addition |
| 322 | `0x45cc4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x45cc4f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 324 | `0x45cc4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x45cc57` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 326 | `0x45cc5b` | **INT2FLOAT** | `(unique, 0x10000129, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 327 | `0x45cc60` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000129, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 328 | `0x45cc66` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(stack, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 329 | `0x45cc66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 330 | `0x45cc66` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x45cc66` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x45cc66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x45cc66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x45cc6c` | **CALL** | `` | `(ram, 0x45b4d0, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 335 | `0x45cc6c` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x45cc6c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x45cc6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x45cc6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x45cc6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x45cc6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x45cc6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x45cc6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x45cc78` | **CALL** | `` | `(ram, 0x5e3990, 8), (const, 0xffffffff, 4)` | Direct function call |
| 344 | `0x45cc78` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x45cc78` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x45cc78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x45cc78` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x45cc78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x45cc78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x45cc78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x45cc78` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x45cc7d` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(register, 0x1c, 4), (const, 0x2c, 4)` | Integer addition |
| 353 | `0x45cc7d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x45cc7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x45cc81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 356 | `0x45cc86` | **CBRANCH** | `` | `(ram, 0x45ccac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x45cc88` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 358 | `0x45cc8e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 359 | `0x45cc8e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000017b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 360 | `0x45cc8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 361 | `0x45cc8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 362 | `0x45cc8e` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 363 | `0x45cc96` | **CBRANCH** | `` | `(ram, 0x45cca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x45cc9b` | **CALL** | `` | `(ram, 0x5e5ed0, 8), (register, 0x0, 4)` | Direct function call |
| 365 | `0x45cc9b` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x45cc9b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x45cc9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x45cc9b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x45cc9b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x45cc9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x45cc9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x45cc9b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x45cca0` | **BRANCH** | `` | `(ram, 0x45ccac, 1)` | Unconditional jump to target address |
| | | | | | |
| 374 | `0x45cca4` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 375 | `0x45cca4` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x45cca4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x45cca4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x45cca4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x45cca4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x45cca4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x45cca4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x45cca4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x45ccac` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x45ccac` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x45ccac` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x45ccac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x45ccac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x45ccac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x45ccac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x45ccac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x45ccb2` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(stack, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 392 | `0x45ccb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb72914, 1)` | Store value to memory address |
| 393 | `0x45ccb2` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x45ccb2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x45ccb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x45ccb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x45ccb5` | **CALL** | `` | `(ram, 0x563280, 8), (stack, 0x4, 4)` | Direct function call |
| 398 | `0x45ccb5` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x45ccb5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x45ccb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x45ccb5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x45ccb5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x45ccb5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x45ccb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x45ccb5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x45ccbb` | **CALL** | `` | `(ram, 0x563220, 8), (stack, 0x4, 4)` | Direct function call |
| 407 | `0x45ccbb` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x45ccbb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x45ccbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x45ccbb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x45ccbb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x45ccbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x45ccbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x45ccbb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x45ccc7` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 416 | `0x45ccce` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 417 | `0x45ccce` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x45ccce` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x45ccce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x45ccce` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x45ccce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x45ccce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x45ccce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x45ccce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x45ccd7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x45cce2` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 427 | `0x45cce2` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x45cce2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x45cce2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x45cce2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x45cce2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x45cce2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x45cce2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x45cce2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x45ccee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 436 | `0x45ccee` | **MULTIEQUAL** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (ram, 0xb72914, 1)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x45ccee` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x45ccee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000019f, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x45ccf0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 440 | `0x45ccf4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x4, 4)` | Store value to memory address |
| 441 | `0x45ccf4` | **INDIRECT** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x45ccf4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x45ccff` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x45cd0c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 445 | `0x45cd0c` | **COPY** | `(ram, 0xb72914, 1)` | `(ram, 0xb72914, 1)` | Direct copy/assignment of a value |
| 446 | `0x45cd0c` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 447 | `0x45cd0c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |
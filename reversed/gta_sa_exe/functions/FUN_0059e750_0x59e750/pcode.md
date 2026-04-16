# P-code Listing: `FUN_0059e750`

> **Function:** `FUN_0059e750` | **Entry:** `0x59e750` | **Total ops:** 345

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059d7f0` | `0x59d7f0` | — | [method.md](../FUN_0059d7f0_0x59d7f0/method.md) | No |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_0059d570` | `0x59d570` | — | [method.md](../FUN_0059d570_0x59d570/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| char * | char | — |
| undefined1 * | undefined1 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e750` | **COPY** | `(unique, 0x10000184, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x59e75b` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2 | `0x59e75b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x59e75b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x59e75e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x59e762` | **CBRANCH** | `` | `(ram, 0x59e997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x59e768` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 7 | `0x59e768` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x59e76c` | **CBRANCH** | `` | `(ram, 0x59e997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x59e772` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x59e772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000018c, 4)` | Load value from memory address |
| 11 | `0x59e772` | **CAST** | `(unique, 0x1000018c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x59e77b` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (ram, 0xbb4238, 4)` | Integer addition |
| 13 | `0x59e77b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x59e77b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x59e77e` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (ram, 0xbb4238, 4)` | Integer addition |
| 16 | `0x59e77e` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x59e780` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x59e782` | **CBRANCH** | `` | `(ram, 0x59e997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x59e782` | **COPY** | `(unique, 0x10000134, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x59e790` | **CALL** | `` | `(ram, 0x59d7f0, 8), (unique, 0x17200, 4), (stack, 0x10, 4)` | Direct function call |
| 21 | `0x59e790` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x59e790` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x59e790` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x59e790` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x59e790` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x59e790` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x59e790` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x59e790` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x59e790` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x59e790` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x59e790` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x59e790` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x59e790` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x59e790` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x59e790` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x59e795` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x59e795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000198, 4)` | Load value from memory address |
| 38 | `0x59e795` | **CAST** | `(unique, 0x10000198, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x59e799` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 40 | `0x59e799` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x59e799` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x59e799` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x59e799` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x59e799` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x59e799` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x59e799` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x59e799` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x59e799` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x59e799` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x59e799` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x59e799` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x59e799` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x59e799` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x59e799` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x59e7b0` | **CALL** | `` | `(ram, 0x59d570, 8), (register, 0x0, 4), (stack, 0x8, 4), ...` | Direct function call |
| 56 | `0x59e7b0` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x59e7b0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x59e7b0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x59e7b0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x59e7b0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x59e7b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x59e7b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x59e7b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x59e7b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x59e7b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x59e7b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x59e7b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x59e7b0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x59e7b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x59e7b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x59e7b5` | **SUBPIECE** | `(stack, 0x10, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 72 | `0x59e7b9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0x10, 1)` | Store value to memory address |
| 73 | `0x59e7b9` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x59e7bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x59e7bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 76 | `0x59e7bb` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x59e7bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x59e7bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019c, 4), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x59e7bf` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x59e7bf` | **CAST** | `(unique, 0x1000019c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x59e7c6` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x10000184, 4), (const, 0x160, 4)` | Integer addition |
| 82 | `0x59e7c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x59e7c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x59e7cc` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 85 | `0x59e7cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x59e7cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x59e7cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x59e7cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 89 | `0x59e7cf` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x59e7d2` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x10000184, 4), (const, 0x1c, 4)` | Integer addition |
| 91 | `0x59e7d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x59e7d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x59e7d5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 94 | `0x59e7d8` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x59e7d8` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 96 | `0x59e7db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x59e7db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 98 | `0x59e7db` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x59e7de` | **LOAD** | `(unique, 0x100001ac, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 100 | `0x59e7de` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x59e7e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 102 | `0x59e7e2` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 103 | `0x59e7e2` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x59e7e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x59e7e7` | **CBRANCH** | `` | `(ram, 0x59e822, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x59e7e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x59e7f0` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 108 | `0x59e7f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x59e7f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x59e7f3` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x10000184, 4), (const, 0x22, 4)` | Integer addition |
| 111 | `0x59e7f3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x59e7f3` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x59e7f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x59e7fb` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 115 | `0x59e7fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x59e7fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x59e7fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 118 | `0x59e7fe` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x59e7fe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000138, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x59e809` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 121 | `0x59e809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x59e809` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x59e810` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 124 | `0x59e810` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x59e810` | **FLOAT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 126 | `0x59e810` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x59e813` | **FLOAT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x59e81d` | **BRANCH** | `` | `(ram, 0x59e8cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x59e822` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x10000184, 4), (const, 0x22, 4)` | Integer addition |
| 130 | `0x59e822` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x59e822` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x59e822` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x59e826` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 134 | `0x59e826` | **PTRSUB** | `(unique, 0x1000013c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x59e826` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x59e82d` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 137 | `0x59e82d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x59e82d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x59e832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 140 | `0x59e838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x59e838` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x59e83b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x59e83b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x59e842` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x59e845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 146 | `0x59e853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x59e853` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x59e856` | **FLOAT_SUB** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 149 | `0x59e85a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x59e85a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x59e861` | **FLOAT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x59e867` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x10000184, 4), (const, 0x14, 4)` | Integer addition |
| 153 | `0x59e867` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x59e867` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x59e86e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x59e872` | **FLOAT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x59e877` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x59e885` | **FLOAT_SUB** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 159 | `0x59e889` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0x10000092, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x59e88f` | **FLOAT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 161 | `0x59e89b` | **FLOAT_SUB** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 162 | `0x59e89f` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x59e8a5` | **FLOAT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 164 | `0x59e8a9` | **FLOAT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x59e8b3` | **CALL** | `(unique, 0x100001c0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 166 | `0x59e8b3` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x59e8b3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x59e8b3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x59e8b3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x59e8b3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000072, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000009a, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000ba, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x59e8b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x59e8b3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x59e8b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x59e8be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x59e8be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x59e8c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x59e8c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x59e8cf` | **MULTIEQUAL** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (ram, 0xbb4238, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000005a, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x59e8cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x59e8dd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x59e8e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 210 | `0x59e8ea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x59e8f4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc47a00...` | Direct function call |
| 212 | `0x59e8f4` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x59e8f4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x59e8f4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x59e8f4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x59e8f4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x59e8f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x59e8fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x59e8fe` | **CBRANCH** | `` | `(ram, 0x59e975, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x59e904` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x59e904` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e8, 4), (stack, 0xfff...` | Store value to memory address |
| 234 | `0x59e904` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x59e904` | **CAST** | `(unique, 0x100001e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x59e90b` | **PTRADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x59e90b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x59e910` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 239 | `0x59e910` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x59e916` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x59e916` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f0, 4), (stack, 0xfff...` | Store value to memory address |
| 242 | `0x59e916` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x59e916` | **CAST** | `(unique, 0x100001f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x59e91d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x59e91d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f4, 4), (stack, 0xfff...` | Store value to memory address |
| 246 | `0x59e91d` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x59e91d` | **CAST** | `(unique, 0x100001f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x59e920` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 249 | `0x59e922` | **FLOAT_ABS** | `(unique, 0x10000106, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 250 | `0x59e924` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000106, 4)` | Test whether floating-point value is NaN |
| 251 | `0x59e924` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000106, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 252 | `0x59e924` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000106, 4), (const, 0x3c23d70a, 4)` | Floating-point equality comparison |
| 253 | `0x59e924` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 254 | `0x59e924` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 255 | `0x59e924` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 256 | `0x59e924` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 257 | `0x59e924` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 258 | `0x59e924` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 259 | `0x59e924` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 260 | `0x59e924` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 261 | `0x59e92a` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000178, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 262 | `0x59e92a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 263 | `0x59e92a` | **INT_RIGHT** | `(unique, 0x10000178, 4)` | `(unique, 0x100001f8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 264 | `0x59e92a` | **CAST** | `(unique, 0x100001f8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x59e92f` | **CBRANCH** | `` | `(ram, 0x59e98b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x59e931` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0x59e931` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001fc, 4)` | Load value from memory address |
| 268 | `0x59e931` | **CAST** | `(unique, 0x100001fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x59e934` | **FLOAT_ABS** | `(unique, 0x10000112, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 270 | `0x59e936` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000112, 4)` | Test whether floating-point value is NaN |
| 271 | `0x59e936` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000112, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 272 | `0x59e936` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000112, 4), (const, 0x3c23d70a, 4)` | Floating-point equality comparison |
| 273 | `0x59e936` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 274 | `0x59e936` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 275 | `0x59e936` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 276 | `0x59e936` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 277 | `0x59e936` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 278 | `0x59e936` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 279 | `0x59e936` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 280 | `0x59e936` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 281 | `0x59e93c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 282 | `0x59e941` | **CBRANCH** | `` | `(ram, 0x59e98b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x59e943` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 284 | `0x59e943` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000200, 4)` | Load value from memory address |
| 285 | `0x59e943` | **CAST** | `(unique, 0x10000200, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x59e946` | **FLOAT_ABS** | `(unique, 0x1000011e, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 287 | `0x59e948` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000011e, 4)` | Test whether floating-point value is NaN |
| 288 | `0x59e948` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011e, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 289 | `0x59e948` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000011e, 4), (const, 0x3c23d70a, 4)` | Floating-point equality comparison |
| 290 | `0x59e948` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 291 | `0x59e948` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 292 | `0x59e948` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 293 | `0x59e948` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 294 | `0x59e948` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 295 | `0x59e948` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 296 | `0x59e948` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 297 | `0x59e948` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 298 | `0x59e94e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 299 | `0x59e953` | **CBRANCH** | `` | `(ram, 0x59e98b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x59e956` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x59e956` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000208, 4), (const, 0x0, 4)` | Store value to memory address |
| 302 | `0x59e956` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x59e956` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x59e95d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 305 | `0x59e95d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020c, 4), (const, 0x3f8...` | Store value to memory address |
| 306 | `0x59e95d` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x59e95d` | **CAST** | `(unique, 0x1000020c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x59e966` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 309 | `0x59e966` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x59e96c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000017c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 311 | `0x59e96c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 312 | `0x59e96c` | **INT_RIGHT** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000210, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x59e96c` | **CAST** | `(unique, 0x10000210, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x59e972` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 315 | `0x59e972` | **COPY** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x59e975` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x59e977` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 318 | `0x59e977` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d8, 4), (const, 0xc47...` | Store value to memory address |
| 319 | `0x59e977` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x59e977` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x59e97e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 322 | `0x59e97e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001dc, 4), (const, 0x0, 4)` | Store value to memory address |
| 323 | `0x59e97e` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x59e97e` | **CAST** | `(unique, 0x100001dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x59e981` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 326 | `0x59e981` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e0, 4), (const, 0x0, 4)` | Store value to memory address |
| 327 | `0x59e981` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x59e981` | **CAST** | `(unique, 0x100001e0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x59e984` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x59e984` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e4, 4), (const, 0x3f8...` | Store value to memory address |
| 331 | `0x59e984` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x59e984` | **CAST** | `(unique, 0x100001e4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x59e98b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x59e98b` | **MULTIEQUAL** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (ram, 0xbb4238, 4), (ram, 0xbb4238, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x59e98e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 336 | `0x59e98e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 337 | `0x59e98e` | **INT_RIGHT** | `(unique, 0x10000180, 4)` | `(unique, 0x10000204, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 338 | `0x59e98e` | **CAST** | `(unique, 0x10000204, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x59e994` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 340 | `0x59e994` | **COPY** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x59e997` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x59e99a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 343 | `0x59e9a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 344 | `0x59e9a0` | **COPY** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
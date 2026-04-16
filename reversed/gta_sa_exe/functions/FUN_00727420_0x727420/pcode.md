# P-code Listing: `FUN_00727420`

> **Function:** `FUN_00727420` | **Entry:** `0x727420` | **Total ops:** 113

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72742a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x727432` | **COPY** | `(ram, 0xc80468, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x72743a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x72743a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x72743d` | **COPY** | `(ram, 0xc80470, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x727443` | **COPY** | `(ram, 0xc8046c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x72744d` | **COPY** | `(ram, 0xc80474, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x727457` | **COPY** | `(ram, 0xc8047c, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x727461` | **COPY** | `(ram, 0xc80480, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x72746b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x72746b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x72746f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x72746f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x727473` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 14 | `0x727473` | **PIECE** | `(unique, 0x10000018, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 15 | `0x727475` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x727475` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x72747c` | **PIECE** | `(unique, 0x1000001a, 3)` | `(unique, 0x10000018, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 18 | `0x727481` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x1000001a, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 19 | `0x727483` | **COPY** | `(ram, 0xc80478, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x727489` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x727489` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x72748c` | **COPY** | `(ram, 0xc80484, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x727492` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x727492` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x727495` | **COPY** | `(ram, 0xc8048c, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x72749b` | **COPY** | `(ram, 0xc80488, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7274a5` | **COPY** | `(ram, 0xc80490, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7274af` | **COPY** | `(ram, 0xc80498, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7274b9` | **COPY** | `(ram, 0xc8049c, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7274c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7274c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x7274c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7274c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x7274ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 35 | `0x7274ca` | **PIECE** | `(unique, 0x1000001d, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 36 | `0x7274cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7274cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x7274d3` | **PIECE** | `(unique, 0x1000001f, 3)` | `(unique, 0x1000001d, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 39 | `0x7274d8` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x1000001f, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 40 | `0x7274da` | **COPY** | `(ram, 0xc80494, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7274e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7274e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7274e3` | **COPY** | `(ram, 0xc804a0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7274e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7274e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7274ec` | **COPY** | `(ram, 0xc804a8, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7274f2` | **COPY** | `(ram, 0xc804a4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7274fc` | **COPY** | `(ram, 0xc804ac, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x727506` | **COPY** | `(ram, 0xc804b4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x727510` | **COPY** | `(ram, 0xc804b8, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x72751a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x72751a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x72751d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x72751d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x727521` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 56 | `0x727521` | **PIECE** | `(unique, 0x10000022, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0x727523` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x727523` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x72752a` | **PIECE** | `(unique, 0x10000024, 3)` | `(unique, 0x10000022, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 60 | `0x72752f` | **PIECE** | `(register, 0x8, 4)` | `(unique, 0x10000024, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 61 | `0x727531` | **COPY** | `(ram, 0xc804b0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x727537` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x727539` | **COPY** | `(ram, 0xc804bc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x72753f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x72753f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x727542` | **COPY** | `(ram, 0xc804c4, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x727548` | **COPY** | `(ram, 0xc804c0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x727551` | **COPY** | `(ram, 0xc804c8, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x727559` | **COPY** | `(ram, 0xc804d0, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x727563` | **COPY** | `(ram, 0xc804d4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x72756d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x72756d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x727570` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x727570` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x727574` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 76 | `0x727574` | **PIECE** | `(unique, 0x10000027, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 77 | `0x727579` | **PIECE** | `(unique, 0x10000029, 3)` | `(unique, 0x10000027, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 78 | `0x72757e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x72757e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x727582` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x10000029, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 81 | `0x727584` | **COPY** | `(ram, 0xc804cc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x72758b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x72758b` | **COPY** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| 84 | `0x72758b` | **COPY** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| 85 | `0x72758b` | **COPY** | `(ram, 0xc80468, 4)` | `(ram, 0xc80468, 4)` | Direct copy/assignment of a value |
| 86 | `0x72758b` | **COPY** | `(ram, 0xc8046c, 4)` | `(ram, 0xc8046c, 4)` | Direct copy/assignment of a value |
| 87 | `0x72758b` | **COPY** | `(ram, 0xc80470, 4)` | `(ram, 0xc80470, 4)` | Direct copy/assignment of a value |
| 88 | `0x72758b` | **COPY** | `(ram, 0xc80474, 4)` | `(ram, 0xc80474, 4)` | Direct copy/assignment of a value |
| 89 | `0x72758b` | **COPY** | `(ram, 0xc80478, 4)` | `(ram, 0xc80478, 4)` | Direct copy/assignment of a value |
| 90 | `0x72758b` | **COPY** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4)` | Direct copy/assignment of a value |
| 91 | `0x72758b` | **COPY** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4)` | Direct copy/assignment of a value |
| 92 | `0x72758b` | **COPY** | `(ram, 0xc80484, 4)` | `(ram, 0xc80484, 4)` | Direct copy/assignment of a value |
| 93 | `0x72758b` | **COPY** | `(ram, 0xc80488, 4)` | `(ram, 0xc80488, 4)` | Direct copy/assignment of a value |
| 94 | `0x72758b` | **COPY** | `(ram, 0xc8048c, 4)` | `(ram, 0xc8048c, 4)` | Direct copy/assignment of a value |
| 95 | `0x72758b` | **COPY** | `(ram, 0xc80490, 4)` | `(ram, 0xc80490, 4)` | Direct copy/assignment of a value |
| 96 | `0x72758b` | **COPY** | `(ram, 0xc80494, 4)` | `(ram, 0xc80494, 4)` | Direct copy/assignment of a value |
| 97 | `0x72758b` | **COPY** | `(ram, 0xc80498, 4)` | `(ram, 0xc80498, 4)` | Direct copy/assignment of a value |
| 98 | `0x72758b` | **COPY** | `(ram, 0xc8049c, 4)` | `(ram, 0xc8049c, 4)` | Direct copy/assignment of a value |
| 99 | `0x72758b` | **COPY** | `(ram, 0xc804a0, 4)` | `(ram, 0xc804a0, 4)` | Direct copy/assignment of a value |
| 100 | `0x72758b` | **COPY** | `(ram, 0xc804a4, 4)` | `(ram, 0xc804a4, 4)` | Direct copy/assignment of a value |
| 101 | `0x72758b` | **COPY** | `(ram, 0xc804a8, 4)` | `(ram, 0xc804a8, 4)` | Direct copy/assignment of a value |
| 102 | `0x72758b` | **COPY** | `(ram, 0xc804ac, 4)` | `(ram, 0xc804ac, 4)` | Direct copy/assignment of a value |
| 103 | `0x72758b` | **COPY** | `(ram, 0xc804b0, 4)` | `(ram, 0xc804b0, 4)` | Direct copy/assignment of a value |
| 104 | `0x72758b` | **COPY** | `(ram, 0xc804b4, 4)` | `(ram, 0xc804b4, 4)` | Direct copy/assignment of a value |
| 105 | `0x72758b` | **COPY** | `(ram, 0xc804b8, 4)` | `(ram, 0xc804b8, 4)` | Direct copy/assignment of a value |
| 106 | `0x72758b` | **COPY** | `(ram, 0xc804bc, 4)` | `(ram, 0xc804bc, 4)` | Direct copy/assignment of a value |
| 107 | `0x72758b` | **COPY** | `(ram, 0xc804c0, 4)` | `(ram, 0xc804c0, 4)` | Direct copy/assignment of a value |
| 108 | `0x72758b` | **COPY** | `(ram, 0xc804c4, 4)` | `(ram, 0xc804c4, 4)` | Direct copy/assignment of a value |
| 109 | `0x72758b` | **COPY** | `(ram, 0xc804c8, 4)` | `(ram, 0xc804c8, 4)` | Direct copy/assignment of a value |
| 110 | `0x72758b` | **COPY** | `(ram, 0xc804cc, 4)` | `(ram, 0xc804cc, 4)` | Direct copy/assignment of a value |
| 111 | `0x72758b` | **COPY** | `(ram, 0xc804d0, 4)` | `(ram, 0xc804d0, 4)` | Direct copy/assignment of a value |
| 112 | `0x72758b` | **COPY** | `(ram, 0xc804d4, 4)` | `(ram, 0xc804d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
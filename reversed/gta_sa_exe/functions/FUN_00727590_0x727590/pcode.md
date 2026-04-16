# P-code Listing: `FUN_00727590`

> **Function:** `FUN_00727590` | **Entry:** `0x727590` | **Total ops:** 99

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72759e` | **COPY** | `(ram, 0xc80470, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7275a4` | **COPY** | `(ram, 0xc8046c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7275b2` | **COPY** | `(ram, 0xc80468, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7275bb` | **COPY** | `(ram, 0xc80474, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7275c1` | **COPY** | `(ram, 0xc8047c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7275cb` | **COPY** | `(ram, 0xc80480, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7275d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x2c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7275d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x7275d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x2c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7275d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x7275dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x2c, 4)` | Load value from memory address |
| 11 | `0x7275dc` | **PIECE** | `(unique, 0x10000014, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 12 | `0x7275de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x2c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7275de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x7275e2` | **COPY** | `(ram, 0xc8048c, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7275e8` | **COPY** | `(ram, 0xc80498, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7275f2` | **COPY** | `(ram, 0xc8049c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7275ff` | **PIECE** | `(unique, 0x10000016, 3)` | `(unique, 0x10000014, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 18 | `0x727608` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x10000016, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 19 | `0x72760f` | **COPY** | `(ram, 0xc80478, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x727619` | **COPY** | `(ram, 0xc80484, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x727621` | **COPY** | `(ram, 0xc80490, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x72762a` | **COPY** | `(ram, 0xc80488, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x727630` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x30, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x727630` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x727633` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x30, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x727633` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x727637` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x30, 4)` | Load value from memory address |
| 28 | `0x727637` | **PIECE** | `(unique, 0x10000019, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 29 | `0x727639` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x30, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x727639` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x72763d` | **COPY** | `(ram, 0xc804a8, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x727643` | **COPY** | `(ram, 0xc804b4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x72764d` | **COPY** | `(ram, 0xc804b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x72765a` | **PIECE** | `(unique, 0x1000001b, 3)` | `(unique, 0x10000019, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 35 | `0x727663` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x1000001b, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 36 | `0x72766a` | **COPY** | `(ram, 0xc80494, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x727674` | **COPY** | `(ram, 0xc804a0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x72767c` | **COPY** | `(ram, 0xc804ac, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x727685` | **COPY** | `(ram, 0xc804a4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x72768b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x72768b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x72768e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x72768e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x727692` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |
| 45 | `0x727692` | **PIECE** | `(unique, 0x1000001e, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 46 | `0x727694` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x727694` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x727698` | **COPY** | `(ram, 0xc804c4, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x72769e` | **COPY** | `(ram, 0xc804d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7276a8` | **COPY** | `(ram, 0xc804d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7276b5` | **PIECE** | `(unique, 0x10000020, 3)` | `(unique, 0x1000001e, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 52 | `0x7276be` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x10000020, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 53 | `0x7276c5` | **COPY** | `(ram, 0xc804b0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7276cf` | **COPY** | `(ram, 0xc804bc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7276d5` | **COPY** | `(ram, 0xc804c8, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7276e0` | **COPY** | `(ram, 0xc804c0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7276e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7276e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x7276e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7276e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x7276ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| 62 | `0x7276ed` | **PIECE** | `(unique, 0x10000023, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 63 | `0x7276ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7276ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x7276f6` | **PIECE** | `(unique, 0x10000025, 3)` | `(unique, 0x10000023, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 66 | `0x7276fb` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x10000025, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 67 | `0x7276fd` | **COPY** | `(ram, 0xc804cc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x727703` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x727703` | **COPY** | `(ram, 0xc80460, 4)` | `(ram, 0xc80460, 4)` | Direct copy/assignment of a value |
| 70 | `0x727703` | **COPY** | `(ram, 0xc80464, 4)` | `(ram, 0xc80464, 4)` | Direct copy/assignment of a value |
| 71 | `0x727703` | **COPY** | `(ram, 0xc80468, 4)` | `(ram, 0xc80468, 4)` | Direct copy/assignment of a value |
| 72 | `0x727703` | **COPY** | `(ram, 0xc8046c, 4)` | `(ram, 0xc8046c, 4)` | Direct copy/assignment of a value |
| 73 | `0x727703` | **COPY** | `(ram, 0xc80470, 4)` | `(ram, 0xc80470, 4)` | Direct copy/assignment of a value |
| 74 | `0x727703` | **COPY** | `(ram, 0xc80474, 4)` | `(ram, 0xc80474, 4)` | Direct copy/assignment of a value |
| 75 | `0x727703` | **COPY** | `(ram, 0xc80478, 4)` | `(ram, 0xc80478, 4)` | Direct copy/assignment of a value |
| 76 | `0x727703` | **COPY** | `(ram, 0xc8047c, 4)` | `(ram, 0xc8047c, 4)` | Direct copy/assignment of a value |
| 77 | `0x727703` | **COPY** | `(ram, 0xc80480, 4)` | `(ram, 0xc80480, 4)` | Direct copy/assignment of a value |
| 78 | `0x727703` | **COPY** | `(ram, 0xc80484, 4)` | `(ram, 0xc80484, 4)` | Direct copy/assignment of a value |
| 79 | `0x727703` | **COPY** | `(ram, 0xc80488, 4)` | `(ram, 0xc80488, 4)` | Direct copy/assignment of a value |
| 80 | `0x727703` | **COPY** | `(ram, 0xc8048c, 4)` | `(ram, 0xc8048c, 4)` | Direct copy/assignment of a value |
| 81 | `0x727703` | **COPY** | `(ram, 0xc80490, 4)` | `(ram, 0xc80490, 4)` | Direct copy/assignment of a value |
| 82 | `0x727703` | **COPY** | `(ram, 0xc80494, 4)` | `(ram, 0xc80494, 4)` | Direct copy/assignment of a value |
| 83 | `0x727703` | **COPY** | `(ram, 0xc80498, 4)` | `(ram, 0xc80498, 4)` | Direct copy/assignment of a value |
| 84 | `0x727703` | **COPY** | `(ram, 0xc8049c, 4)` | `(ram, 0xc8049c, 4)` | Direct copy/assignment of a value |
| 85 | `0x727703` | **COPY** | `(ram, 0xc804a0, 4)` | `(ram, 0xc804a0, 4)` | Direct copy/assignment of a value |
| 86 | `0x727703` | **COPY** | `(ram, 0xc804a4, 4)` | `(ram, 0xc804a4, 4)` | Direct copy/assignment of a value |
| 87 | `0x727703` | **COPY** | `(ram, 0xc804a8, 4)` | `(ram, 0xc804a8, 4)` | Direct copy/assignment of a value |
| 88 | `0x727703` | **COPY** | `(ram, 0xc804ac, 4)` | `(ram, 0xc804ac, 4)` | Direct copy/assignment of a value |
| 89 | `0x727703` | **COPY** | `(ram, 0xc804b0, 4)` | `(ram, 0xc804b0, 4)` | Direct copy/assignment of a value |
| 90 | `0x727703` | **COPY** | `(ram, 0xc804b4, 4)` | `(ram, 0xc804b4, 4)` | Direct copy/assignment of a value |
| 91 | `0x727703` | **COPY** | `(ram, 0xc804b8, 4)` | `(ram, 0xc804b8, 4)` | Direct copy/assignment of a value |
| 92 | `0x727703` | **COPY** | `(ram, 0xc804bc, 4)` | `(ram, 0xc804bc, 4)` | Direct copy/assignment of a value |
| 93 | `0x727703` | **COPY** | `(ram, 0xc804c0, 4)` | `(ram, 0xc804c0, 4)` | Direct copy/assignment of a value |
| 94 | `0x727703` | **COPY** | `(ram, 0xc804c4, 4)` | `(ram, 0xc804c4, 4)` | Direct copy/assignment of a value |
| 95 | `0x727703` | **COPY** | `(ram, 0xc804c8, 4)` | `(ram, 0xc804c8, 4)` | Direct copy/assignment of a value |
| 96 | `0x727703` | **COPY** | `(ram, 0xc804cc, 4)` | `(ram, 0xc804cc, 4)` | Direct copy/assignment of a value |
| 97 | `0x727703` | **COPY** | `(ram, 0xc804d0, 4)` | `(ram, 0xc804d0, 4)` | Direct copy/assignment of a value |
| 98 | `0x727703` | **COPY** | `(ram, 0xc804d4, 4)` | `(ram, 0xc804d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
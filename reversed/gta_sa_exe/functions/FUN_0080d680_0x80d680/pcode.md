_Part 1 of 7_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0080d680`

> **Function:** `FUN_0080d680` | **Entry:** `0x80d680` | **Total ops:** 6609

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x2c, 4)` | — | — | No |
| `?` | `(const, 0x3a, 4)` | — | — | No |
| `?` | `(const, 0x3b, 4)` | — | — | No |
| `?` | `(const, 0x3c, 4)` | — | — | No |
| `?` | `(const, 0x2d, 4)` | — | — | No |
| `?` | `(const, 0x2e, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| int * | int | — |
| uint | uint | — |
| char | char | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80d68e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000328, 4), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x80d68e` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x80d68e` | **CAST** | `(unique, 0x10000328, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x80d694` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x80d694` | **INT_ZEXT** | `(unique, 0x44800, 2)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x80d694` | **INT_MULT** | `(unique, 0x44900, 2)` | `(unique, 0x44800, 2), (const, 0x4000, 2)` | Integer multiplication |
| 62 | `0x80d694` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 63 | `0x80d694` | **INT_ZEXT** | `(unique, 0x45300, 2)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x80d694` | **INT_MULT** | `(unique, 0x45400, 2)` | `(unique, 0x45300, 2), (const, 0x200, 2)` | Integer multiplication |
| 65 | `0x80d694` | **INT_OR** | `(unique, 0x45500, 2)` | `(unique, 0x44900, 2), (unique, 0x45400, 2)` | Bitwise OR |
| 66 | `0x80d694` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 67 | `0x80d694` | **INT_ZEXT** | `(unique, 0x45700, 2)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x80d694` | **INT_MULT** | `(unique, 0x45800, 2)` | `(unique, 0x45700, 2), (const, 0x100, 2)` | Integer multiplication |
| 69 | `0x80d694` | **INT_OR** | `(unique, 0x45900, 2)` | `(unique, 0x45500, 2), (unique, 0x45800, 2)` | Bitwise OR |
| 70 | `0x80d694` | **INT_OR** | `(unique, 0x46100, 2)` | `(unique, 0x45900, 2), (const, 0x40, 2)` | Bitwise OR |
| 71 | `0x80d694` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x80d694` | **INT_ZEXT** | `(unique, 0x46300, 2)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x80d694` | **INT_MULT** | `(unique, 0x46400, 2)` | `(unique, 0x46300, 2), (const, 0x10, 2)` | Integer multiplication |
| 74 | `0x80d694` | **INT_OR** | `(unique, 0x46500, 2)` | `(unique, 0x46100, 2), (unique, 0x46400, 2)` | Bitwise OR |
| | | | | | |
| 75 | `0x80d696` | **INT_OR** | `(unique, 0x100000c5, 4)` | `(unique, 0x1000013b, 4), (const, 0x4, 4)` | Bitwise OR |
| 76 | `0x80d696` | **PIECE** | `(unique, 0x1000013b, 4)` | `(register, 0xc, 2), (unique, 0x46500, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 77 | `0x80d699` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x100000c5, 4), (const, 0x200000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 78 | `0x80d69e` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 2)` | `(unique, 0x100002cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 79 | `0x80d69e` | **INT_RIGHT** | `(unique, 0x100002cc, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 80 | `0x80d69f` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x100000f1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x80d69f` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x100000f5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x80d69f` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x100000f9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x80d69f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x80d69f` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x10000101, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x80d69f` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x10000105, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 86 | `0x80d69f` | **INT_AND** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4), (const, 0x4000, 4)` | Bitwise AND |
| 87 | `0x80d69f` | **INT_AND** | `(unique, 0x100000f5, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise AND |
| 88 | `0x80d69f` | **INT_AND** | `(unique, 0x100000f9, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise AND |
| 89 | `0x80d69f` | **INT_AND** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise AND |
| 90 | `0x80d69f` | **INT_AND** | `(unique, 0x10000101, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise AND |
| 91 | `0x80d69f` | **INT_AND** | `(unique, 0x10000105, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x80d6a1` | **INT_ZEXT** | `(unique, 0x44800, 2)` | `(register, 0x20d, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x80d6a1` | **INT_MULT** | `(unique, 0x44900, 2)` | `(unique, 0x44800, 2), (const, 0x4000, 2)` | Integer multiplication |
| 94 | `0x80d6a1` | **INT_ZEXT** | `(unique, 0x45300, 2)` | `(register, 0x209, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x80d6a1` | **INT_MULT** | `(unique, 0x45400, 2)` | `(unique, 0x45300, 2), (const, 0x200, 2)` | Integer multiplication |
| 96 | `0x80d6a1` | **INT_OR** | `(unique, 0x45500, 2)` | `(unique, 0x44900, 2), (unique, 0x45400, 2)` | Bitwise OR |
| 97 | `0x80d6a1` | **INT_ZEXT** | `(unique, 0x45700, 2)` | `(register, 0x208, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x80d6a1` | **INT_MULT** | `(unique, 0x45800, 2)` | `(unique, 0x45700, 2), (const, 0x100, 2)` | Integer multiplication |
| 99 | `0x80d6a1` | **INT_OR** | `(unique, 0x45900, 2)` | `(unique, 0x45500, 2), (unique, 0x45800, 2)` | Bitwise OR |
| 100 | `0x80d6a1` | **INT_ZEXT** | `(unique, 0x45f00, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x80d6a1` | **INT_MULT** | `(unique, 0x46000, 2)` | `(unique, 0x45f00, 2), (const, 0x40, 2)` | Integer multiplication |
| 102 | `0x80d6a1` | **INT_OR** | `(unique, 0x46100, 2)` | `(unique, 0x45900, 2), (unique, 0x46000, 2)` | Bitwise OR |
| 103 | `0x80d6a1` | **INT_ZEXT** | `(unique, 0x46300, 2)` | `(register, 0x204, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x80d6a1` | **INT_MULT** | `(unique, 0x46400, 2)` | `(unique, 0x46300, 2), (const, 0x10, 2)` | Integer multiplication |
| 105 | `0x80d6a1` | **INT_OR** | `(unique, 0x46500, 2)` | `(unique, 0x46100, 2), (unique, 0x46400, 2)` | Bitwise OR |
| 106 | `0x80d6a1` | **INT_ZEXT** | `(unique, 0x46700, 2)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x80d6a1` | **INT_MULT** | `(unique, 0x46800, 2)` | `(unique, 0x46700, 2), (const, 0x4, 2)` | Integer multiplication |
| 108 | `0x80d6a1` | **INT_OR** | `(unique, 0x46900, 2)` | `(unique, 0x46500, 2), (unique, 0x46800, 2)` | Bitwise OR |
| | | | | | |
| 109 | `0x80d6a3` | **PIECE** | `(unique, 0x100001a1, 4)` | `(stack, 0xffffffffffffffd8, 2), (unique, 0x46900, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 110 | `0x80d6a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a1, 4), (unique, 0x100000c5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x80d6b0` | **INT_NOTEQUAL** | `(unique, 0x10000143, 1)` | `(unique, 0x44800, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 112 | `0x80d6b0` | **INT_NOTEQUAL** | `(unique, 0x10000149, 1)` | `(unique, 0x45300, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 113 | `0x80d6b0` | **INT_NOTEQUAL** | `(unique, 0x1000014f, 1)` | `(unique, 0x45700, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 114 | `0x80d6b0` | **INT_NOTEQUAL** | `(unique, 0x10000155, 1)` | `(unique, 0x46300, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x80d6b6` | **CBRANCH** | `` | `(ram, 0x80db5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x80d6bc` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x80d6ca` | **CALLOTHER** | `(unique, 0x1000032c, 4)` | `(const, 0x2c, 4), (const, 0x80000000, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 118 | `0x80d6ca` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 119 | `0x80d6ca` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x80d6cc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x80000004, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 121 | `0x80d6d1` | **CBRANCH** | `` | `(ram, 0x80d730, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x80d6db` | **CALLOTHER** | `(unique, 0x10000340, 4)` | `(const, 0x3a, 4), (const, 0x80000002, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 123 | `0x80d6db` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 124 | `0x80d6db` | **LOAD** | `(register, 0xc, 4)` | `(const, 0x1a1, 4), (unique, 0x6b200, 4)` | Load value from memory address |
| 125 | `0x80d6db` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 126 | `0x80d6db` | **LOAD** | `(register, 0x4, 4)` | `(const, 0x1a1, 4), (unique, 0x6b600, 4)` | Load value from memory address |
| 127 | `0x80d6db` | **PTRADD** | `(unique, 0x6b200, 4)` | `(unique, 0x68f00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x80d6db` | **PTRADD** | `(unique, 0x6b400, 4)` | `(unique, 0x68f00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x80d6db` | **PTRADD** | `(unique, 0x6b600, 4)` | `(unique, 0x68f00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x80d6db` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x80d6dd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 132 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x80d6dd` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x80d6df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 190 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x80d6df` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x80d6df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x80d6e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 249 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x80d6e2` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x80d6e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x80d6e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 308 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x80d6e5` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x80d6e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x80d6ed` | **CALLOTHER** | `(unique, 0x10000344, 4)` | `(const, 0x3b, 4), (const, 0x80000003, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 367 | `0x80d6ed` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 368 | `0x80d6ed` | **LOAD** | `(register, 0xc, 4)` | `(const, 0x1a1, 4), (unique, 0x6b200, 4)` | Load value from memory address |
| 369 | `0x80d6ed` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 370 | `0x80d6ed` | **LOAD** | `(register, 0x4, 4)` | `(const, 0x1a1, 4), (unique, 0x6b600, 4)` | Load value from memory address |
| 371 | `0x80d6ed` | **PTRADD** | `(unique, 0x6b200, 4)` | `(unique, 0x68f00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 372 | `0x80d6ed` | **PTRADD** | `(unique, 0x6b400, 4)` | `(unique, 0x68f00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 373 | `0x80d6ed` | **PTRADD** | `(unique, 0x6b600, 4)` | `(unique, 0x68f00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 374 | `0x80d6ed` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x80d6ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 376 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x80d6ef` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x80d6ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x80d6f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 435 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x80d6f2` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x80d6f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x80d6f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 494 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x80d6f5` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x80d6f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 552 | `0x80d6f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 553 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x80d6f8` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x80d6f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x80d700` | **CALLOTHER** | `(unique, 0x10000348, 4)` | `(const, 0x3c, 4), (const, 0x80000004, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 612 | `0x80d700` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 613 | `0x80d700` | **LOAD** | `(register, 0xc, 4)` | `(const, 0x1a1, 4), (unique, 0x6b200, 4)` | Load value from memory address |
| 614 | `0x80d700` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 615 | `0x80d700` | **LOAD** | `(register, 0x4, 4)` | `(const, 0x1a1, 4), (unique, 0x6b600, 4)` | Load value from memory address |
| 616 | `0x80d700` | **PTRADD** | `(unique, 0x6b200, 4)` | `(unique, 0x68f00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 617 | `0x80d700` | **PTRADD** | `(unique, 0x6b400, 4)` | `(unique, 0x68f00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 618 | `0x80d700` | **PTRADD** | `(unique, 0x6b600, 4)` | `(unique, 0x68f00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 619 | `0x80d700` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x80d702` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 621 | `0x80d702` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x80d702` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x80d702` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x80d702` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x80d702` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x80d702` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x80d702` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x80d702` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x80d702` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x80d702` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x80d702` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x80d702` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x80d702` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x80d702` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x80d702` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x80d702` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x80d702` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x80d702` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x80d702` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 679 | `0x80d705` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 680 | `0x80d705` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x80d705` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x80d705` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x80d705` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x80d705` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x80d705` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x80d705` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x80d705` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x80d705` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x80d705` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x80d705` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x80d705` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x80d705` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x80d705` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x80d705` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x80d705` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x80d705` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x80d705` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x80d705` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 738 | `0x80d708` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 739 | `0x80d708` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x80d708` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x80d708` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x80d708` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x80d708` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x80d708` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x80d708` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x80d708` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x80d708` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x80d708` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x80d708` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x80d708` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x80d708` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x80d708` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x80d708` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x80d708` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x80d708` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x80d708` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x80d708` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 797 | `0x80d70b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 798 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x80d70b` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x80d70b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 856 | `0x80d70e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000034c, 4), (const, 0x0, 1)` | Store value to memory address |
| 857 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x80d70e` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x80d70e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 915 | `0x80d70e` | **CAST** | `(unique, 0x1000034c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x80d712` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 917 | `0x80d714` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(unique, 0x10000350, 4), (register, 0x8, 4)` | Integer addition |
| 918 | `0x80d714` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 919 | `0x80d714` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x80d714` | **CAST** | `(unique, 0x10000350, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 921 | `0x80d714` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x80d717` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 923 | `0x80d719` | **CBRANCH** | `` | `(ram, 0x80d71e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 924 | `0x80d71b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |

---

[Next part →](pcode_2.md)
# P-code Listing: `FUN_007076c0`

> **Function:** `FUN_007076c0` | **Entry:** `0x7076c0` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7076c8` | **FLOAT_NEG** | `(unique, 0x10000004, 4)` | `(stack, 0x4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1 | `0x7076d4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000004, 4)` | Store value to memory address |
| | | | | | |
| 2 | `0x7076df` | **FLOAT_NEG** | `(unique, 0x10000060, 4)` | `(stack, 0x8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 3 | `0x7076e8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000060, 4)` | Store value to memory address |
| | | | | | |
| 4 | `0x7076eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7076f3` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7076f7` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x7076f9` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000134, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x7076fb` | **FLOAT_SQRT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b4, 4)` | Floating-point square root |
| | | | | | |
| 9 | `0x707703` | **FLOAT_DIV** | `(unique, 0x100000c4, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000bc, 4)` | Floating-point division |
| | | | | | |
| 10 | `0x707707` | **FLOAT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000bc, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x70770d` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000c4, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x707711` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 13 | `0x707711` | **FLOAT_MULT** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000d0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x707713` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100000ec, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0x707715` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 16 | `0x707715` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000d0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x707717` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x100000e0, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x70771d` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(stack, 0x8, 4), (unique, 0x100000c4, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x70771f` | **FLOAT_NEG** | `(unique, 0x10000118, 4)` | `(unique, 0x10000108, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 20 | `0x707721` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x10000118, 4)` | Store value to memory address |
| | | | | | |
| 21 | `0x707723` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0x100000c4, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x707727` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x10000110, 4)` | Store value to memory address |
| | | | | | |
| 23 | `0x70772b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0x10000004, 4)` | Store value to memory address |
| | | | | | |
| 24 | `0x70772d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (unique, 0x10000060, 4)` | Store value to memory address |
| | | | | | |
| 25 | `0x70772f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x707731` | **FLOAT_MULT** | `(unique, 0x1000015c, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x707737` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x1000015c, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x707739` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x70773b` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x707741` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000168, 4)` | Store value to memory address |
| | | | | | |
| 31 | `0x707743` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x707745` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x70774b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x10000174, 4)` | Store value to memory address |
| | | | | | |
| 34 | `0x70774d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x70774f` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x707755` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x10000180, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x707757` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x707759` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x70775f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (unique, 0x1000018c, 4)` | Store value to memory address |
| | | | | | |
| 40 | `0x707762` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x24, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x707765` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x70776b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (unique, 0x10000198, 4)` | Store value to memory address |
| | | | | | |
| 43 | `0x70776e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |
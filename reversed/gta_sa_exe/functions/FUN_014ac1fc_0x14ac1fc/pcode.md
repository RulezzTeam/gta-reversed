_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_014ac1fc`

> **Function:** `FUN_014ac1fc` | **Entry:** `0x14ac1fc` | **Total ops:** 1938

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14ac20f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x14ac217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x14ac217` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x14ac220` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 4 | `0x14ac223` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 5 | `0x14ac226` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf0f0f0f, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x14ac232` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 7 | `0x14ac23b` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 8 | `0x14ac23e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 9 | `0x14ac247` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 10 | `0x14ac24a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 11 | `0x14ac24d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x14ac259` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 13 | `0x14ac262` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 14 | `0x14ac265` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 15 | `0x14ac26e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x14ac271` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 17 | `0x14ac274` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x33333333, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x14ac280` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x14ac289` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 20 | `0x14ac28c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x14ac295` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 22 | `0x14ac298` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 23 | `0x14ac29b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x14ac2a7` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 25 | `0x14ac2b0` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 26 | `0x14ac2b3` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x14ac2bc` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x14ac2be` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 29 | `0x14ac2c1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x55555555, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x14ac2cd` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 31 | `0x14ac2d6` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 32 | `0x14ac2d8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 33 | `0x14ac2e1` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 34 | `0x14ac2e7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 35 | `0x14ac2e7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 36 | `0x14ac2f0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 37 | `0x14ac2f6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 38 | `0x14ac2f6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 39 | `0x14ac302` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x14ac306` | **CBRANCH** | `` | `(ram, 0x14ad9b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x14ac312` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 42 | `0x14ac312` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 43 | `0x14ac31d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x14ac31d` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 45 | `0x14ac31d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x14ac326` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100003c8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 47 | `0x14ac326` | **CAST** | `(unique, 0x100003c8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x14ac32f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x14ac33b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x14ac347` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 51 | `0x14ac34d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 52 | `0x14ac350` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 53 | `0x14ac358` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 54 | `0x14ac361` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 55 | `0x14ac361` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x14ac367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 57 | `0x14ac367` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 58 | `0x14ac375` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 59 | `0x14ac375` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x14ac375` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 61 | `0x14ac375` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x14ac381` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 63 | `0x14ac38a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x14ac396` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 65 | `0x14ac3a7` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 66 | `0x14ac3a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x14ac3a7` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 68 | `0x14ac3a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x14ac3b9` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 70 | `0x14ac3b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x14ac3b9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 72 | `0x14ac3b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x14ac3c5` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100003dc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 74 | `0x14ac3c5` | **CAST** | `(unique, 0x100003dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x14ac3ce` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 76 | `0x14ac3d9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x14ac3e5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 78 | `0x14ac3f4` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 79 | `0x14ac3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x14ac3f4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 81 | `0x14ac3f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x14ac406` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 83 | `0x14ac406` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x14ac406` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 85 | `0x14ac406` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x14ac412` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100003e8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 87 | `0x14ac412` | **CAST** | `(unique, 0x100003e8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x14ac41b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x14ac427` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x14ac438` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 91 | `0x14ac438` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x14ac438` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 93 | `0x14ac438` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x14ac44a` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 95 | `0x14ac44a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x14ac44a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 97 | `0x14ac44a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x14ac459` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x14ac459` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 100 | `0x14ac459` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x14ac465` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x14ac465` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 103 | `0x14ac465` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x14ac46e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100003f4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 105 | `0x14ac46e` | **CAST** | `(unique, 0x100003f4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x14ac477` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 107 | `0x14ac483` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 108 | `0x14ac48f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 109 | `0x14ac495` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 110 | `0x14ac498` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 111 | `0x14ac4a0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 112 | `0x14ac4a9` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 113 | `0x14ac4a9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x14ac4af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 115 | `0x14ac4af` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 116 | `0x14ac4bd` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 117 | `0x14ac4bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x14ac4bd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 119 | `0x14ac4bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x14ac4c9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 121 | `0x14ac4d2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 122 | `0x14ac4de` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 123 | `0x14ac4ef` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 124 | `0x14ac4ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x14ac4ef` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 126 | `0x14ac4ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x14ac501` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 128 | `0x14ac501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x14ac501` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 130 | `0x14ac501` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x14ac50d` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000408, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 132 | `0x14ac50d` | **CAST** | `(unique, 0x10000408, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x14ac516` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 134 | `0x14ac521` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 135 | `0x14ac52d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 136 | `0x14ac53c` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 137 | `0x14ac53c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x14ac53c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 139 | `0x14ac53c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x14ac54e` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 141 | `0x14ac54e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x14ac54e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 143 | `0x14ac54e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x14ac55a` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000414, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 145 | `0x14ac55a` | **CAST** | `(unique, 0x10000414, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x14ac563` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 147 | `0x14ac56f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 148 | `0x14ac580` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 149 | `0x14ac580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x14ac580` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 151 | `0x14ac580` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x14ac592` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 153 | `0x14ac592` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x14ac592` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 155 | `0x14ac592` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x14ac5a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x14ac5a1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 158 | `0x14ac5a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x14ac5ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x14ac5ad` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 161 | `0x14ac5ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x14ac5b6` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000420, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 163 | `0x14ac5b6` | **CAST** | `(unique, 0x10000420, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x14ac5bf` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 165 | `0x14ac5cb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 166 | `0x14ac5d7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 167 | `0x14ac5dd` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 168 | `0x14ac5e0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 169 | `0x14ac5e8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 170 | `0x14ac5f1` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 171 | `0x14ac5f1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x14ac5f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 173 | `0x14ac5f7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 174 | `0x14ac605` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 175 | `0x14ac605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x14ac605` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 177 | `0x14ac605` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x14ac611` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 179 | `0x14ac61a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 180 | `0x14ac626` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 181 | `0x14ac637` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 182 | `0x14ac637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x14ac637` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 184 | `0x14ac637` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x14ac649` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 186 | `0x14ac649` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x14ac649` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 188 | `0x14ac649` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x14ac655` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000434, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 190 | `0x14ac655` | **CAST** | `(unique, 0x10000434, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x14ac65e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 192 | `0x14ac669` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 193 | `0x14ac675` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 194 | `0x14ac684` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 195 | `0x14ac684` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x14ac684` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 197 | `0x14ac684` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x14ac696` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 199 | `0x14ac696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x14ac696` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 201 | `0x14ac696` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x14ac6a2` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000440, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 203 | `0x14ac6a2` | **CAST** | `(unique, 0x10000440, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x14ac6ab` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 205 | `0x14ac6b7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 206 | `0x14ac6c8` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 207 | `0x14ac6c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x14ac6c8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 209 | `0x14ac6c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x14ac6da` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 211 | `0x14ac6da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x14ac6da` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 213 | `0x14ac6da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x14ac6e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x14ac6e9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 216 | `0x14ac6e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x14ac6f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x14ac6f5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 219 | `0x14ac6f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x14ac6fe` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000044c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 221 | `0x14ac6fe` | **CAST** | `(unique, 0x1000044c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x14ac707` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 223 | `0x14ac713` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 224 | `0x14ac71f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 225 | `0x14ac725` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 226 | `0x14ac728` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 227 | `0x14ac730` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 228 | `0x14ac739` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 229 | `0x14ac739` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x14ac73f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 231 | `0x14ac73f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 232 | `0x14ac74d` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 233 | `0x14ac74d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 234 | `0x14ac74d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 235 | `0x14ac74d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x14ac759` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 237 | `0x14ac762` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 238 | `0x14ac76e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 239 | `0x14ac77f` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 240 | `0x14ac77f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x14ac77f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 242 | `0x14ac77f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x14ac791` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 244 | `0x14ac791` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x14ac791` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 246 | `0x14ac791` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x14ac79d` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000460, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 248 | `0x14ac79d` | **CAST** | `(unique, 0x10000460, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x14ac7a6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 250 | `0x14ac7b1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 251 | `0x14ac7bd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 252 | `0x14ac7cc` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 253 | `0x14ac7cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 254 | `0x14ac7cc` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 255 | `0x14ac7cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x14ac7de` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 257 | `0x14ac7de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x14ac7de` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 259 | `0x14ac7de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x14ac7ea` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000046c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 261 | `0x14ac7ea` | **CAST** | `(unique, 0x1000046c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x14ac7f3` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 263 | `0x14ac7ff` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 264 | `0x14ac810` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 265 | `0x14ac810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x14ac810` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 267 | `0x14ac810` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x14ac822` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 269 | `0x14ac822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 270 | `0x14ac822` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 271 | `0x14ac822` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x14ac831` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x14ac831` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 274 | `0x14ac831` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x14ac83d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x14ac83d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 277 | `0x14ac83d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x14ac846` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000478, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 279 | `0x14ac846` | **CAST** | `(unique, 0x10000478, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x14ac84f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 281 | `0x14ac85b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 282 | `0x14ac867` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 283 | `0x14ac86d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 284 | `0x14ac870` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 285 | `0x14ac878` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 286 | `0x14ac881` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 287 | `0x14ac881` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x14ac887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 289 | `0x14ac887` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 290 | `0x14ac895` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 291 | `0x14ac895` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x14ac895` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 293 | `0x14ac895` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x14ac8a1` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 295 | `0x14ac8aa` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 296 | `0x14ac8b6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 297 | `0x14ac8c7` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 298 | `0x14ac8c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x14ac8c7` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 300 | `0x14ac8c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x14ac8d9` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 302 | `0x14ac8d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 303 | `0x14ac8d9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 304 | `0x14ac8d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x14ac8e5` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000048c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 306 | `0x14ac8e5` | **CAST** | `(unique, 0x1000048c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x14ac8ee` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 308 | `0x14ac8f9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 309 | `0x14ac905` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 310 | `0x14ac914` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 311 | `0x14ac914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 312 | `0x14ac914` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 313 | `0x14ac914` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x14ac926` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 315 | `0x14ac926` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 316 | `0x14ac926` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 317 | `0x14ac926` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x14ac932` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000498, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 319 | `0x14ac932` | **CAST** | `(unique, 0x10000498, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x14ac93b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 321 | `0x14ac947` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 322 | `0x14ac958` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 323 | `0x14ac958` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 324 | `0x14ac958` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 325 | `0x14ac958` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x14ac96a` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 327 | `0x14ac96a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 328 | `0x14ac96a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 329 | `0x14ac96a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x14ac979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x14ac979` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 332 | `0x14ac979` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x14ac985` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x14ac985` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 335 | `0x14ac985` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x14ac98e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100004a4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 337 | `0x14ac98e` | **CAST** | `(unique, 0x100004a4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x14ac997` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 339 | `0x14ac9a3` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 340 | `0x14ac9af` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 341 | `0x14ac9b5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 342 | `0x14ac9b8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 343 | `0x14ac9c0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 344 | `0x14ac9c9` | **INT_ADD** | `(unique, 0x100004a8, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 345 | `0x14ac9c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x14ac9cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 347 | `0x14ac9cf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 348 | `0x14ac9dd` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 349 | `0x14ac9dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 350 | `0x14ac9dd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 351 | `0x14ac9dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x14ac9e9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 353 | `0x14ac9f2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 354 | `0x14ac9fe` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 355 | `0x14aca0f` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 356 | `0x14aca0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 357 | `0x14aca0f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 358 | `0x14aca0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x14aca21` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 360 | `0x14aca21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 361 | `0x14aca21` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 362 | `0x14aca21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x14aca2d` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100004b8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 364 | `0x14aca2d` | **CAST** | `(unique, 0x100004b8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x14aca36` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 366 | `0x14aca41` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 367 | `0x14aca4d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 368 | `0x14aca5c` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 369 | `0x14aca5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 370 | `0x14aca5c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 371 | `0x14aca5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x14aca6e` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 373 | `0x14aca6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 374 | `0x14aca6e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 375 | `0x14aca6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x14aca7a` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100004c4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 377 | `0x14aca7a` | **CAST** | `(unique, 0x100004c4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x14aca83` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 379 | `0x14aca8f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 380 | `0x14acaa0` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 381 | `0x14acaa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 382 | `0x14acaa0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 383 | `0x14acaa0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x14acab2` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 385 | `0x14acab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 386 | `0x14acab2` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 387 | `0x14acab2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x14acac1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x14acac1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 390 | `0x14acac1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x14acacd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x14acacd` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 393 | `0x14acacd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x14acad6` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100004d0, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 395 | `0x14acad6` | **CAST** | `(unique, 0x100004d0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x14acadf` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 397 | `0x14acaeb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 398 | `0x14acaf7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 399 | `0x14acafd` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 400 | `0x14acb00` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 401 | `0x14acb08` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 402 | `0x14acb11` | **INT_ADD** | `(unique, 0x100004d4, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 403 | `0x14acb11` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x14acb17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 405 | `0x14acb17` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 406 | `0x14acb25` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 407 | `0x14acb25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 408 | `0x14acb25` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 409 | `0x14acb25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x14acb31` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 411 | `0x14acb3a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 412 | `0x14acb46` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 413 | `0x14acb57` | **INT_ADD** | `(unique, 0x100004dc, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 414 | `0x14acb57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 415 | `0x14acb57` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 416 | `0x14acb57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x14acb69` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 418 | `0x14acb69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 419 | `0x14acb69` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 420 | `0x14acb69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x14acb75` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100004e4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 422 | `0x14acb75` | **CAST** | `(unique, 0x100004e4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x14acb7e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 424 | `0x14acb89` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 425 | `0x14acb95` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 426 | `0x14acba4` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 427 | `0x14acba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 428 | `0x14acba4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 429 | `0x14acba4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x14acbb6` | **INT_ADD** | `(unique, 0x100004ec, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 431 | `0x14acbb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 432 | `0x14acbb6` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 433 | `0x14acbb6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x14acbc2` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100004f0, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 435 | `0x14acbc2` | **CAST** | `(unique, 0x100004f0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x14acbcb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 437 | `0x14acbd7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 438 | `0x14acbe8` | **INT_ADD** | `(unique, 0x100004f4, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 439 | `0x14acbe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 440 | `0x14acbe8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 441 | `0x14acbe8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x14acbfa` | **INT_ADD** | `(unique, 0x100004f8, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 443 | `0x14acbfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 444 | `0x14acbfa` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 445 | `0x14acbfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x14acc09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x14acc09` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 448 | `0x14acc09` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x14acc15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x14acc15` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 451 | `0x14acc15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x14acc1e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100004fc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 453 | `0x14acc1e` | **CAST** | `(unique, 0x100004fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x14acc27` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 455 | `0x14acc33` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 456 | `0x14acc3f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 457 | `0x14acc45` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 458 | `0x14acc48` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 459 | `0x14acc50` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 460 | `0x14acc59` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 461 | `0x14acc59` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x14acc5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 463 | `0x14acc5f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 464 | `0x14acc6d` | **INT_ADD** | `(unique, 0x10000504, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 465 | `0x14acc6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 466 | `0x14acc6d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 467 | `0x14acc6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x14acc79` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 469 | `0x14acc82` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 470 | `0x14acc8e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 471 | `0x14acc9f` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 472 | `0x14acc9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 473 | `0x14acc9f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 474 | `0x14acc9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x14accb1` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 476 | `0x14accb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 477 | `0x14accb1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 478 | `0x14accb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x14accbd` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000510, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 480 | `0x14accbd` | **CAST** | `(unique, 0x10000510, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x14accc6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 482 | `0x14accd1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 483 | `0x14accdd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 484 | `0x14accec` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 485 | `0x14accec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 486 | `0x14accec` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 487 | `0x14accec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x14accfe` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 489 | `0x14accfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 490 | `0x14accfe` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 491 | `0x14accfe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x14acd0a` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000051c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 493 | `0x14acd0a` | **CAST** | `(unique, 0x1000051c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x14acd13` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 495 | `0x14acd1f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 496 | `0x14acd30` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 497 | `0x14acd30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 498 | `0x14acd30` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 499 | `0x14acd30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x14acd42` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 501 | `0x14acd42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 502 | `0x14acd42` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 503 | `0x14acd42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x14acd51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x14acd51` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 506 | `0x14acd51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 507 | `0x14acd5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x14acd5d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 509 | `0x14acd5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x14acd66` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000528, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 511 | `0x14acd66` | **CAST** | `(unique, 0x10000528, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x14acd72` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 513 | `0x14acd84` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 514 | `0x14acd93` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 515 | `0x14acd99` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 516 | `0x14acd9c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 517 | `0x14acda4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 518 | `0x14acdad` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 519 | `0x14acdad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x14acdb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 521 | `0x14acdb6` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 522 | `0x14acdc7` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 523 | `0x14acdc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 524 | `0x14acdc7` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 525 | `0x14acdc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x14acdd3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 527 | `0x14acddc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 528 | `0x14acdeb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 529 | `0x14acdff` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 530 | `0x14acdff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 531 | `0x14acdff` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 532 | `0x14acdff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x14ace11` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 534 | `0x14ace11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 535 | `0x14ace11` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 536 | `0x14ace11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x14ace1d` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000053c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 538 | `0x14ace1d` | **CAST** | `(unique, 0x1000053c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x14ace29` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 540 | `0x14ace3a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 541 | `0x14ace49` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 542 | `0x14ace5b` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 543 | `0x14ace5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 544 | `0x14ace5b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 545 | `0x14ace5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x14ace70` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 547 | `0x14ace70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 548 | `0x14ace70` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 549 | `0x14ace70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x14ace7c` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000548, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 551 | `0x14ace7c` | **CAST** | `(unique, 0x10000548, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x14ace85` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 553 | `0x14ace94` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 554 | `0x14acea8` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 555 | `0x14acea8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 556 | `0x14acea8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 557 | `0x14acea8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x14aceba` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 559 | `0x14aceba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 560 | `0x14aceba` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 561 | `0x14aceba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x14acec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x14acec9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 564 | `0x14acec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 565 | `0x14aced5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 566 | `0x14aced5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 567 | `0x14aced5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 568 | `0x14acede` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000554, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 569 | `0x14acede` | **CAST** | `(unique, 0x10000554, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x14aceea` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 571 | `0x14acefc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 572 | `0x14acf0b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 573 | `0x14acf11` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 574 | `0x14acf14` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 575 | `0x14acf1c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 576 | `0x14acf25` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 577 | `0x14acf25` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x14acf2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 579 | `0x14acf2e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 580 | `0x14acf3f` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 581 | `0x14acf3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 582 | `0x14acf3f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 583 | `0x14acf3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x14acf4b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 585 | `0x14acf57` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 586 | `0x14acf69` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 587 | `0x14acf80` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 588 | `0x14acf80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 589 | `0x14acf80` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 590 | `0x14acf80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x14acf95` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 592 | `0x14acf95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 593 | `0x14acf95` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 594 | `0x14acf95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x14acfa1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000568, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 596 | `0x14acfa1` | **CAST** | `(unique, 0x10000568, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x14acfad` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 598 | `0x14acfbe` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 599 | `0x14acfcd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 600 | `0x14acfdf` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 601 | `0x14acfdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 602 | `0x14acfdf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 603 | `0x14acfdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x14acff4` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 605 | `0x14acff4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 606 | `0x14acff4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 607 | `0x14acff4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x14ad000` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000574, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 609 | `0x14ad000` | **CAST** | `(unique, 0x10000574, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x14ad00c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 611 | `0x14ad01e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 612 | `0x14ad035` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 613 | `0x14ad035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 614 | `0x14ad035` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 615 | `0x14ad035` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x14ad04a` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 617 | `0x14ad04a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 618 | `0x14ad04a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 619 | `0x14ad04a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x14ad059` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x14ad059` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 622 | `0x14ad059` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 623 | `0x14ad065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 624 | `0x14ad065` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 625 | `0x14ad065` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x14ad06e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000580, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 627 | `0x14ad06e` | **CAST** | `(unique, 0x10000580, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x14ad07a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 629 | `0x14ad08c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 630 | `0x14ad09b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 631 | `0x14ad0a1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 632 | `0x14ad0a4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 633 | `0x14ad0ac` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 634 | `0x14ad0b5` | **INT_ADD** | `(unique, 0x10000584, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 635 | `0x14ad0b5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x14ad0be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 637 | `0x14ad0be` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 638 | `0x14ad0cf` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 639 | `0x14ad0cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 640 | `0x14ad0cf` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 641 | `0x14ad0cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x14ad0db` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 643 | `0x14ad0e7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |

---

[Next part →](pcode_2.md)
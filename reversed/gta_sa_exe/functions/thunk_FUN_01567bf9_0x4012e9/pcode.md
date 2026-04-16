_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `thunk_FUN_01567bf9`

> **Function:** `thunk_FUN_01567bf9` | **Entry:** `0x4012e9` | **Total ops:** 803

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
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1567c05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1567c0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1567c0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x1567c16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x1567c16` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x1567c1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x1567c1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1567c28` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 8 | `0x1567c2a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x1567c30` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x1567c33` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 11 | `0x1567c38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 12 | `0x1567c38` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 13 | `0x1567c3a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd76aa478, 4)` | Integer addition |
| | | | | | |
| 14 | `0x1567c3f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 15 | `0x1567c45` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x1567c4b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 17 | `0x1567c4e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 18 | `0x1567c56` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 19 | `0x1567c5c` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 20 | `0x1567c5e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x1567c64` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x1567c67` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 23 | `0x1567c6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x1567c6c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 25 | `0x1567c6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x1567c6f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe8c7b756, 4)` | Integer addition |
| | | | | | |
| 27 | `0x1567c74` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 28 | `0x1567c7a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x1567c80` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 30 | `0x1567c83` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 31 | `0x1567c8b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 32 | `0x1567c91` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 33 | `0x1567c93` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x1567c99` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x1567c9c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 36 | `0x1567ca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x1567ca1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 38 | `0x1567ca1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x1567ca4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x242070db, 4)` | Integer addition |
| | | | | | |
| 40 | `0x1567ca9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 41 | `0x1567caf` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x20000, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x1567cb5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 43 | `0x1567cb8` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 44 | `0x1567cc0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 45 | `0x1567cc6` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 46 | `0x1567cc8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x1567cce` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x1567cd1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 49 | `0x1567cd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x1567cd6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 51 | `0x1567cd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x1567cd9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc1bdceee, 4)` | Integer addition |
| | | | | | |
| 53 | `0x1567cde` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 54 | `0x1567ce4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 55 | `0x1567cea` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x400000, 4)` | Integer multiplication |
| | | | | | |
| 56 | `0x1567ced` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 57 | `0x1567cf5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 58 | `0x1567cfb` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 59 | `0x1567cfd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x1567d03` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x1567d06` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x1567d0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x1567d0b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 64 | `0x1567d0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x1567d0e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf57c0faf, 4)` | Integer addition |
| | | | | | |
| 66 | `0x1567d13` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 67 | `0x1567d19` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 68 | `0x1567d1f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 69 | `0x1567d22` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 70 | `0x1567d2a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 71 | `0x1567d30` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 72 | `0x1567d32` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x1567d38` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 74 | `0x1567d3b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 75 | `0x1567d40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x1567d40` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 77 | `0x1567d40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x1567d43` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4787c62a, 4)` | Integer addition |
| | | | | | |
| 79 | `0x1567d48` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 80 | `0x1567d4e` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 81 | `0x1567d54` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 82 | `0x1567d57` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 83 | `0x1567d5f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 84 | `0x1567d65` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 85 | `0x1567d67` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 86 | `0x1567d6d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 87 | `0x1567d70` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 88 | `0x1567d75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x1567d75` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 90 | `0x1567d75` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x1567d78` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa8304613, 4)` | Integer addition |
| | | | | | |
| 92 | `0x1567d7d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 93 | `0x1567d83` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x20000, 4)` | Integer multiplication |
| | | | | | |
| 94 | `0x1567d89` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 95 | `0x1567d8c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 96 | `0x1567d94` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 97 | `0x1567d9a` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 98 | `0x1567d9c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x1567da2` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 100 | `0x1567da5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 101 | `0x1567daa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x1567daa` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 103 | `0x1567daa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x1567dad` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfd469501, 4)` | Integer addition |
| | | | | | |
| 105 | `0x1567db2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 106 | `0x1567db8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 107 | `0x1567dbe` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x400000, 4)` | Integer multiplication |
| | | | | | |
| 108 | `0x1567dc1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 109 | `0x1567dc9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 110 | `0x1567dcf` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 111 | `0x1567dd1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 112 | `0x1567dd7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x1567dda` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 114 | `0x1567ddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x1567ddf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 116 | `0x1567ddf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x1567de2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x698098d8, 4)` | Integer addition |
| | | | | | |
| 118 | `0x1567de7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 119 | `0x1567ded` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 120 | `0x1567df3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 121 | `0x1567df6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 122 | `0x1567dfe` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 123 | `0x1567e04` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 124 | `0x1567e06` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 125 | `0x1567e0c` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 126 | `0x1567e0f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 127 | `0x1567e14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x1567e14` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 129 | `0x1567e14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x1567e17` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8b44f7af, 4)` | Integer addition |
| | | | | | |
| 131 | `0x1567e1c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 132 | `0x1567e22` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 133 | `0x1567e28` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 134 | `0x1567e2b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 135 | `0x1567e33` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 136 | `0x1567e39` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 137 | `0x1567e3b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x1567e41` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 139 | `0x1567e44` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 140 | `0x1567e49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x1567e49` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 142 | `0x1567e49` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x1567e4c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff5bb1, 4)` | Integer addition |
| | | | | | |
| 144 | `0x1567e51` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 145 | `0x1567e57` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x20000, 4)` | Integer multiplication |
| | | | | | |
| 146 | `0x1567e5d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 147 | `0x1567e60` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 148 | `0x1567e68` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 149 | `0x1567e6e` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 150 | `0x1567e70` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 151 | `0x1567e76` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 152 | `0x1567e79` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 153 | `0x1567e7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x1567e7e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 155 | `0x1567e7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x1567e81` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x895cd7be, 4)` | Integer addition |
| | | | | | |
| 157 | `0x1567e86` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 158 | `0x1567e8c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 159 | `0x1567e92` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x400000, 4)` | Integer multiplication |
| | | | | | |
| 160 | `0x1567e95` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 161 | `0x1567e9d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 162 | `0x1567ea3` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 163 | `0x1567ea5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 164 | `0x1567eab` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 165 | `0x1567eae` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 166 | `0x1567eb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x1567eb3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 168 | `0x1567eb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x1567eb6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6b901122, 4)` | Integer addition |
| | | | | | |
| 170 | `0x1567ebb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 171 | `0x1567ec1` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 172 | `0x1567ec7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 173 | `0x1567eca` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 174 | `0x1567ed2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 175 | `0x1567ed8` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 176 | `0x1567eda` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 177 | `0x1567ee0` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x1567ee3` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 179 | `0x1567ee8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x1567ee8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 181 | `0x1567ee8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x1567eeb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfd987193, 4)` | Integer addition |
| | | | | | |
| 183 | `0x1567ef0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 184 | `0x1567ef6` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x1000, 4)` | Integer multiplication |
| | | | | | |
| 185 | `0x1567efc` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 186 | `0x1567eff` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 187 | `0x1567f07` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 188 | `0x1567f0d` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 189 | `0x1567f0f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 190 | `0x1567f15` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 191 | `0x1567f18` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 192 | `0x1567f1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x1567f1d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 194 | `0x1567f1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x1567f20` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa679438e, 4)` | Integer addition |
| | | | | | |
| 196 | `0x1567f25` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 197 | `0x1567f2b` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x20000, 4)` | Integer multiplication |
| | | | | | |
| 198 | `0x1567f31` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 199 | `0x1567f34` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 200 | `0x1567f3c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 201 | `0x1567f42` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 202 | `0x1567f44` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 203 | `0x1567f4a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 204 | `0x1567f4d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 205 | `0x1567f52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x1567f52` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 207 | `0x1567f52` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x1567f55` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x49b40821, 4)` | Integer addition |
| | | | | | |
| 209 | `0x1567f5a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 210 | `0x1567f60` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 211 | `0x1567f66` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x400000, 4)` | Integer multiplication |
| | | | | | |
| 212 | `0x1567f69` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 213 | `0x1567f71` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 214 | `0x1567f77` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 215 | `0x1567f79` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 216 | `0x1567f7f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 217 | `0x1567f82` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 218 | `0x1567f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x1567f87` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 220 | `0x1567f87` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x1567f8a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf61e2562, 4)` | Integer addition |
| | | | | | |
| 222 | `0x1567f8f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 223 | `0x1567f95` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 224 | `0x1567f9b` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 225 | `0x1567f9e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 226 | `0x1567fa6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 227 | `0x1567fac` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 228 | `0x1567fae` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 229 | `0x1567fb4` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 230 | `0x1567fb7` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 231 | `0x1567fbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x1567fbc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 233 | `0x1567fbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x1567fbf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc040b340, 4)` | Integer addition |
| | | | | | |
| 235 | `0x1567fc4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 236 | `0x1567fca` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 237 | `0x1567fd0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 238 | `0x1567fd3` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 239 | `0x1567fdb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 240 | `0x1567fe1` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 241 | `0x1567fe3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 242 | `0x1567fe9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 243 | `0x1567fec` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 244 | `0x1567ff1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x1567ff1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 246 | `0x1567ff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x1567ff4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x265e5a51, 4)` | Integer addition |
| | | | | | |
| 248 | `0x1567ff9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 249 | `0x1567fff` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x4000, 4)` | Integer multiplication |
| | | | | | |
| 250 | `0x1568005` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 251 | `0x1568008` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 252 | `0x1568010` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 253 | `0x1568016` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 254 | `0x1568018` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 255 | `0x156801e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 256 | `0x1568021` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 257 | `0x1568026` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 258 | `0x1568026` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 259 | `0x1568028` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe9b6c7aa, 4)` | Integer addition |
| | | | | | |
| 260 | `0x156802d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 261 | `0x1568033` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 262 | `0x1568039` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Integer multiplication |
| | | | | | |
| 263 | `0x156803c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 264 | `0x1568044` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 265 | `0x156804a` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 266 | `0x156804c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 267 | `0x1568052` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 268 | `0x1568055` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 269 | `0x156805a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x156805a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 271 | `0x156805a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x156805d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd62f105d, 4)` | Integer addition |
| | | | | | |
| 273 | `0x1568062` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 274 | `0x1568068` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 275 | `0x156806e` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 276 | `0x1568071` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 277 | `0x1568079` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 278 | `0x156807f` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 279 | `0x1568081` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 280 | `0x1568087` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 281 | `0x156808a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 282 | `0x156808f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x156808f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 284 | `0x156808f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x1568092` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2441453, 4)` | Integer addition |
| | | | | | |
| 286 | `0x1568097` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 287 | `0x156809d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 288 | `0x15680a3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 289 | `0x15680a6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 290 | `0x15680ae` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 291 | `0x15680b4` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 292 | `0x15680b6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 293 | `0x15680bc` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 294 | `0x15680bf` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 295 | `0x15680c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x15680c4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 297 | `0x15680c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x15680c7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd8a1e681, 4)` | Integer addition |
| | | | | | |
| 299 | `0x15680cc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 300 | `0x15680d2` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x4000, 4)` | Integer multiplication |
| | | | | | |
| 301 | `0x15680d8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 302 | `0x15680db` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 303 | `0x15680e3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 304 | `0x15680e9` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 305 | `0x15680eb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 306 | `0x15680f1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 307 | `0x15680f4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 308 | `0x15680f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x15680f9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 310 | `0x15680f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x15680fc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe7d3fbc8, 4)` | Integer addition |
| | | | | | |
| 312 | `0x1568101` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 313 | `0x1568107` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 314 | `0x156810d` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Integer multiplication |
| | | | | | |
| 315 | `0x1568110` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 316 | `0x1568118` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 317 | `0x156811e` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 318 | `0x1568120` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 319 | `0x1568126` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 320 | `0x1568129` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 321 | `0x156812e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x156812e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 323 | `0x156812e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x1568131` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x21e1cde6, 4)` | Integer addition |
| | | | | | |
| 325 | `0x1568136` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 326 | `0x156813c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 327 | `0x1568142` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 328 | `0x1568145` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 329 | `0x156814d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 330 | `0x1568153` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 331 | `0x1568155` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 332 | `0x156815b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 333 | `0x156815e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 334 | `0x1568163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x1568163` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 336 | `0x1568163` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x1568166` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc33707d6, 4)` | Integer addition |
| | | | | | |
| 338 | `0x156816b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 339 | `0x1568171` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 340 | `0x1568177` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 341 | `0x156817a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 342 | `0x1568182` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 343 | `0x1568188` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 344 | `0x156818a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 345 | `0x1568190` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 346 | `0x1568193` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 347 | `0x1568198` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x1568198` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 349 | `0x1568198` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x156819b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf4d50d87, 4)` | Integer addition |
| | | | | | |
| 351 | `0x15681a0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 352 | `0x15681a6` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x4000, 4)` | Integer multiplication |
| | | | | | |
| 353 | `0x15681ac` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 354 | `0x15681af` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 355 | `0x15681b7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 356 | `0x15681bd` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 357 | `0x15681bf` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 358 | `0x15681c5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 359 | `0x15681c8` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 360 | `0x15681cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x15681cd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 362 | `0x15681cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x15681d0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x455a14ed, 4)` | Integer addition |
| | | | | | |
| 364 | `0x15681d5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 365 | `0x15681db` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 366 | `0x15681e1` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Integer multiplication |
| | | | | | |
| 367 | `0x15681e4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 368 | `0x15681ec` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 369 | `0x15681f2` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 370 | `0x15681f4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 371 | `0x15681fa` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 372 | `0x15681fd` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 373 | `0x1568202` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x1568202` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 375 | `0x1568202` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x1568205` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa9e3e905, 4)` | Integer addition |
| | | | | | |
| 377 | `0x156820a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 378 | `0x1568210` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 379 | `0x1568216` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 380 | `0x1568219` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 381 | `0x1568221` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 382 | `0x1568227` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 383 | `0x1568229` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 384 | `0x156822f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 385 | `0x1568232` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 386 | `0x1568237` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x1568237` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 388 | `0x1568237` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x156823a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfcefa3f8, 4)` | Integer addition |
| | | | | | |
| 390 | `0x156823f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 391 | `0x1568245` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x200, 4)` | Integer multiplication |
| | | | | | |
| 392 | `0x156824b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 393 | `0x156824e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 394 | `0x1568256` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 395 | `0x156825c` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 396 | `0x156825e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 397 | `0x1568264` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 398 | `0x1568267` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 399 | `0x156826c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x156826c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 401 | `0x156826c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x156826f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x676f02d9, 4)` | Integer addition |
| | | | | | |
| 403 | `0x1568274` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 404 | `0x156827a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x4000, 4)` | Integer multiplication |
| | | | | | |
| 405 | `0x1568280` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 406 | `0x1568283` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 407 | `0x156828b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 408 | `0x1568291` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0xa300, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 409 | `0x1568293` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 410 | `0x1568299` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise AND |
| | | | | | |
| 411 | `0x156829c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 412 | `0x15682a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x15682a1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 414 | `0x15682a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x15682a4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8d2a4c8a, 4)` | Integer addition |
| | | | | | |
| 416 | `0x15682a9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 417 | `0x15682af` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 418 | `0x15682b5` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Integer multiplication |
| | | | | | |
| 419 | `0x15682b8` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 420 | `0x15682c0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 421 | `0x15682c6` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 422 | `0x15682c9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 423 | `0x15682cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x15682cf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 425 | `0x15682cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x15682d2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffa3942, 4)` | Integer addition |
| | | | | | |
| 427 | `0x15682d7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 428 | `0x15682dd` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 429 | `0x15682e3` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 430 | `0x15682e6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 431 | `0x15682ee` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 432 | `0x15682f4` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 433 | `0x15682f7` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 434 | `0x15682fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x15682fd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 436 | `0x15682fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x1568300` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8771f681, 4)` | Integer addition |
| | | | | | |
| 438 | `0x1568305` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 439 | `0x156830b` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 440 | `0x1568311` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 441 | `0x1568314` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 442 | `0x156831c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 443 | `0x1568322` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 444 | `0x1568325` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 445 | `0x156832b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x156832b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 447 | `0x156832b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x156832e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6d9d6122, 4)` | Integer addition |
| | | | | | |
| 449 | `0x1568333` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 450 | `0x1568339` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 451 | `0x156833f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 452 | `0x1568342` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 453 | `0x156834a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 454 | `0x1568350` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 455 | `0x1568353` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 456 | `0x1568359` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x1568359` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 458 | `0x1568359` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 459 | `0x156835c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfde5380c, 4)` | Integer addition |
| | | | | | |
| 460 | `0x1568361` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 461 | `0x1568367` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 462 | `0x156836d` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 463 | `0x1568370` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 464 | `0x1568378` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 465 | `0x156837e` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 466 | `0x1568381` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 467 | `0x1568387` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x1568387` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 469 | `0x1568387` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x156838a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa4beea44, 4)` | Integer addition |
| | | | | | |
| 471 | `0x156838f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 472 | `0x1568395` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 473 | `0x156839b` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 474 | `0x156839e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 475 | `0x15683a6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 476 | `0x15683ac` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 477 | `0x15683af` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 478 | `0x15683b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x15683b5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 480 | `0x15683b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x15683b8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4bdecfa9, 4)` | Integer addition |
| | | | | | |
| 482 | `0x15683bd` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 483 | `0x15683c3` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 484 | `0x15683c9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 485 | `0x15683cc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 486 | `0x15683d4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 487 | `0x15683da` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 488 | `0x15683dd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 489 | `0x15683e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x15683e3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 491 | `0x15683e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 492 | `0x15683e6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf6bb4b60, 4)` | Integer addition |
| | | | | | |
| 493 | `0x15683eb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 494 | `0x15683f1` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 495 | `0x15683f7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 496 | `0x15683fa` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 497 | `0x1568402` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 498 | `0x1568408` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 499 | `0x156840b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 500 | `0x1568411` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x1568411` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 502 | `0x1568411` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 503 | `0x1568414` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xbebfbc70, 4)` | Integer addition |
| | | | | | |
| 504 | `0x1568419` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 505 | `0x156841f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 506 | `0x1568425` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 507 | `0x1568428` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 508 | `0x1568430` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 509 | `0x1568436` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 510 | `0x1568439` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 511 | `0x156843f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x156843f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 513 | `0x156843f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x1568442` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x289b7ec6, 4)` | Integer addition |
| | | | | | |
| 515 | `0x1568447` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 516 | `0x156844d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 517 | `0x1568453` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 518 | `0x1568456` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 519 | `0x156845e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |
| 520 | `0x1568464` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 521 | `0x1568467` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Bitwise exclusive OR |
| | | | | | |
| 522 | `0x156846d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 523 | `0x156846d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 524 | `0x156846f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xeaa127fa, 4)` | Integer addition |
| | | | | | |
| 525 | `0x1568474` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 526 | `0x156847a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0xa300, 4), (const, 0x800, 4)` | Integer multiplication |
| | | | | | |
| 527 | `0x1568480` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 528 | `0x1568483` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 529 | `0x156848b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer addition |
| | | | | | |

---

[Next part →](pcode_2.md)
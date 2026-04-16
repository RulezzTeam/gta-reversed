_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0108bf80`

> **Function:** `FUN_0108bf80` | **Entry:** `0x108bf80` | **Total ops:** 2226

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108bf93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x108bf9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x108bf9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x108bfa4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 4 | `0x108bfa7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 5 | `0x108bfaa` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf0f0f0f, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x108bfb6` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 7 | `0x108bfbf` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 8 | `0x108bfc2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 9 | `0x108bfcb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 10 | `0x108bfce` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 11 | `0x108bfd1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x108bfdd` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 13 | `0x108bfe6` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 14 | `0x108bfe9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 15 | `0x108bff2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x108bff5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 17 | `0x108bff8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x33333333, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x108c004` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x108c00d` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 20 | `0x108c010` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x108c019` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 22 | `0x108c01c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 23 | `0x108c01f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x108c02b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 25 | `0x108c034` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 26 | `0x108c037` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x108c040` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x108c042` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 29 | `0x108c045` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x55555555, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x108c051` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 31 | `0x108c05a` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 32 | `0x108c05c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 33 | `0x108c065` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 34 | `0x108c06b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 35 | `0x108c06b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 36 | `0x108c074` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 37 | `0x108c07a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 38 | `0x108c07a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 39 | `0x108c086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x108c08a` | **CBRANCH** | `` | `(ram, 0x108d73c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x108c096` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 42 | `0x108c096` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 43 | `0x108c0a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x108c0a1` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 45 | `0x108c0a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x108c0aa` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000808, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 47 | `0x108c0aa` | **CAST** | `(unique, 0x10000808, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x108c0b3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x108c0bf` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x108c0cb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 51 | `0x108c0d1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 52 | `0x108c0d4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 53 | `0x108c0dc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 54 | `0x108c0e5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000008, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x108c0e5` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x108c0eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000080c, 4)` | Load value from memory address |
| 57 | `0x108c0eb` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 58 | `0x108c0eb` | **CAST** | `(unique, 0x1000080c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x108c0f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x108c0f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000810, 4)` | Load value from memory address |
| 61 | `0x108c0f9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 62 | `0x108c0f9` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x108c0f9` | **CAST** | `(unique, 0x10000810, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x108c105` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 65 | `0x108c10e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 66 | `0x108c11a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x108c12b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x108c12b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000814, 4)` | Load value from memory address |
| 69 | `0x108c12b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 70 | `0x108c12b` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x108c12b` | **CAST** | `(unique, 0x10000814, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x108c13d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000308, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x108c13d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000818, 4)` | Load value from memory address |
| 74 | `0x108c13d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 75 | `0x108c13d` | **PTRSUB** | `(unique, 0x10000308, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x108c13d` | **CAST** | `(unique, 0x10000818, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x108c149` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000081c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 78 | `0x108c149` | **CAST** | `(unique, 0x1000081c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x108c152` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x108c15d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 81 | `0x108c169` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 82 | `0x108c178` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x108c178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000820, 4)` | Load value from memory address |
| 84 | `0x108c178` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 85 | `0x108c178` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x108c178` | **CAST** | `(unique, 0x10000820, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x108c18a` | **INT_ADD** | `(unique, 0x10000828, 4)` | `(unique, 0x10000824, 4), (register, 0x4, 4)` | Integer addition |
| 88 | `0x108c18a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x108c18a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 90 | `0x108c18a` | **PTRSUB** | `(unique, 0x10000188, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x108c18a` | **CAST** | `(unique, 0x10000824, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| 92 | `0x108c18a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000828, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x108c196` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000082c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 94 | `0x108c196` | **CAST** | `(unique, 0x1000082c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x108c19f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x108c1ab` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x108c1bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000288, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x108c1bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000830, 4)` | Load value from memory address |
| 99 | `0x108c1bc` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 100 | `0x108c1bc` | **PTRSUB** | `(unique, 0x10000288, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x108c1bc` | **CAST** | `(unique, 0x10000830, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x108c1ce` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000388, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x108c1ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000834, 4)` | Load value from memory address |
| 104 | `0x108c1ce` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 105 | `0x108c1ce` | **PTRSUB** | `(unique, 0x10000388, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x108c1ce` | **CAST** | `(unique, 0x10000834, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x108c1dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x108c1dd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 109 | `0x108c1dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x108c1e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x108c1e9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 112 | `0x108c1e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x108c1f2` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000838, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 114 | `0x108c1f2` | **CAST** | `(unique, 0x10000838, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x108c1fb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 116 | `0x108c207` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x108c213` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 118 | `0x108c219` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 119 | `0x108c21c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 120 | `0x108c224` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 121 | `0x108c22d` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000000c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 122 | `0x108c22d` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x108c233` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000083c, 4)` | Load value from memory address |
| 124 | `0x108c233` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 125 | `0x108c233` | **CAST** | `(unique, 0x1000083c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x108c241` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x108c241` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000840, 4)` | Load value from memory address |
| 128 | `0x108c241` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 129 | `0x108c241` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x108c241` | **CAST** | `(unique, 0x10000840, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x108c24d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 132 | `0x108c256` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x108c262` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 134 | `0x108c273` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x108c273` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000844, 4)` | Load value from memory address |
| 136 | `0x108c273` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 137 | `0x108c273` | **PTRSUB** | `(unique, 0x1000020c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x108c273` | **CAST** | `(unique, 0x10000844, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x108c285` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000030c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x108c285` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000848, 4)` | Load value from memory address |
| 141 | `0x108c285` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 142 | `0x108c285` | **PTRSUB** | `(unique, 0x1000030c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x108c285` | **CAST** | `(unique, 0x10000848, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x108c291` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000084c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 145 | `0x108c291` | **CAST** | `(unique, 0x1000084c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x108c29a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 147 | `0x108c2a5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 148 | `0x108c2b1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 149 | `0x108c2c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x108c2c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000850, 4)` | Load value from memory address |
| 151 | `0x108c2c0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 152 | `0x108c2c0` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x108c2c0` | **CAST** | `(unique, 0x10000850, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x108c2d2` | **INT_ADD** | `(unique, 0x10000858, 4)` | `(unique, 0x10000854, 4), (register, 0x4, 4)` | Integer addition |
| 155 | `0x108c2d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x108c2d2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 157 | `0x108c2d2` | **PTRSUB** | `(unique, 0x1000018c, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x108c2d2` | **CAST** | `(unique, 0x10000854, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| 159 | `0x108c2d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000858, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x108c2de` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000085c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 161 | `0x108c2de` | **CAST** | `(unique, 0x1000085c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x108c2e7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 163 | `0x108c2f3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 164 | `0x108c304` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000028c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x108c304` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000860, 4)` | Load value from memory address |
| 166 | `0x108c304` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 167 | `0x108c304` | **PTRSUB** | `(unique, 0x1000028c, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x108c304` | **CAST** | `(unique, 0x10000860, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x108c316` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000038c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x108c316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000864, 4)` | Load value from memory address |
| 171 | `0x108c316` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 172 | `0x108c316` | **PTRSUB** | `(unique, 0x1000038c, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x108c316` | **CAST** | `(unique, 0x10000864, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x108c325` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x108c325` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 176 | `0x108c325` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x108c331` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x108c331` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 179 | `0x108c331` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x108c33a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000868, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 181 | `0x108c33a` | **CAST** | `(unique, 0x10000868, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x108c343` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 183 | `0x108c34f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 184 | `0x108c35b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 185 | `0x108c361` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 186 | `0x108c364` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 187 | `0x108c36c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 188 | `0x108c375` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000010, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x108c375` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x108c37b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000086c, 4)` | Load value from memory address |
| 191 | `0x108c37b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 192 | `0x108c37b` | **CAST** | `(unique, 0x1000086c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x108c389` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x108c389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000870, 4)` | Load value from memory address |
| 195 | `0x108c389` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 196 | `0x108c389` | **PTRSUB** | `(unique, 0x10000110, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x108c389` | **CAST** | `(unique, 0x10000870, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x108c395` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 199 | `0x108c39e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 200 | `0x108c3aa` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 201 | `0x108c3bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000210, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x108c3bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000874, 4)` | Load value from memory address |
| 203 | `0x108c3bb` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 204 | `0x108c3bb` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x108c3bb` | **CAST** | `(unique, 0x10000874, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x108c3cd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x108c3cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000878, 4)` | Load value from memory address |
| 208 | `0x108c3cd` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 209 | `0x108c3cd` | **PTRSUB** | `(unique, 0x10000310, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x108c3cd` | **CAST** | `(unique, 0x10000878, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x108c3d9` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000087c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 212 | `0x108c3d9` | **CAST** | `(unique, 0x1000087c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x108c3e2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 214 | `0x108c3ed` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 215 | `0x108c3f9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 216 | `0x108c408` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x108c408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000880, 4)` | Load value from memory address |
| 218 | `0x108c408` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 219 | `0x108c408` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x108c408` | **CAST** | `(unique, 0x10000880, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x108c41a` | **INT_ADD** | `(unique, 0x10000888, 4)` | `(unique, 0x10000884, 4), (register, 0x4, 4)` | Integer addition |
| 222 | `0x108c41a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x108c41a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 224 | `0x108c41a` | **PTRSUB** | `(unique, 0x10000190, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x108c41a` | **CAST** | `(unique, 0x10000884, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| 226 | `0x108c41a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000888, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x108c426` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000088c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 228 | `0x108c426` | **CAST** | `(unique, 0x1000088c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x108c42f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 230 | `0x108c43b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 231 | `0x108c44c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x108c44c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000890, 4)` | Load value from memory address |
| 233 | `0x108c44c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 234 | `0x108c44c` | **PTRSUB** | `(unique, 0x10000290, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x108c44c` | **CAST** | `(unique, 0x10000890, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x108c45e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000390, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x108c45e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000894, 4)` | Load value from memory address |
| 238 | `0x108c45e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 239 | `0x108c45e` | **PTRSUB** | `(unique, 0x10000390, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x108c45e` | **CAST** | `(unique, 0x10000894, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x108c46d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x108c46d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 243 | `0x108c46d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x108c479` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x108c479` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 246 | `0x108c479` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0x108c482` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000898, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 248 | `0x108c482` | **CAST** | `(unique, 0x10000898, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x108c48b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 250 | `0x108c497` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 251 | `0x108c4a3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 252 | `0x108c4a9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 253 | `0x108c4ac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 254 | `0x108c4b4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 255 | `0x108c4bd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000014, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 256 | `0x108c4bd` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x108c4c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000089c, 4)` | Load value from memory address |
| 258 | `0x108c4c3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 259 | `0x108c4c3` | **CAST** | `(unique, 0x1000089c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x108c4d1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x108c4d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008a0, 4)` | Load value from memory address |
| 262 | `0x108c4d1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 263 | `0x108c4d1` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x108c4d1` | **CAST** | `(unique, 0x100008a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x108c4dd` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 266 | `0x108c4e6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 267 | `0x108c4f2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 268 | `0x108c503` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000214, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x108c503` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008a4, 4)` | Load value from memory address |
| 270 | `0x108c503` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 271 | `0x108c503` | **PTRSUB** | `(unique, 0x10000214, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x108c503` | **CAST** | `(unique, 0x100008a4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x108c515` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x108c515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008a8, 4)` | Load value from memory address |
| 275 | `0x108c515` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 276 | `0x108c515` | **PTRSUB** | `(unique, 0x10000314, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x108c515` | **CAST** | `(unique, 0x100008a8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x108c521` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100008ac, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 279 | `0x108c521` | **CAST** | `(unique, 0x100008ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x108c52a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 281 | `0x108c535` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 282 | `0x108c541` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 283 | `0x108c550` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 284 | `0x108c550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008b0, 4)` | Load value from memory address |
| 285 | `0x108c550` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 286 | `0x108c550` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x108c550` | **CAST** | `(unique, 0x100008b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x108c562` | **INT_ADD** | `(unique, 0x100008b8, 4)` | `(unique, 0x100008b4, 4), (register, 0x4, 4)` | Integer addition |
| 289 | `0x108c562` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x108c562` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 291 | `0x108c562` | **PTRSUB** | `(unique, 0x10000194, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0x108c562` | **CAST** | `(unique, 0x100008b4, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| 293 | `0x108c562` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x108c56e` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100008bc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 295 | `0x108c56e` | **CAST** | `(unique, 0x100008bc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x108c577` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 297 | `0x108c583` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 298 | `0x108c594` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000294, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 299 | `0x108c594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008c0, 4)` | Load value from memory address |
| 300 | `0x108c594` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 301 | `0x108c594` | **PTRSUB** | `(unique, 0x10000294, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x108c594` | **CAST** | `(unique, 0x100008c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x108c5a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000394, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 304 | `0x108c5a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008c4, 4)` | Load value from memory address |
| 305 | `0x108c5a6` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 306 | `0x108c5a6` | **PTRSUB** | `(unique, 0x10000394, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x108c5a6` | **CAST** | `(unique, 0x100008c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x108c5b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x108c5b5` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 310 | `0x108c5b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x108c5c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x108c5c1` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 313 | `0x108c5c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x108c5ca` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100008c8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 315 | `0x108c5ca` | **CAST** | `(unique, 0x100008c8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x108c5d3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 317 | `0x108c5df` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 318 | `0x108c5eb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 319 | `0x108c5f1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 320 | `0x108c5f4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 321 | `0x108c5fc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 322 | `0x108c605` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000018, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x108c605` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 324 | `0x108c60b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008cc, 4)` | Load value from memory address |
| 325 | `0x108c60b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 326 | `0x108c60b` | **CAST** | `(unique, 0x100008cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x108c619` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x108c619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d0, 4)` | Load value from memory address |
| 329 | `0x108c619` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 330 | `0x108c619` | **PTRSUB** | `(unique, 0x10000118, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x108c619` | **CAST** | `(unique, 0x100008d0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x108c625` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 333 | `0x108c62e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 334 | `0x108c63a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0x108c64b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000218, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x108c64b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d4, 4)` | Load value from memory address |
| 337 | `0x108c64b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 338 | `0x108c64b` | **PTRSUB** | `(unique, 0x10000218, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x108c64b` | **CAST** | `(unique, 0x100008d4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x108c65d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000318, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 341 | `0x108c65d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d8, 4)` | Load value from memory address |
| 342 | `0x108c65d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 343 | `0x108c65d` | **PTRSUB** | `(unique, 0x10000318, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 344 | `0x108c65d` | **CAST** | `(unique, 0x100008d8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x108c669` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100008dc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 346 | `0x108c669` | **CAST** | `(unique, 0x100008dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x108c672` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 348 | `0x108c67d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 349 | `0x108c689` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 350 | `0x108c698` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x108c698` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008e0, 4)` | Load value from memory address |
| 352 | `0x108c698` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 353 | `0x108c698` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0x108c698` | **CAST** | `(unique, 0x100008e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x108c6aa` | **INT_ADD** | `(unique, 0x100008e8, 4)` | `(unique, 0x100008e4, 4), (register, 0x4, 4)` | Integer addition |
| 356 | `0x108c6aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 357 | `0x108c6aa` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 358 | `0x108c6aa` | **PTRSUB** | `(unique, 0x10000198, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 359 | `0x108c6aa` | **CAST** | `(unique, 0x100008e4, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| 360 | `0x108c6aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x108c6b6` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100008ec, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 362 | `0x108c6b6` | **CAST** | `(unique, 0x100008ec, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x108c6bf` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 364 | `0x108c6cb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 365 | `0x108c6dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 366 | `0x108c6dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008f0, 4)` | Load value from memory address |
| 367 | `0x108c6dc` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 368 | `0x108c6dc` | **PTRSUB** | `(unique, 0x10000298, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x108c6dc` | **CAST** | `(unique, 0x100008f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x108c6ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000398, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 371 | `0x108c6ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008f4, 4)` | Load value from memory address |
| 372 | `0x108c6ee` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 373 | `0x108c6ee` | **PTRSUB** | `(unique, 0x10000398, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x108c6ee` | **CAST** | `(unique, 0x100008f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x108c6fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x108c6fd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 377 | `0x108c6fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x108c709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x108c709` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 380 | `0x108c709` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x108c712` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100008f8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 382 | `0x108c712` | **CAST** | `(unique, 0x100008f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x108c71b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 384 | `0x108c727` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 385 | `0x108c733` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 386 | `0x108c739` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 387 | `0x108c73c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 388 | `0x108c744` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 389 | `0x108c74d` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000001c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 390 | `0x108c74d` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 391 | `0x108c753` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008fc, 4)` | Load value from memory address |
| 392 | `0x108c753` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 393 | `0x108c753` | **CAST** | `(unique, 0x100008fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x108c761` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 395 | `0x108c761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000900, 4)` | Load value from memory address |
| 396 | `0x108c761` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 397 | `0x108c761` | **PTRSUB** | `(unique, 0x1000011c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 398 | `0x108c761` | **CAST** | `(unique, 0x10000900, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x108c76d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 400 | `0x108c776` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 401 | `0x108c782` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 402 | `0x108c793` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 403 | `0x108c793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000904, 4)` | Load value from memory address |
| 404 | `0x108c793` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 405 | `0x108c793` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 406 | `0x108c793` | **CAST** | `(unique, 0x10000904, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x108c7a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000031c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 408 | `0x108c7a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000908, 4)` | Load value from memory address |
| 409 | `0x108c7a5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 410 | `0x108c7a5` | **PTRSUB** | `(unique, 0x1000031c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 411 | `0x108c7a5` | **CAST** | `(unique, 0x10000908, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x108c7b1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000090c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 413 | `0x108c7b1` | **CAST** | `(unique, 0x1000090c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x108c7ba` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 415 | `0x108c7c5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 416 | `0x108c7d1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 417 | `0x108c7e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 418 | `0x108c7e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000910, 4)` | Load value from memory address |
| 419 | `0x108c7e0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 420 | `0x108c7e0` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 421 | `0x108c7e0` | **CAST** | `(unique, 0x10000910, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x108c7f2` | **INT_ADD** | `(unique, 0x10000918, 4)` | `(unique, 0x10000914, 4), (register, 0x4, 4)` | Integer addition |
| 423 | `0x108c7f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 424 | `0x108c7f2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 425 | `0x108c7f2` | **PTRSUB** | `(unique, 0x1000019c, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x108c7f2` | **CAST** | `(unique, 0x10000914, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| 427 | `0x108c7f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000918, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x108c7fe` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000091c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 429 | `0x108c7fe` | **CAST** | `(unique, 0x1000091c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x108c807` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 431 | `0x108c813` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 432 | `0x108c824` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000029c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 433 | `0x108c824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000920, 4)` | Load value from memory address |
| 434 | `0x108c824` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 435 | `0x108c824` | **PTRSUB** | `(unique, 0x1000029c, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 436 | `0x108c824` | **CAST** | `(unique, 0x10000920, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x108c836` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000039c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 438 | `0x108c836` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000924, 4)` | Load value from memory address |
| 439 | `0x108c836` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 440 | `0x108c836` | **PTRSUB** | `(unique, 0x1000039c, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 441 | `0x108c836` | **CAST** | `(unique, 0x10000924, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x108c845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x108c845` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 444 | `0x108c845` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x108c851` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x108c851` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 447 | `0x108c851` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x108c85a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000928, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 449 | `0x108c85a` | **CAST** | `(unique, 0x10000928, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x108c863` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 451 | `0x108c86f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 452 | `0x108c87b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 453 | `0x108c881` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 454 | `0x108c884` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 455 | `0x108c88c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 456 | `0x108c895` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000020, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 457 | `0x108c895` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 458 | `0x108c89b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000092c, 4)` | Load value from memory address |
| 459 | `0x108c89b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 460 | `0x108c89b` | **CAST** | `(unique, 0x1000092c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x108c8a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 462 | `0x108c8a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000930, 4)` | Load value from memory address |
| 463 | `0x108c8a9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 464 | `0x108c8a9` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 465 | `0x108c8a9` | **CAST** | `(unique, 0x10000930, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x108c8b5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 467 | `0x108c8be` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 468 | `0x108c8ca` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 469 | `0x108c8db` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 470 | `0x108c8db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000934, 4)` | Load value from memory address |
| 471 | `0x108c8db` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 472 | `0x108c8db` | **PTRSUB** | `(unique, 0x10000220, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 473 | `0x108c8db` | **CAST** | `(unique, 0x10000934, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x108c8ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000320, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x108c8ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000938, 4)` | Load value from memory address |
| 476 | `0x108c8ed` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 477 | `0x108c8ed` | **PTRSUB** | `(unique, 0x10000320, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 478 | `0x108c8ed` | **CAST** | `(unique, 0x10000938, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x108c8f9` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000093c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 480 | `0x108c8f9` | **CAST** | `(unique, 0x1000093c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x108c902` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 482 | `0x108c90d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 483 | `0x108c919` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 484 | `0x108c928` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 485 | `0x108c928` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000940, 4)` | Load value from memory address |
| 486 | `0x108c928` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 487 | `0x108c928` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 488 | `0x108c928` | **CAST** | `(unique, 0x10000940, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x108c93a` | **INT_ADD** | `(unique, 0x10000948, 4)` | `(unique, 0x10000944, 4), (register, 0x4, 4)` | Integer addition |
| 490 | `0x108c93a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 491 | `0x108c93a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 492 | `0x108c93a` | **PTRSUB** | `(unique, 0x100001a0, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 493 | `0x108c93a` | **CAST** | `(unique, 0x10000944, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| 494 | `0x108c93a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000948, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x108c946` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000094c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 496 | `0x108c946` | **CAST** | `(unique, 0x1000094c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x108c94f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 498 | `0x108c95b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 499 | `0x108c96c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 500 | `0x108c96c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000950, 4)` | Load value from memory address |
| 501 | `0x108c96c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 502 | `0x108c96c` | **PTRSUB** | `(unique, 0x100002a0, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 503 | `0x108c96c` | **CAST** | `(unique, 0x10000950, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x108c97e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 505 | `0x108c97e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000954, 4)` | Load value from memory address |
| 506 | `0x108c97e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 507 | `0x108c97e` | **PTRSUB** | `(unique, 0x100003a0, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 508 | `0x108c97e` | **CAST** | `(unique, 0x10000954, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x108c98d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x108c98d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 511 | `0x108c98d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x108c999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x108c999` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 514 | `0x108c999` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x108c9a2` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000958, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 516 | `0x108c9a2` | **CAST** | `(unique, 0x10000958, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x108c9ab` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 518 | `0x108c9b7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 519 | `0x108c9c3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 520 | `0x108c9c9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 521 | `0x108c9cc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 522 | `0x108c9d4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 523 | `0x108c9dd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000024, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 524 | `0x108c9dd` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 525 | `0x108c9e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000095c, 4)` | Load value from memory address |
| 526 | `0x108c9e3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 527 | `0x108c9e3` | **CAST** | `(unique, 0x1000095c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x108c9f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 529 | `0x108c9f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000960, 4)` | Load value from memory address |
| 530 | `0x108c9f1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 531 | `0x108c9f1` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 532 | `0x108c9f1` | **CAST** | `(unique, 0x10000960, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x108c9fd` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 534 | `0x108ca06` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 535 | `0x108ca12` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 536 | `0x108ca23` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000224, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 537 | `0x108ca23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000964, 4)` | Load value from memory address |
| 538 | `0x108ca23` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 539 | `0x108ca23` | **PTRSUB** | `(unique, 0x10000224, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 540 | `0x108ca23` | **CAST** | `(unique, 0x10000964, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x108ca35` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000324, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 542 | `0x108ca35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000968, 4)` | Load value from memory address |
| 543 | `0x108ca35` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 544 | `0x108ca35` | **PTRSUB** | `(unique, 0x10000324, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 545 | `0x108ca35` | **CAST** | `(unique, 0x10000968, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x108ca41` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000096c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 547 | `0x108ca41` | **CAST** | `(unique, 0x1000096c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x108ca4a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 549 | `0x108ca55` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 550 | `0x108ca61` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 551 | `0x108ca70` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 552 | `0x108ca70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000970, 4)` | Load value from memory address |
| 553 | `0x108ca70` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 554 | `0x108ca70` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 555 | `0x108ca70` | **CAST** | `(unique, 0x10000970, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x108ca82` | **INT_ADD** | `(unique, 0x10000978, 4)` | `(unique, 0x10000974, 4), (register, 0x4, 4)` | Integer addition |
| 557 | `0x108ca82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 558 | `0x108ca82` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 559 | `0x108ca82` | **PTRSUB** | `(unique, 0x100001a4, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 560 | `0x108ca82` | **CAST** | `(unique, 0x10000974, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| 561 | `0x108ca82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000978, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x108ca8e` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000097c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 563 | `0x108ca8e` | **CAST** | `(unique, 0x1000097c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x108ca97` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 565 | `0x108caa3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 566 | `0x108cab4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 567 | `0x108cab4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000980, 4)` | Load value from memory address |
| 568 | `0x108cab4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 569 | `0x108cab4` | **PTRSUB** | `(unique, 0x100002a4, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 570 | `0x108cab4` | **CAST** | `(unique, 0x10000980, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x108cac6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 572 | `0x108cac6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000984, 4)` | Load value from memory address |
| 573 | `0x108cac6` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 574 | `0x108cac6` | **PTRSUB** | `(unique, 0x100003a4, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 575 | `0x108cac6` | **CAST** | `(unique, 0x10000984, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x108cad5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x108cad5` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 578 | `0x108cad5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 579 | `0x108cae1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x108cae1` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 581 | `0x108cae1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x108caea` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000988, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 583 | `0x108caea` | **CAST** | `(unique, 0x10000988, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x108caf6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 585 | `0x108cb08` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 586 | `0x108cb17` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 587 | `0x108cb1d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 588 | `0x108cb20` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 589 | `0x108cb28` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 590 | `0x108cb31` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000028, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 591 | `0x108cb31` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 592 | `0x108cb3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000098c, 4)` | Load value from memory address |
| 593 | `0x108cb3a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 594 | `0x108cb3a` | **CAST** | `(unique, 0x1000098c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x108cb4b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 596 | `0x108cb4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000990, 4)` | Load value from memory address |
| 597 | `0x108cb4b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 598 | `0x108cb4b` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 599 | `0x108cb4b` | **CAST** | `(unique, 0x10000990, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x108cb57` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 601 | `0x108cb60` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 602 | `0x108cb6f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 603 | `0x108cb83` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000228, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 604 | `0x108cb83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000994, 4)` | Load value from memory address |
| 605 | `0x108cb83` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 606 | `0x108cb83` | **PTRSUB** | `(unique, 0x10000228, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 607 | `0x108cb83` | **CAST** | `(unique, 0x10000994, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x108cb95` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 609 | `0x108cb95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000998, 4)` | Load value from memory address |
| 610 | `0x108cb95` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 611 | `0x108cb95` | **PTRSUB** | `(unique, 0x10000328, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 612 | `0x108cb95` | **CAST** | `(unique, 0x10000998, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x108cba1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000099c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 614 | `0x108cba1` | **CAST** | `(unique, 0x1000099c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x108cbad` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 616 | `0x108cbbe` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 617 | `0x108cbcd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 618 | `0x108cbdf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 619 | `0x108cbdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009a0, 4)` | Load value from memory address |
| 620 | `0x108cbdf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 621 | `0x108cbdf` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 622 | `0x108cbdf` | **CAST** | `(unique, 0x100009a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x108cbf4` | **INT_ADD** | `(unique, 0x100009a8, 4)` | `(unique, 0x100009a4, 4), (register, 0x4, 4)` | Integer addition |
| 624 | `0x108cbf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 625 | `0x108cbf4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 626 | `0x108cbf4` | **PTRSUB** | `(unique, 0x100001a8, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 627 | `0x108cbf4` | **CAST** | `(unique, 0x100009a4, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| 628 | `0x108cbf4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x108cc00` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100009ac, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 630 | `0x108cc00` | **CAST** | `(unique, 0x100009ac, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x108cc09` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 632 | `0x108cc18` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 633 | `0x108cc2c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 634 | `0x108cc2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009b0, 4)` | Load value from memory address |
| 635 | `0x108cc2c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 636 | `0x108cc2c` | **PTRSUB** | `(unique, 0x100002a8, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 637 | `0x108cc2c` | **CAST** | `(unique, 0x100009b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x108cc3e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 639 | `0x108cc3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009b4, 4)` | Load value from memory address |
| 640 | `0x108cc3e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 641 | `0x108cc3e` | **PTRSUB** | `(unique, 0x100003a8, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 642 | `0x108cc3e` | **CAST** | `(unique, 0x100009b4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x108cc4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 644 | `0x108cc4d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 645 | `0x108cc4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 646 | `0x108cc59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 647 | `0x108cc59` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 648 | `0x108cc59` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 649 | `0x108cc62` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100009b8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 650 | `0x108cc62` | **CAST** | `(unique, 0x100009b8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x108cc6e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 652 | `0x108cc80` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 653 | `0x108cc8f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 654 | `0x108cc95` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 655 | `0x108cc98` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 656 | `0x108cca0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 657 | `0x108cca9` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000002c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 658 | `0x108cca9` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 659 | `0x108ccb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009bc, 4)` | Load value from memory address |
| 660 | `0x108ccb2` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 661 | `0x108ccb2` | **CAST** | `(unique, 0x100009bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x108ccc3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 663 | `0x108ccc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009c0, 4)` | Load value from memory address |
| 664 | `0x108ccc3` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 665 | `0x108ccc3` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 666 | `0x108ccc3` | **CAST** | `(unique, 0x100009c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x108cccf` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 668 | `0x108ccdb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 669 | `0x108cced` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 670 | `0x108cd04` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_2.md)
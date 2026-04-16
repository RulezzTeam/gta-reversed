_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0108f180`

> **Function:** `FUN_0108f180` | **Entry:** `0x108f180` | **Total ops:** 2166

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
| 0 | `0x108f193` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x108f19b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x108f19b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x108f1a4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 4 | `0x108f1aa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 5 | `0x108f1aa` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 6 | `0x108f1b3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1d, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 7 | `0x108f1b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 8 | `0x108f1b9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 9 | `0x108f1c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x108f1c9` | **CBRANCH** | `` | `(ram, 0x1090863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x108f1d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 12 | `0x108f1d5` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 13 | `0x108f1e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x108f1e0` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 15 | `0x108f1e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x108f1e9` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000808, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 17 | `0x108f1e9` | **CAST** | `(unique, 0x10000808, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x108f1f2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x108f1fe` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x108f20a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x108f210` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 22 | `0x108f213` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 23 | `0x108f21b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 24 | `0x108f224` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000008, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x108f224` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x108f22a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000080c, 4)` | Load value from memory address |
| 27 | `0x108f22a` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 28 | `0x108f22a` | **CAST** | `(unique, 0x1000080c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x108f238` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x108f238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000810, 4)` | Load value from memory address |
| 31 | `0x108f238` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 32 | `0x108f238` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x108f238` | **CAST** | `(unique, 0x10000810, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x108f244` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 35 | `0x108f24d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x108f259` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x108f26a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x108f26a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000814, 4)` | Load value from memory address |
| 39 | `0x108f26a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 40 | `0x108f26a` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x108f26a` | **CAST** | `(unique, 0x10000814, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x108f27c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000308, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x108f27c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000818, 4)` | Load value from memory address |
| 44 | `0x108f27c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 45 | `0x108f27c` | **PTRSUB** | `(unique, 0x10000308, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x108f27c` | **CAST** | `(unique, 0x10000818, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x108f288` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000081c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 48 | `0x108f288` | **CAST** | `(unique, 0x1000081c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x108f291` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x108f29c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x108f2a8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x108f2b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x108f2b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000820, 4)` | Load value from memory address |
| 54 | `0x108f2b7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 55 | `0x108f2b7` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x108f2b7` | **CAST** | `(unique, 0x10000820, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x108f2c9` | **INT_ADD** | `(unique, 0x10000828, 4)` | `(unique, 0x10000824, 4), (register, 0x4, 4)` | Integer addition |
| 58 | `0x108f2c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x108f2c9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 60 | `0x108f2c9` | **PTRSUB** | `(unique, 0x10000188, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x108f2c9` | **CAST** | `(unique, 0x10000824, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| 62 | `0x108f2c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000828, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x108f2d5` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000082c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 64 | `0x108f2d5` | **CAST** | `(unique, 0x1000082c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x108f2de` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 66 | `0x108f2ea` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x108f2fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000288, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x108f2fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000830, 4)` | Load value from memory address |
| 69 | `0x108f2fb` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 70 | `0x108f2fb` | **PTRSUB** | `(unique, 0x10000288, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x108f2fb` | **CAST** | `(unique, 0x10000830, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x108f30d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000388, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x108f30d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000834, 4)` | Load value from memory address |
| 74 | `0x108f30d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 75 | `0x108f30d` | **PTRSUB** | `(unique, 0x10000388, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x108f30d` | **CAST** | `(unique, 0x10000834, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x108f31c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x108f31c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 79 | `0x108f31c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x108f328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x108f328` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 82 | `0x108f328` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x108f331` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000838, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 84 | `0x108f331` | **CAST** | `(unique, 0x10000838, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x108f33a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 86 | `0x108f346` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 87 | `0x108f352` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 88 | `0x108f358` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 89 | `0x108f35b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 90 | `0x108f363` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 91 | `0x108f36c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000000c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x108f36c` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x108f372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000083c, 4)` | Load value from memory address |
| 94 | `0x108f372` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 95 | `0x108f372` | **CAST** | `(unique, 0x1000083c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x108f380` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x108f380` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000840, 4)` | Load value from memory address |
| 98 | `0x108f380` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 99 | `0x108f380` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x108f380` | **CAST** | `(unique, 0x10000840, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x108f38c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 102 | `0x108f395` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x108f3a1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x108f3b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x108f3b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000844, 4)` | Load value from memory address |
| 106 | `0x108f3b2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 107 | `0x108f3b2` | **PTRSUB** | `(unique, 0x1000020c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x108f3b2` | **CAST** | `(unique, 0x10000844, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x108f3c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000030c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x108f3c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000848, 4)` | Load value from memory address |
| 111 | `0x108f3c4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 112 | `0x108f3c4` | **PTRSUB** | `(unique, 0x1000030c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x108f3c4` | **CAST** | `(unique, 0x10000848, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x108f3d0` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000084c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 115 | `0x108f3d0` | **CAST** | `(unique, 0x1000084c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x108f3d9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x108f3e4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 118 | `0x108f3f0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 119 | `0x108f3ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x108f3ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000850, 4)` | Load value from memory address |
| 121 | `0x108f3ff` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 122 | `0x108f3ff` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x108f3ff` | **CAST** | `(unique, 0x10000850, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x108f411` | **INT_ADD** | `(unique, 0x10000858, 4)` | `(unique, 0x10000854, 4), (register, 0x4, 4)` | Integer addition |
| 125 | `0x108f411` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x108f411` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 127 | `0x108f411` | **PTRSUB** | `(unique, 0x1000018c, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x108f411` | **CAST** | `(unique, 0x10000854, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| 129 | `0x108f411` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000858, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x108f41d` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000085c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 131 | `0x108f41d` | **CAST** | `(unique, 0x1000085c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x108f426` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x108f432` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 134 | `0x108f443` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000028c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x108f443` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000860, 4)` | Load value from memory address |
| 136 | `0x108f443` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 137 | `0x108f443` | **PTRSUB** | `(unique, 0x1000028c, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x108f443` | **CAST** | `(unique, 0x10000860, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x108f455` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000038c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x108f455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000864, 4)` | Load value from memory address |
| 141 | `0x108f455` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 142 | `0x108f455` | **PTRSUB** | `(unique, 0x1000038c, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x108f455` | **CAST** | `(unique, 0x10000864, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x108f464` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x108f464` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 146 | `0x108f464` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x108f470` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x108f470` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 149 | `0x108f470` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x108f479` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000868, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 151 | `0x108f479` | **CAST** | `(unique, 0x10000868, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x108f482` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 153 | `0x108f48e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 154 | `0x108f49a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 155 | `0x108f4a0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 156 | `0x108f4a3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 157 | `0x108f4ab` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 158 | `0x108f4b4` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000010, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x108f4b4` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x108f4ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000086c, 4)` | Load value from memory address |
| 161 | `0x108f4ba` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 162 | `0x108f4ba` | **CAST** | `(unique, 0x1000086c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x108f4c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x108f4c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000870, 4)` | Load value from memory address |
| 165 | `0x108f4c8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 166 | `0x108f4c8` | **PTRSUB** | `(unique, 0x10000110, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x108f4c8` | **CAST** | `(unique, 0x10000870, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x108f4d4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 169 | `0x108f4dd` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 170 | `0x108f4e9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 171 | `0x108f4fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000210, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x108f4fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000874, 4)` | Load value from memory address |
| 173 | `0x108f4fa` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 174 | `0x108f4fa` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x108f4fa` | **CAST** | `(unique, 0x10000874, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x108f50c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x108f50c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000878, 4)` | Load value from memory address |
| 178 | `0x108f50c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 179 | `0x108f50c` | **PTRSUB** | `(unique, 0x10000310, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x108f50c` | **CAST** | `(unique, 0x10000878, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x108f518` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000087c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 182 | `0x108f518` | **CAST** | `(unique, 0x1000087c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x108f521` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 184 | `0x108f52c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 185 | `0x108f538` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 186 | `0x108f547` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000090, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x108f547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000880, 4)` | Load value from memory address |
| 188 | `0x108f547` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 189 | `0x108f547` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x108f547` | **CAST** | `(unique, 0x10000880, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x108f559` | **INT_ADD** | `(unique, 0x10000888, 4)` | `(unique, 0x10000884, 4), (register, 0x4, 4)` | Integer addition |
| 192 | `0x108f559` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x108f559` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 194 | `0x108f559` | **PTRSUB** | `(unique, 0x10000190, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x108f559` | **CAST** | `(unique, 0x10000884, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| 196 | `0x108f559` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000888, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x108f565` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000088c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 198 | `0x108f565` | **CAST** | `(unique, 0x1000088c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x108f56e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 200 | `0x108f57a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 201 | `0x108f58b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x108f58b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000890, 4)` | Load value from memory address |
| 203 | `0x108f58b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 204 | `0x108f58b` | **PTRSUB** | `(unique, 0x10000290, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x108f58b` | **CAST** | `(unique, 0x10000890, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x108f59d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000390, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x108f59d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000894, 4)` | Load value from memory address |
| 208 | `0x108f59d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 209 | `0x108f59d` | **PTRSUB** | `(unique, 0x10000390, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x108f59d` | **CAST** | `(unique, 0x10000894, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x108f5ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x108f5ac` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 213 | `0x108f5ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x108f5b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x108f5b8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 216 | `0x108f5b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x108f5c1` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000898, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 218 | `0x108f5c1` | **CAST** | `(unique, 0x10000898, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x108f5ca` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 220 | `0x108f5d6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 221 | `0x108f5e2` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 222 | `0x108f5e8` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 223 | `0x108f5eb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 224 | `0x108f5f3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 225 | `0x108f5fc` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000014, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x108f5fc` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x108f602` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000089c, 4)` | Load value from memory address |
| 228 | `0x108f602` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 229 | `0x108f602` | **CAST** | `(unique, 0x1000089c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x108f610` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x108f610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008a0, 4)` | Load value from memory address |
| 232 | `0x108f610` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 233 | `0x108f610` | **PTRSUB** | `(unique, 0x10000114, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x108f610` | **CAST** | `(unique, 0x100008a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x108f61c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 236 | `0x108f625` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 237 | `0x108f631` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 238 | `0x108f642` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000214, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x108f642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008a4, 4)` | Load value from memory address |
| 240 | `0x108f642` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 241 | `0x108f642` | **PTRSUB** | `(unique, 0x10000214, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x108f642` | **CAST** | `(unique, 0x100008a4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x108f654` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x108f654` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008a8, 4)` | Load value from memory address |
| 245 | `0x108f654` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 246 | `0x108f654` | **PTRSUB** | `(unique, 0x10000314, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x108f654` | **CAST** | `(unique, 0x100008a8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x108f660` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100008ac, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 249 | `0x108f660` | **CAST** | `(unique, 0x100008ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x108f669` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 251 | `0x108f674` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 252 | `0x108f680` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 253 | `0x108f68f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x108f68f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008b0, 4)` | Load value from memory address |
| 255 | `0x108f68f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 256 | `0x108f68f` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x108f68f` | **CAST** | `(unique, 0x100008b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x108f6a1` | **INT_ADD** | `(unique, 0x100008b8, 4)` | `(unique, 0x100008b4, 4), (register, 0x4, 4)` | Integer addition |
| 259 | `0x108f6a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x108f6a1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 261 | `0x108f6a1` | **PTRSUB** | `(unique, 0x10000194, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x108f6a1` | **CAST** | `(unique, 0x100008b4, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| 263 | `0x108f6a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x108f6ad` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100008bc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 265 | `0x108f6ad` | **CAST** | `(unique, 0x100008bc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x108f6b6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 267 | `0x108f6c2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 268 | `0x108f6d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000294, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x108f6d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008c0, 4)` | Load value from memory address |
| 270 | `0x108f6d3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 271 | `0x108f6d3` | **PTRSUB** | `(unique, 0x10000294, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x108f6d3` | **CAST** | `(unique, 0x100008c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x108f6e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000394, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x108f6e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008c4, 4)` | Load value from memory address |
| 275 | `0x108f6e5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 276 | `0x108f6e5` | **PTRSUB** | `(unique, 0x10000394, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x108f6e5` | **CAST** | `(unique, 0x100008c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x108f6f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x108f6f4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 280 | `0x108f6f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x108f700` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x108f700` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 283 | `0x108f700` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x108f709` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100008c8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 285 | `0x108f709` | **CAST** | `(unique, 0x100008c8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x108f712` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 287 | `0x108f71e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 288 | `0x108f72a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 289 | `0x108f730` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 290 | `0x108f733` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 291 | `0x108f73b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 292 | `0x108f744` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000018, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 293 | `0x108f744` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x108f74a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008cc, 4)` | Load value from memory address |
| 295 | `0x108f74a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 296 | `0x108f74a` | **CAST** | `(unique, 0x100008cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x108f758` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 298 | `0x108f758` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d0, 4)` | Load value from memory address |
| 299 | `0x108f758` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 300 | `0x108f758` | **PTRSUB** | `(unique, 0x10000118, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 301 | `0x108f758` | **CAST** | `(unique, 0x100008d0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x108f764` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 303 | `0x108f76d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 304 | `0x108f779` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 305 | `0x108f78a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000218, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x108f78a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d4, 4)` | Load value from memory address |
| 307 | `0x108f78a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 308 | `0x108f78a` | **PTRSUB** | `(unique, 0x10000218, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x108f78a` | **CAST** | `(unique, 0x100008d4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x108f79c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000318, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 311 | `0x108f79c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d8, 4)` | Load value from memory address |
| 312 | `0x108f79c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 313 | `0x108f79c` | **PTRSUB** | `(unique, 0x10000318, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 314 | `0x108f79c` | **CAST** | `(unique, 0x100008d8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x108f7a8` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100008dc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 316 | `0x108f7a8` | **CAST** | `(unique, 0x100008dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x108f7b1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 318 | `0x108f7bc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 319 | `0x108f7c8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 320 | `0x108f7d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 321 | `0x108f7d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008e0, 4)` | Load value from memory address |
| 322 | `0x108f7d7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 323 | `0x108f7d7` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0x108f7d7` | **CAST** | `(unique, 0x100008e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x108f7e9` | **INT_ADD** | `(unique, 0x100008e8, 4)` | `(unique, 0x100008e4, 4), (register, 0x4, 4)` | Integer addition |
| 326 | `0x108f7e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 327 | `0x108f7e9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 328 | `0x108f7e9` | **PTRSUB** | `(unique, 0x10000198, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 329 | `0x108f7e9` | **CAST** | `(unique, 0x100008e4, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| 330 | `0x108f7e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x108f7f5` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100008ec, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 332 | `0x108f7f5` | **CAST** | `(unique, 0x100008ec, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x108f7fe` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 334 | `0x108f80a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0x108f81b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x108f81b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008f0, 4)` | Load value from memory address |
| 337 | `0x108f81b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 338 | `0x108f81b` | **PTRSUB** | `(unique, 0x10000298, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x108f81b` | **CAST** | `(unique, 0x100008f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x108f82d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000398, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 341 | `0x108f82d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008f4, 4)` | Load value from memory address |
| 342 | `0x108f82d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 343 | `0x108f82d` | **PTRSUB** | `(unique, 0x10000398, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 344 | `0x108f82d` | **CAST** | `(unique, 0x100008f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x108f83c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x108f83c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 347 | `0x108f83c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x108f848` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x108f848` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 350 | `0x108f848` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x108f851` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100008f8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 352 | `0x108f851` | **CAST** | `(unique, 0x100008f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x108f85a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 354 | `0x108f866` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 355 | `0x108f872` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 356 | `0x108f878` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 357 | `0x108f87b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 358 | `0x108f883` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 359 | `0x108f88c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000001c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 360 | `0x108f88c` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 361 | `0x108f892` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008fc, 4)` | Load value from memory address |
| 362 | `0x108f892` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 363 | `0x108f892` | **CAST** | `(unique, 0x100008fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x108f8a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 365 | `0x108f8a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000900, 4)` | Load value from memory address |
| 366 | `0x108f8a0` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 367 | `0x108f8a0` | **PTRSUB** | `(unique, 0x1000011c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 368 | `0x108f8a0` | **CAST** | `(unique, 0x10000900, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x108f8ac` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 370 | `0x108f8b5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 371 | `0x108f8c1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 372 | `0x108f8d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 373 | `0x108f8d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000904, 4)` | Load value from memory address |
| 374 | `0x108f8d2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 375 | `0x108f8d2` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 376 | `0x108f8d2` | **CAST** | `(unique, 0x10000904, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x108f8e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000031c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 378 | `0x108f8e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000908, 4)` | Load value from memory address |
| 379 | `0x108f8e4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 380 | `0x108f8e4` | **PTRSUB** | `(unique, 0x1000031c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 381 | `0x108f8e4` | **CAST** | `(unique, 0x10000908, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x108f8f0` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000090c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 383 | `0x108f8f0` | **CAST** | `(unique, 0x1000090c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x108f8f9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 385 | `0x108f904` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 386 | `0x108f910` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 387 | `0x108f91f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 388 | `0x108f91f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000910, 4)` | Load value from memory address |
| 389 | `0x108f91f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 390 | `0x108f91f` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 391 | `0x108f91f` | **CAST** | `(unique, 0x10000910, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x108f931` | **INT_ADD** | `(unique, 0x10000918, 4)` | `(unique, 0x10000914, 4), (register, 0x4, 4)` | Integer addition |
| 393 | `0x108f931` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x108f931` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 395 | `0x108f931` | **PTRSUB** | `(unique, 0x1000019c, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 396 | `0x108f931` | **CAST** | `(unique, 0x10000914, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| 397 | `0x108f931` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000918, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x108f93d` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000091c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 399 | `0x108f93d` | **CAST** | `(unique, 0x1000091c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x108f946` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 401 | `0x108f952` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 402 | `0x108f963` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000029c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 403 | `0x108f963` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000920, 4)` | Load value from memory address |
| 404 | `0x108f963` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 405 | `0x108f963` | **PTRSUB** | `(unique, 0x1000029c, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 406 | `0x108f963` | **CAST** | `(unique, 0x10000920, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x108f975` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000039c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 408 | `0x108f975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000924, 4)` | Load value from memory address |
| 409 | `0x108f975` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 410 | `0x108f975` | **PTRSUB** | `(unique, 0x1000039c, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 411 | `0x108f975` | **CAST** | `(unique, 0x10000924, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x108f984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x108f984` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 414 | `0x108f984` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x108f990` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x108f990` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 417 | `0x108f990` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x108f999` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000928, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 419 | `0x108f999` | **CAST** | `(unique, 0x10000928, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x108f9a2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 421 | `0x108f9ae` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 422 | `0x108f9ba` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 423 | `0x108f9c0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 424 | `0x108f9c3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 425 | `0x108f9cb` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 426 | `0x108f9d4` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000020, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 427 | `0x108f9d4` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 428 | `0x108f9da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000092c, 4)` | Load value from memory address |
| 429 | `0x108f9da` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 430 | `0x108f9da` | **CAST** | `(unique, 0x1000092c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x108f9e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 432 | `0x108f9e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000930, 4)` | Load value from memory address |
| 433 | `0x108f9e8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 434 | `0x108f9e8` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 435 | `0x108f9e8` | **CAST** | `(unique, 0x10000930, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x108f9f4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 437 | `0x108f9fd` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 438 | `0x108fa09` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 439 | `0x108fa1a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 440 | `0x108fa1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000934, 4)` | Load value from memory address |
| 441 | `0x108fa1a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 442 | `0x108fa1a` | **PTRSUB** | `(unique, 0x10000220, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 443 | `0x108fa1a` | **CAST** | `(unique, 0x10000934, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x108fa2c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000320, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 445 | `0x108fa2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000938, 4)` | Load value from memory address |
| 446 | `0x108fa2c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 447 | `0x108fa2c` | **PTRSUB** | `(unique, 0x10000320, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 448 | `0x108fa2c` | **CAST** | `(unique, 0x10000938, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x108fa38` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000093c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 450 | `0x108fa38` | **CAST** | `(unique, 0x1000093c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x108fa41` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 452 | `0x108fa4c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 453 | `0x108fa58` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 454 | `0x108fa67` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 455 | `0x108fa67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000940, 4)` | Load value from memory address |
| 456 | `0x108fa67` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 457 | `0x108fa67` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x108fa67` | **CAST** | `(unique, 0x10000940, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x108fa79` | **INT_ADD** | `(unique, 0x10000948, 4)` | `(unique, 0x10000944, 4), (register, 0x4, 4)` | Integer addition |
| 460 | `0x108fa79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 461 | `0x108fa79` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 462 | `0x108fa79` | **PTRSUB** | `(unique, 0x100001a0, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 463 | `0x108fa79` | **CAST** | `(unique, 0x10000944, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| 464 | `0x108fa79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000948, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x108fa85` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000094c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 466 | `0x108fa85` | **CAST** | `(unique, 0x1000094c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x108fa8e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 468 | `0x108fa9a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 469 | `0x108faab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 470 | `0x108faab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000950, 4)` | Load value from memory address |
| 471 | `0x108faab` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 472 | `0x108faab` | **PTRSUB** | `(unique, 0x100002a0, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 473 | `0x108faab` | **CAST** | `(unique, 0x10000950, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x108fabd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x108fabd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000954, 4)` | Load value from memory address |
| 476 | `0x108fabd` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 477 | `0x108fabd` | **PTRSUB** | `(unique, 0x100003a0, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 478 | `0x108fabd` | **CAST** | `(unique, 0x10000954, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x108facc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x108facc` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 481 | `0x108facc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x108fad8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x108fad8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 484 | `0x108fad8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x108fae1` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000958, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 486 | `0x108fae1` | **CAST** | `(unique, 0x10000958, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x108faea` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 488 | `0x108faf6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 489 | `0x108fb02` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 490 | `0x108fb08` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 491 | `0x108fb0b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 492 | `0x108fb13` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 493 | `0x108fb1c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000024, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 494 | `0x108fb1c` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 495 | `0x108fb22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000095c, 4)` | Load value from memory address |
| 496 | `0x108fb22` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 497 | `0x108fb22` | **CAST** | `(unique, 0x1000095c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x108fb30` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 499 | `0x108fb30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000960, 4)` | Load value from memory address |
| 500 | `0x108fb30` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 501 | `0x108fb30` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 502 | `0x108fb30` | **CAST** | `(unique, 0x10000960, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x108fb3c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 504 | `0x108fb45` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 505 | `0x108fb51` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 506 | `0x108fb62` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000224, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 507 | `0x108fb62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000964, 4)` | Load value from memory address |
| 508 | `0x108fb62` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 509 | `0x108fb62` | **PTRSUB** | `(unique, 0x10000224, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 510 | `0x108fb62` | **CAST** | `(unique, 0x10000964, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x108fb74` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000324, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 512 | `0x108fb74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000968, 4)` | Load value from memory address |
| 513 | `0x108fb74` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 514 | `0x108fb74` | **PTRSUB** | `(unique, 0x10000324, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 515 | `0x108fb74` | **CAST** | `(unique, 0x10000968, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x108fb80` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000096c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 517 | `0x108fb80` | **CAST** | `(unique, 0x1000096c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x108fb89` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 519 | `0x108fb94` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 520 | `0x108fba0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 521 | `0x108fbaf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 522 | `0x108fbaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000970, 4)` | Load value from memory address |
| 523 | `0x108fbaf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 524 | `0x108fbaf` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 525 | `0x108fbaf` | **CAST** | `(unique, 0x10000970, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x108fbc1` | **INT_ADD** | `(unique, 0x10000978, 4)` | `(unique, 0x10000974, 4), (register, 0x4, 4)` | Integer addition |
| 527 | `0x108fbc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 528 | `0x108fbc1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 529 | `0x108fbc1` | **PTRSUB** | `(unique, 0x100001a4, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 530 | `0x108fbc1` | **CAST** | `(unique, 0x10000974, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| 531 | `0x108fbc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000978, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x108fbcd` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000097c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 533 | `0x108fbcd` | **CAST** | `(unique, 0x1000097c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x108fbd6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 535 | `0x108fbe2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 536 | `0x108fbf3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 537 | `0x108fbf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000980, 4)` | Load value from memory address |
| 538 | `0x108fbf3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 539 | `0x108fbf3` | **PTRSUB** | `(unique, 0x100002a4, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 540 | `0x108fbf3` | **CAST** | `(unique, 0x10000980, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x108fc05` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 542 | `0x108fc05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000984, 4)` | Load value from memory address |
| 543 | `0x108fc05` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 544 | `0x108fc05` | **PTRSUB** | `(unique, 0x100003a4, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 545 | `0x108fc05` | **CAST** | `(unique, 0x10000984, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x108fc14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x108fc14` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 548 | `0x108fc14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x108fc20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x108fc20` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 551 | `0x108fc20` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 552 | `0x108fc29` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000988, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 553 | `0x108fc29` | **CAST** | `(unique, 0x10000988, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x108fc32` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 555 | `0x108fc41` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 556 | `0x108fc4d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 557 | `0x108fc53` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 558 | `0x108fc56` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 559 | `0x108fc5e` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 560 | `0x108fc67` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000028, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 561 | `0x108fc67` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 562 | `0x108fc70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000098c, 4)` | Load value from memory address |
| 563 | `0x108fc70` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 564 | `0x108fc70` | **CAST** | `(unique, 0x1000098c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x108fc7e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 566 | `0x108fc7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000990, 4)` | Load value from memory address |
| 567 | `0x108fc7e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 568 | `0x108fc7e` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 569 | `0x108fc7e` | **CAST** | `(unique, 0x10000990, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x108fc8a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 571 | `0x108fc93` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 572 | `0x108fca2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 573 | `0x108fcb6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000228, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x108fcb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000994, 4)` | Load value from memory address |
| 575 | `0x108fcb6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 576 | `0x108fcb6` | **PTRSUB** | `(unique, 0x10000228, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 577 | `0x108fcb6` | **CAST** | `(unique, 0x10000994, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x108fcc8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 579 | `0x108fcc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000998, 4)` | Load value from memory address |
| 580 | `0x108fcc8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 581 | `0x108fcc8` | **PTRSUB** | `(unique, 0x10000328, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 582 | `0x108fcc8` | **CAST** | `(unique, 0x10000998, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x108fcd4` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000099c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 584 | `0x108fcd4` | **CAST** | `(unique, 0x1000099c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x108fcdd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 586 | `0x108fceb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 587 | `0x108fcf7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 588 | `0x108fd09` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 589 | `0x108fd09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009a0, 4)` | Load value from memory address |
| 590 | `0x108fd09` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 591 | `0x108fd09` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 592 | `0x108fd09` | **CAST** | `(unique, 0x100009a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x108fd1b` | **INT_ADD** | `(unique, 0x100009a8, 4)` | `(unique, 0x100009a4, 4), (register, 0x4, 4)` | Integer addition |
| 594 | `0x108fd1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 595 | `0x108fd1b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 596 | `0x108fd1b` | **PTRSUB** | `(unique, 0x100001a8, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 597 | `0x108fd1b` | **CAST** | `(unique, 0x100009a4, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| 598 | `0x108fd1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x108fd27` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100009ac, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 600 | `0x108fd27` | **CAST** | `(unique, 0x100009ac, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x108fd30` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 602 | `0x108fd3f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 603 | `0x108fd53` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 604 | `0x108fd53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009b0, 4)` | Load value from memory address |
| 605 | `0x108fd53` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 606 | `0x108fd53` | **PTRSUB** | `(unique, 0x100002a8, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 607 | `0x108fd53` | **CAST** | `(unique, 0x100009b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x108fd65` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003a8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 609 | `0x108fd65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009b4, 4)` | Load value from memory address |
| 610 | `0x108fd65` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 611 | `0x108fd65` | **PTRSUB** | `(unique, 0x100003a8, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 612 | `0x108fd65` | **CAST** | `(unique, 0x100009b4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x108fd74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x108fd74` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 615 | `0x108fd74` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 616 | `0x108fd80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x108fd80` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 618 | `0x108fd80` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 619 | `0x108fd89` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100009b8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 620 | `0x108fd89` | **CAST** | `(unique, 0x100009b8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x108fd95` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 622 | `0x108fda7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 623 | `0x108fdb6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 624 | `0x108fdbc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 625 | `0x108fdbf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 626 | `0x108fdc7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 627 | `0x108fdd0` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000002c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 628 | `0x108fdd0` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 629 | `0x108fdd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009bc, 4)` | Load value from memory address |
| 630 | `0x108fdd9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 631 | `0x108fdd9` | **CAST** | `(unique, 0x100009bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x108fdea` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 633 | `0x108fdea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009c0, 4)` | Load value from memory address |
| 634 | `0x108fdea` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 635 | `0x108fdea` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 636 | `0x108fdea` | **CAST** | `(unique, 0x100009c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x108fdf6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 638 | `0x108fe02` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 639 | `0x108fe14` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 640 | `0x108fe2b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 641 | `0x108fe2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009c4, 4)` | Load value from memory address |
| 642 | `0x108fe2b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 643 | `0x108fe2b` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 644 | `0x108fe2b` | **CAST** | `(unique, 0x100009c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x108fe40` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000032c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 646 | `0x108fe40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009c8, 4)` | Load value from memory address |
| 647 | `0x108fe40` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 648 | `0x108fe40` | **PTRSUB** | `(unique, 0x1000032c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 649 | `0x108fe40` | **CAST** | `(unique, 0x100009c8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x108fe4c` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100009cc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 651 | `0x108fe4c` | **CAST** | `(unique, 0x100009cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x108fe58` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 653 | `0x108fe69` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 654 | `0x108fe78` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 655 | `0x108fe8a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 656 | `0x108fe8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009d0, 4)` | Load value from memory address |
| 657 | `0x108fe8a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 658 | `0x108fe8a` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 659 | `0x108fe8a` | **CAST** | `(unique, 0x100009d0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x108fe9f` | **INT_ADD** | `(unique, 0x100009d8, 4)` | `(unique, 0x100009d4, 4), (register, 0x4, 4)` | Integer addition |
| 661 | `0x108fe9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 662 | `0x108fe9f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 663 | `0x108fe9f` | **PTRSUB** | `(unique, 0x100001ac, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 664 | `0x108fe9f` | **CAST** | `(unique, 0x100009d4, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| 665 | `0x108fe9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x108feab` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100009dc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 667 | `0x108feab` | **CAST** | `(unique, 0x100009dc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x108feb7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 669 | `0x108fec9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 670 | `0x108fee0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ac, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 671 | `0x108fee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009e0, 4)` | Load value from memory address |
| 672 | `0x108fee0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 673 | `0x108fee0` | **PTRSUB** | `(unique, 0x100002ac, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 674 | `0x108fee0` | **CAST** | `(unique, 0x100009e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x108fef5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003ac, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 676 | `0x108fef5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009e4, 4)` | Load value from memory address |
| 677 | `0x108fef5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 678 | `0x108fef5` | **PTRSUB** | `(unique, 0x100003ac, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 679 | `0x108fef5` | **CAST** | `(unique, 0x100009e4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x108ff04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x108ff04` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 682 | `0x108ff04` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 683 | `0x108ff10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x108ff10` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 685 | `0x108ff10` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |

---

[Next part →](pcode_2.md)
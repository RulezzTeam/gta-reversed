# P-code Listing: `FUN_004cfc50`

> **Function:** `FUN_004cfc50` | **Entry:** `0x4cfc50` | **Total ops:** 153

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cfc5b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x4cfc5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x4cfc5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x4cfc60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x4cfc60` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x4cfc65` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x4cfc65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4cfc65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4cfc68` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 9 | `0x4cfc68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4cfc68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4cfc6b` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 12 | `0x4cfc6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4cfc6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4cfc6e` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 15 | `0x4cfc71` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x4cfc71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4cfc74` | **CBRANCH** | `` | `(ram, 0x4cfc7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4cfc76` | **FLOAT_MULT** | `(unique, 0x10000014, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x4cfc7a` | **MULTIEQUAL** | `(unique, 0x10000010, 4)` | `(unique, 0xa900, 4), (unique, 0x10000014, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x4cfc82` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000010, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x4cfc85` | **CBRANCH** | `` | `(ram, 0x4cfd7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4cfc8b` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 23 | `0x4cfc8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4cfc8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4cfc8e` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x4cfc8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4cfc8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4cfc91` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 29 | `0x4cfc91` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4cfc91` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4cfc91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4cfc95` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 33 | `0x4cfc97` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x4cfc97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4cfc9a` | **CBRANCH** | `` | `(ram, 0x4cfca8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4cfc9c` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x4cfc9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x4cfc9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4cfc9f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0x4cfca2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 41 | `0x4cfca6` | **BRANCH** | `` | `(ram, 0x4cfcb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x4cfca8` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x4cfca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4cfca8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4cfcae` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 46 | `0x4cfcae` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 47 | `0x4cfcb1` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x4cfcb1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4cfcb1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x4cfcb1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4cfcb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4cfcb6` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x4cfcb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4cfcb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4cfcb9` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 56 | `0x4cfcbb` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x4cfcbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x4cfcbf` | **CBRANCH** | `` | `(ram, 0x4cfccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4cfcc1` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x4cfcc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4cfcc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4cfcc4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x4cfcc7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 64 | `0x4cfccb` | **BRANCH** | `` | `(ram, 0x4cfcd6, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x4cfccd` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 66 | `0x4cfccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4cfccd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4cfcd3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 69 | `0x4cfcd3` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 70 | `0x4cfcd6` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 71 | `0x4cfcd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x4cfcd6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4cfcd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4cfcd9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 75 | `0x4cfce4` | **CBRANCH** | `` | `(ram, 0x4cfcf1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4cfce6` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 77 | `0x4cfce6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4cfce6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4cfce9` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 80 | `0x4cfce9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x4cfce9` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 82 | `0x4cfce9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4cfcec` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 84 | `0x4cfcec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4cfcec` | **FLOAT_DIV** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b8, 4), (unique, 0xa900, 4)` | Floating-point division |
| 86 | `0x4cfcec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4cfcef` | **BRANCH** | `` | `(ram, 0x4cfcf7, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x4cfcf1` | **COPY** | `(unique, 0x10000140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x4cfcf7` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 90 | `0x4cfcf7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x4cfcf7` | **MULTIEQUAL** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x10000140, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4cfcf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4cfcfa` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 94 | `0x4cfcfc` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x4cfcfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x4cfcff` | **CBRANCH** | `` | `(ram, 0x4cfd79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4cfd01` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 98 | `0x4cfd01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x4cfd01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4cfd06` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x4cfd06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x4cfd06` | **FLOAT_SUB** | `(unique, 0x10000134, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 103 | `0x4cfd06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4cfd09` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 105 | `0x4cfd09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x4cfd09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4cfd0c` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 108 | `0x4cfd0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x4cfd0c` | **FLOAT_SUB** | `(unique, 0x10000118, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 110 | `0x4cfd0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4cfd0f` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 112 | `0x4cfd0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x4cfd0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4cfd13` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 115 | `0x4cfd13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x4cfd13` | **FLOAT_SUB** | `(unique, 0x10000150, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 117 | `0x4cfd13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4cfd1c` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x10000134, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x4cfd22` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x10000118, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x4cfd28` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000c0, 4), (unique, 0x10000150, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x4cfd30` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 122 | `0x4cfd30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x4cfd30` | **FLOAT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x100000d4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 124 | `0x4cfd30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4cfd3b` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 126 | `0x4cfd3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x4cfd3b` | **FLOAT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x100000dc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 128 | `0x4cfd3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4cfd46` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 130 | `0x4cfd46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x4cfd46` | **FLOAT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000e4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 132 | `0x4cfd46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4cfd4d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000015c, 4)` | Store value to memory address |
| | | | | | |
| 134 | `0x4cfd4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 135 | `0x4cfd4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x4cfd5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 137 | `0x4cfd5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x4cfd5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 139 | `0x4cfd5f` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000010, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x4cfd61` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000008c, 4)` | Store value to memory address |
| | | | | | |
| 141 | `0x4cfd65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x4cfd65` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0x10000010, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 143 | `0x4cfd65` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x4cfd68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 145 | `0x4cfd68` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x4cfd6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x4cfd6b` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x10000010, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 148 | `0x4cfd6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x4cfd6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 150 | `0x4cfd6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x4cfd76` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 152 | `0x4cfd83` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
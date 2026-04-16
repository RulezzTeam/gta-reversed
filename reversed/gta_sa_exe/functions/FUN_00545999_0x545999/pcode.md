_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00545999`

> **Function:** `FUN_00545999` | **Entry:** `0x545999` | **Total ops:** 1404

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005430a0` | `0x5430a0` | — | [method.md](../FUN_005430a0_0x5430a0/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00543220` | `0x543220` | — | [method.md](../FUN_00543220_0x543220/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x545999` | **COPY** | `(unique, 0x100016ff, 4)` | `(stack, 0x98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x54599b` | **CBRANCH** | `` | `(ram, 0x545bb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5459a1` | **INT_ADD** | `(unique, 0x10001747, 4)` | `(register, 0x1c, 4), (const, 0x40, 4)` | Integer addition |
| 3 | `0x5459a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5459a1` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 5 | `0x5459a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x5459a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001747, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5459a4` | **CBRANCH** | `` | `(ram, 0x545bb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5459b1` | **INT_ADD** | `(unique, 0x1000181f, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 9 | `0x5459b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5459b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000181f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5459b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5459b4` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 13 | `0x5459b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5459b7` | **INT_ADD** | `(unique, 0x10001823, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 15 | `0x5459b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5459b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001823, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5459ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5459ba` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x5459ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5459bd` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000068, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x5459bf` | **INT_ADD** | `(unique, 0x10001827, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 22 | `0x5459bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5459bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5459c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5459c2` | **FLOAT_MULT** | `(unique, 0x10000100, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 26 | `0x5459c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5459c5` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000070, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x5459c7` | **INT_ADD** | `(unique, 0x1000182b, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 29 | `0x5459c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5459c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000182b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5459ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5459ca` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 33 | `0x5459ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5459cd` | **INT_ADD** | `(unique, 0x1000182f, 4)` | `(register, 0x1c, 4), (const, 0x48, 4)` | Integer addition |
| 35 | `0x5459cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x5459cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000182f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5459d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5459d0` | **FLOAT_MULT** | `(unique, 0x100002a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 39 | `0x5459d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5459d3` | **FLOAT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x100002a0, 4), (unique, 0x10000120, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x5459d5` | **INT_ADD** | `(unique, 0x10001833, 4)` | `(register, 0x1c, 4), (const, 0x44, 4)` | Integer addition |
| 42 | `0x5459d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5459d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001833, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5459d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5459d8` | **FLOAT_MULT** | `(unique, 0x10000294, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 46 | `0x5459d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5459db` | **FLOAT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x10000294, 4), (unique, 0x10000128, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x5459df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5459df` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x1000007c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 50 | `0x5459df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x5459e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5459e4` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x1000007c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 53 | `0x5459e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5459e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5459e9` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x1000007c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 56 | `0x5459e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5459f0` | **INT_ADD** | `(unique, 0x10001837, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 58 | `0x5459f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5459f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5459f3` | **FLOAT_SUB** | `(unique, 0x100000f4, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e4, 4)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x5459f9` | **INT_ADD** | `(unique, 0x1000183b, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 62 | `0x5459f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5459f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000183b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5459fc` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0xa900, 4), (unique, 0x100000b8, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x545a06` | **INT_ADD** | `(unique, 0x1000183f, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 66 | `0x545a06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x545a06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000183f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x545a09` | **FLOAT_SUB** | `(unique, 0x100002b4, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ac, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x545a13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x545a13` | **FLOAT_MULT** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000134, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 71 | `0x545a13` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x545a1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x545a1c` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(unique, 0x10000134, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 74 | `0x545a1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x545a23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x545a23` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0x10000134, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 77 | `0x545a23` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x545a26` | **INT_ADD** | `(unique, 0x10001843, 4)` | `(register, 0x1c, 4), (const, 0x44, 4)` | Integer addition |
| 79 | `0x545a26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x545a26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001843, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x545a29` | **FLOAT_SUB** | `(unique, 0x10000260, 4)` | `(unique, 0xa900, 4), (unique, 0x1000028c, 4)` | Floating-point subtraction |
| | | | | | |
| 82 | `0x545a2d` | **INT_ADD** | `(unique, 0x10001847, 4)` | `(register, 0x1c, 4), (const, 0x48, 4)` | Integer addition |
| 83 | `0x545a2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x545a2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001847, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x545a30` | **FLOAT_SUB** | `(unique, 0x10000220, 4)` | `(unique, 0xa900, 4), (unique, 0x10000280, 4)` | Floating-point subtraction |
| | | | | | |
| 86 | `0x545a34` | **INT_ADD** | `(unique, 0x1000184b, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 87 | `0x545a34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x545a34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000184b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x545a37` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(unique, 0xa900, 4), (unique, 0x10000184, 4)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x545a3d` | **FLOAT_MULT** | `(unique, 0x100002c0, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100000f4, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x545a45` | **FLOAT_MULT** | `(unique, 0x100002ec, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100002b4, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x545a49` | **FLOAT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002ec, 4), (unique, 0x100002c0, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x545a4f` | **FLOAT_MULT** | `(unique, 0x100002e0, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000d4, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x545a53` | **FLOAT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x100002e0, 4), (unique, 0x100002c8, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x545a55` | **FLOAT_SQRT** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002d4, 4)` | Floating-point square root |
| | | | | | |
| 96 | `0x545a5d` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000260, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x545a61` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000194, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x545a63` | **FLOAT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001bc, 4), (unique, 0x10000234, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x545a67` | **FLOAT_MULT** | `(unique, 0x100001ec, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000220, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x545a69` | **FLOAT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001c0, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x545a6b` | **FLOAT_SQRT** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001cc, 4)` | Floating-point square root |
| | | | | | |
| 102 | `0x545a6d` | **INT_ADD** | `(unique, 0x1000184f, 4)` | `(register, 0x1c, 4), (const, 0x8c, 4)` | Integer addition |
| 103 | `0x545a6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x545a6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000184f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x545a89` | **FLOAT_DIV** | `(unique, 0x10000300, 4)` | `(const, 0x3f800000, 4), (unique, 0x100002dc, 4)` | Floating-point division |
| | | | | | |
| 106 | `0x545a91` | **FLOAT_MULT** | `(unique, 0x10000308, 4)` | `(unique, 0x100000f4, 4), (unique, 0x10000300, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x545a9b` | **FLOAT_MULT** | `(unique, 0x10000314, 4)` | `(unique, 0x100000d4, 4), (unique, 0x10000300, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x545aa1` | **FLOAT_MULT** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000300, 4), (unique, 0x100002b4, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x545aa5` | **INT_ADD** | `(unique, 0x10001853, 4)` | `(register, 0x18, 4), (const, 0x8c, 4)` | Integer addition |
| 110 | `0x545aa5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x545aa5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001853, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x545aaf` | **FLOAT_MULT** | `(unique, 0x1000043c, 4)` | `(unique, 0x17200, 4), (unique, 0x100001d4, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x545ab5` | **FLOAT_MULT** | `(unique, 0x10000448, 4)` | `(unique, 0xa900, 4), (unique, 0x100002dc, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x545ab9` | **FLOAT_ADD** | `(unique, 0x10000434, 4)` | `(unique, 0x10000448, 4), (unique, 0x1000043c, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x545abf` | **FLOAT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x545ac1` | **FLOAT_DIV** | `(unique, 0x10000424, 4)` | `(unique, 0x10000434, 4), (unique, 0x10000420, 4)` | Floating-point division |
| | | | | | |
| 117 | `0x545acb` | **FLOAT_SUB** | `(unique, 0x1000048c, 4)` | `(unique, 0x100002dc, 4), (unique, 0x10000424, 4)` | Floating-point subtraction |
| | | | | | |
| 118 | `0x545ada` | **CBRANCH** | `` | `(ram, 0x546657, 1), (unique, 0x1000149c, 1)` | Conditional branch based on boolean condition |
| 119 | `0x545ada` | **FLOAT_LESS** | `(unique, 0x1000149c, 1)` | `(const, 0x0, 4), (unique, 0x1000048c, 4)` | Floating-point less-than |
| | | | | | |
| 120 | `0x545ae4` | **FLOAT_SUB** | `(unique, 0x1000046c, 4)` | `(unique, 0x10000424, 4), (unique, 0x100002dc, 4)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x545ae8` | **FLOAT_MULT** | `(unique, 0x10000404, 4)` | `(unique, 0x1000046c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x545aee` | **FLOAT_SUB** | `(unique, 0x100004a4, 4)` | `(unique, 0x10000424, 4), (unique, 0x100001d4, 4)` | Floating-point subtraction |
| | | | | | |
| 123 | `0x545af2` | **FLOAT_MULT** | `(unique, 0x100004a8, 4)` | `(unique, 0x100004a4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x545b00` | **FLOAT_MULT** | `(unique, 0x100014a3, 4)` | `(ram, 0xb7cb5c, 4), (stack, 0x94, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x545b07` | **FLOAT_NEG** | `(unique, 0x100014a7, 4)` | `(unique, 0x100014a3, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 126 | `0x545b0d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000404, 4), (unique, 0x100014a7, 4)` | Floating-point less-than |
| | | | | | |
| 127 | `0x545b16` | **CBRANCH** | `` | `(ram, 0x545b1e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x545b16` | **COPY** | `(unique, 0x1000170b, 4)` | `(unique, 0x10000404, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x545b1a` | **COPY** | `(unique, 0x1000170f, 4)` | `(unique, 0x100014a7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x545b1e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003e0, 4), (unique, 0x100014a7, 4)` | Floating-point less-than |
| 131 | `0x545b1e` | **MULTIEQUAL** | `(unique, 0x100003e0, 4)` | `(unique, 0x1000170b, 4), (unique, 0x1000170f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x545b27` | **CBRANCH** | `` | `(ram, 0x545b2f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x545b27` | **COPY** | `(unique, 0x10001703, 4)` | `(unique, 0x100003e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x545b2b` | **COPY** | `(unique, 0x10001707, 4)` | `(unique, 0x100014a7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x545b2f` | **MULTIEQUAL** | `(unique, 0x100003d8, 4)` | `(unique, 0x10001703, 4), (unique, 0x10001707, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x545b36` | **FLOAT_MULT** | `(unique, 0x100003d0, 4)` | `(unique, 0x10000308, 4), (unique, 0x100003d8, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x545b48` | **FLOAT_MULT** | `(unique, 0x100003c0, 4)` | `(unique, 0x10000314, 4), (unique, 0x100003d8, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x545b54` | **FLOAT_MULT** | `(unique, 0x100003b0, 4)` | `(unique, 0x1000031c, 4), (unique, 0x100003d8, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x545b6c` | **FLOAT_MULT** | `(unique, 0x100004bc, 4)` | `(unique, 0x10000308, 4), (unique, 0x100004a8, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x545b78` | **FLOAT_MULT** | `(unique, 0x100004c8, 4)` | `(unique, 0x10000314, 4), (unique, 0x100004a8, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x545b80` | **FLOAT_MULT** | `(unique, 0x100003a4, 4)` | `(unique, 0x1000031c, 4), (unique, 0x100004a8, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x545b88` | **CALL** | `` | `(ram, 0x5430a0, 8), (unique, 0x100003d0, 4), (unique, 0x1...` | Direct function call |
| 143 | `0x545b88` | **INDIRECT** | `(ram, 0x8cd7c4, 4)` | `(ram, 0x8cd7c4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x545b88` | **INDIRECT** | `(ram, 0x8cd7c8, 4)` | `(ram, 0x8cd7c8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x545b88` | **INDIRECT** | `(ram, 0x8cd7cc, 4)` | `(ram, 0x8cd7cc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x545b88` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x545b88` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x545b88` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x545b88` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x545b88` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x100004bc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x545b88` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x100004c8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x545b88` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x100003a4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x545b88` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x100003d0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x545b88` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x100003c0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x545b88` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x100003b0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x545b88` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x10000308, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x545b88` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x10000314, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x545b88` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x545b88` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x545b88` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x545b88` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x545b88` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x545b88` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x545b88` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x545b88` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x545b88` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x545b88` | **INDIRECT** | `(stack, 0x7c, 4)` | `(unique, 0x100000ac, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x545b88` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x545b88` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x545b88` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x545ba8` | **CALL** | `` | `(ram, 0x5430a0, 8), (stack, 0x38, 4), (stack, 0x3c, 4), (...` | Direct function call |
| 172 | `0x545ba8` | **INDIRECT** | `(ram, 0x8cd7c4, 4)` | `(ram, 0x8cd7c4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x545ba8` | **INDIRECT** | `(ram, 0x8cd7c8, 4)` | `(ram, 0x8cd7c8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x545ba8` | **INDIRECT** | `(ram, 0x8cd7cc, 4)` | `(ram, 0x8cd7cc, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x545ba8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x545ba8` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x545ba8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x545ba8` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x545ba8` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x545ba8` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x545ba8` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x545ba8` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x545ba8` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x545ba8` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x545ba8` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x545ba8` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x545ba8` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x545ba8` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x545ba8` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x545ba8` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x545ba8` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x545ba8` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x545ba8` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x545ba8` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x545ba8` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x545ba8` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x545ba8` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x545ba8` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x545ba8` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x545bad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x545bb6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 202 | `0x545bb6` | **COPY** | `(ram, 0x8cd7c4, 4)` | `(ram, 0x8cd7c4, 4)` | Direct copy/assignment of a value |
| 203 | `0x545bb6` | **COPY** | `(ram, 0x8cd7c8, 4)` | `(ram, 0x8cd7c8, 4)` | Direct copy/assignment of a value |
| 204 | `0x545bb6` | **COPY** | `(ram, 0x8cd7cc, 4)` | `(ram, 0x8cd7cc, 4)` | Direct copy/assignment of a value |
| 205 | `0x545bb6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x545bb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x545bbb` | **CBRANCH** | `` | `(ram, 0x545ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x545bc1` | **INT_ADD** | `(unique, 0x1000174b, 4)` | `(register, 0x1c, 4), (const, 0x36, 4)` | Integer addition |
| 209 | `0x545bc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x545bc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000174b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x545bc4` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 212 | `0x545bc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x545bca` | **CBRANCH** | `` | `(ram, 0x54665b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x545bd7` | **INT_ADD** | `(unique, 0x1000174f, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 215 | `0x545bd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x545bd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000174f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x545bda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x98, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x545bdc` | **INT_ADD** | `(unique, 0x10001753, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 219 | `0x545bdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x545bdc` | **FLOAT_SUB** | `(unique, 0x100004e1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 221 | `0x545bdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001753, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x545bed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x545bed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x545bf0` | **INT_ADD** | `(unique, 0x10001757, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 225 | `0x545bf0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x545bf0` | **FLOAT_SUB** | `(unique, 0x100004f1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 227 | `0x545bf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001757, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x545bf7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x545bf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x545bfe` | **INT_ADD** | `(unique, 0x1000175b, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 231 | `0x545bfe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x545bfe` | **FLOAT_SUB** | `(unique, 0x100004fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 233 | `0x545bfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000175b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x545c13` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x545c1a` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 236 | `0x545c1a` | **INDIRECT** | `(ram, 0x8cd7c4, 4)` | `(ram, 0x8cd7c4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x545c1a` | **INDIRECT** | `(ram, 0x8cd7c8, 4)` | `(ram, 0x8cd7c8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x545c1a` | **INDIRECT** | `(ram, 0x8cd7cc, 4)` | `(ram, 0x8cd7cc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x545c1a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x545c1a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x1000173b, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x545c1a` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x100004f1, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x545c1a` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x100004fd, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x545c1a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x545c1a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x545c1a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x545c1a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x545c1a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x545c1a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x545c1a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x545c1a` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x545c1a` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x545c1a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x545c1a` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x545c1a` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x545c1a` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x545c1a` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x545c1a` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x545c1a` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x545c1a` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x545c1a` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x545c1a` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x545c1a` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x545c1a` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x545c1a` | **COPY** | `(unique, 0x1000173b, 4)` | `(unique, 0x100004e1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x545c1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x545c1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x545c22` | **INT_ADD** | `(unique, 0x1000175f, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 268 | `0x545c22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x545c22` | **FLOAT_MULT** | `(unique, 0x10000511, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 270 | `0x545c22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000175f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x545c25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x545c25` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x545c28` | **INT_ADD** | `(unique, 0x10001763, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 274 | `0x545c28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x545c28` | **FLOAT_MULT** | `(unique, 0x100005b5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 276 | `0x545c28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001763, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x545c2b` | **FLOAT_ADD** | `(unique, 0x10000519, 4)` | `(unique, 0x100005b5, 4), (unique, 0x10000511, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x545c2d` | **INT_ADD** | `(unique, 0x10001767, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 279 | `0x545c2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x545c2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001767, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x545c30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x545c30` | **FLOAT_MULT** | `(unique, 0x100005a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 283 | `0x545c30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x545c33` | **FLOAT_ADD** | `(unique, 0x10000525, 4)` | `(unique, 0x100005a9, 4), (unique, 0x10000519, 4)` | Floating-point addition |
| | | | | | |
| 285 | `0x545c39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x545c39` | **FLOAT_MULT** | `(unique, 0x100005c9, 4)` | `(stack, 0x48, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 287 | `0x545c39` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x545c40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x545c40` | **FLOAT_MULT** | `(unique, 0x10000749, 4)` | `(stack, 0x4c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 290 | `0x545c40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x545c43` | **FLOAT_ADD** | `(unique, 0x100005d1, 4)` | `(unique, 0x10000749, 4), (unique, 0x100005c9, 4)` | Floating-point addition |
| | | | | | |
| 292 | `0x545c49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x545c49` | **FLOAT_MULT** | `(unique, 0x1000073d, 4)` | `(stack, 0x44, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 294 | `0x545c49` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x545c4c` | **FLOAT_ADD** | `(unique, 0x100005dd, 4)` | `(unique, 0x1000073d, 4), (unique, 0x100005d1, 4)` | Floating-point addition |
| | | | | | |
| 296 | `0x545c50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x545c50` | **FLOAT_MULT** | `(unique, 0x1000058d, 4)` | `(unique, 0x10000525, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 298 | `0x545c50` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x545c55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x545c55` | **FLOAT_MULT** | `(unique, 0x10000561, 4)` | `(unique, 0x10000525, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 301 | `0x545c55` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x545c5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x545c5a` | **FLOAT_MULT** | `(unique, 0x10000555, 4)` | `(unique, 0x10000525, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 304 | `0x545c5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x545c61` | **INT_ADD** | `(unique, 0x1000176b, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 306 | `0x545c61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x545c61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000176b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x545c64` | **FLOAT_SUB** | `(unique, 0x1000059d, 4)` | `(unique, 0xa900, 4), (unique, 0x1000058d, 4)` | Floating-point subtraction |
| | | | | | |
| 309 | `0x545c6a` | **INT_ADD** | `(unique, 0x1000176f, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 310 | `0x545c6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x545c6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000176f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x545c6d` | **FLOAT_SUB** | `(unique, 0x1000057d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000561, 4)` | Floating-point subtraction |
| | | | | | |
| 313 | `0x545c77` | **INT_ADD** | `(unique, 0x10001773, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 314 | `0x545c77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x545c77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001773, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x545c7a` | **FLOAT_SUB** | `(unique, 0x1000075d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000555, 4)` | Floating-point subtraction |
| | | | | | |
| 317 | `0x545c84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x545c84` | **FLOAT_MULT** | `(unique, 0x10000735, 4)` | `(unique, 0x100005dd, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 319 | `0x545c84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x545c8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x545c8d` | **FLOAT_MULT** | `(unique, 0x10000729, 4)` | `(unique, 0x100005dd, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 322 | `0x545c8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x545c94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x545c94` | **FLOAT_MULT** | `(unique, 0x1000062d, 4)` | `(unique, 0x100005dd, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 325 | `0x545c94` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x545c9b` | **FLOAT_SUB** | `(unique, 0x100006cd, 4)` | `(stack, 0x44, 4), (unique, 0x10000735, 4)` | Floating-point subtraction |
| | | | | | |
| 327 | `0x545ca3` | **FLOAT_SUB** | `(unique, 0x10000709, 4)` | `(stack, 0x48, 4), (unique, 0x10000729, 4)` | Floating-point subtraction |
| | | | | | |
| 328 | `0x545cab` | **FLOAT_SUB** | `(unique, 0x1000063d, 4)` | `(stack, 0x4c, 4), (unique, 0x1000062d, 4)` | Floating-point subtraction |
| | | | | | |
| 329 | `0x545cad` | **INT_ADD** | `(unique, 0x10001777, 4)` | `(register, 0x18, 4), (const, 0x8c, 4)` | Integer addition |
| 330 | `0x545cad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 331 | `0x545cad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001777, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x545cb7` | **INT_ADD** | `(unique, 0x1000177b, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 333 | `0x545cb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x545cb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000177b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x545cba` | **FLOAT_MULT** | `(unique, 0x10000769, 4)` | `(unique, 0x1000075d, 4), (unique, 0x1000075d, 4)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x545cbe` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0xa4, 4)` | Integer addition |
| | | | | | |
| 337 | `0x545cc9` | **FLOAT_MULT** | `(unique, 0x10000795, 4)` | `(unique, 0x1000057d, 4), (unique, 0x1000057d, 4)` | Floating-point multiplication |
| | | | | | |
| 338 | `0x545cd2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x545cd6` | **FLOAT_ADD** | `(unique, 0x10000771, 4)` | `(unique, 0x10000795, 4), (unique, 0x10000769, 4)` | Floating-point addition |
| | | | | | |
| 340 | `0x545cdd` | **FLOAT_MULT** | `(unique, 0x10000789, 4)` | `(unique, 0x1000059d, 4), (unique, 0x1000059d, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x545ce1` | **FLOAT_ADD** | `(unique, 0x1000077d, 4)` | `(unique, 0x10000789, 4), (unique, 0x10000771, 4)` | Floating-point addition |
| | | | | | |
| 342 | `0x545ce3` | **FLOAT_SQRT** | `(unique, 0x10000785, 4)` | `(unique, 0x1000077d, 4)` | Floating-point square root |
| | | | | | |
| 343 | `0x545ceb` | **FLOAT_MULT** | `(unique, 0x10000661, 4)` | `(unique, 0x1000063d, 4), (unique, 0x1000063d, 4)` | Floating-point multiplication |
| | | | | | |
| 344 | `0x545cef` | **FLOAT_MULT** | `(unique, 0x100006dd, 4)` | `(unique, 0x10000709, 4), (unique, 0x10000709, 4)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x545cf1` | **FLOAT_ADD** | `(unique, 0x10000669, 4)` | `(unique, 0x100006dd, 4), (unique, 0x10000661, 4)` | Floating-point addition |
| | | | | | |
| 346 | `0x545cf5` | **FLOAT_MULT** | `(unique, 0x10000695, 4)` | `(unique, 0x100006cd, 4), (unique, 0x100006cd, 4)` | Floating-point multiplication |
| | | | | | |
| 347 | `0x545cf7` | **FLOAT_ADD** | `(unique, 0x10000675, 4)` | `(unique, 0x10000695, 4), (unique, 0x10000669, 4)` | Floating-point addition |
| | | | | | |
| 348 | `0x545cf9` | **FLOAT_SQRT** | `(unique, 0x1000067d, 4)` | `(unique, 0x10000675, 4)` | Floating-point square root |
| | | | | | |
| 349 | `0x545d0d` | **FLOAT_DIV** | `(unique, 0x100007b5, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000785, 4)` | Floating-point division |
| | | | | | |
| 350 | `0x545d15` | **FLOAT_MULT** | `(unique, 0x100007bd, 4)` | `(unique, 0x1000059d, 4), (unique, 0x100007b5, 4)` | Floating-point multiplication |
| | | | | | |
| 351 | `0x545d1f` | **FLOAT_MULT** | `(unique, 0x100007c9, 4)` | `(unique, 0x1000057d, 4), (unique, 0x100007b5, 4)` | Floating-point multiplication |
| | | | | | |
| 352 | `0x545d29` | **FLOAT_MULT** | `(unique, 0x100007d5, 4)` | `(unique, 0x1000075d, 4), (unique, 0x100007b5, 4)` | Floating-point multiplication |
| | | | | | |
| 353 | `0x545d31` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 354 | `0x545d31` | **INDIRECT** | `(ram, 0x8cd7c4, 4)` | `(ram, 0x8cd7c4, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x545d31` | **INDIRECT** | `(ram, 0x8cd7c8, 4)` | `(ram, 0x8cd7c8, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x545d31` | **INDIRECT** | `(ram, 0x8cd7cc, 4)` | `(ram, 0x8cd7cc, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x545d31` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x545d31` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x545d31` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x545d31` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x545d31` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x100007bd, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x545d31` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x100007c9, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x545d31` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x100007d5, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x545d31` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x545d31` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x545d31` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x545d31` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x10000735, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x545d31` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x10000729, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x545d31` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x545d31` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x545d31` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x545d31` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x545d31` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x545d31` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x545d31` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x545d31` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x545d31` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x545d31` | **INDIRECT** | `(stack, 0x7c, 4)` | `(unique, 0x10000555, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x545d31` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x545d31` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x545d31` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x545d3a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x545d3e` | **FLOAT_SUB** | `(unique, 0x100007f1, 4)` | `(stack, 0x2c, 4), (stack, 0x5c, 4)` | Floating-point subtraction |
| | | | | | |
| 384 | `0x545d43` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 385 | `0x545d4c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 386 | `0x545d58` | **FLOAT_SUB** | `(unique, 0x10000805, 4)` | `(stack, 0x30, 4), (stack, 0x60, 4)` | Floating-point subtraction |
| | | | | | |
| 387 | `0x545d64` | **FLOAT_SUB** | `(unique, 0x10000815, 4)` | `(stack, 0x34, 4), (stack, 0x64, 4)` | Floating-point subtraction |
| | | | | | |
| 388 | `0x545d6c` | **CALL** | `(unique, 0x1000177f, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 389 | `0x545d6c` | **INDIRECT** | `(ram, 0x8cd7c4, 4)` | `(ram, 0x8cd7c4, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x545d6c` | **INDIRECT** | `(ram, 0x8cd7c8, 4)` | `(ram, 0x8cd7c8, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x545d6c` | **INDIRECT** | `(ram, 0x8cd7cc, 4)` | `(ram, 0x8cd7cc, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x545d6c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x545d6c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x545d6c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x545d6c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x545d6c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x545d6c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x545d6c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x545d6c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x545d6c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x545d6c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x545d6c` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x100007f1, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x545d6c` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x10000805, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x545d6c` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x10000815, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x545d6c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x545d6c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x545d6c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x545d6c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x545d6c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x545d6c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x545d6c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x545d6c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x545d6c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x545d6c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x545d6c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x545d6c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x545d6c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000177f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x545d71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x545d71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x545d74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x545d74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x545d7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 423 | `0x545d7e` | **FLOAT_MULT** | `(unique, 0x10000999, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 424 | `0x545d82` | **FLOAT_MULT** | `(unique, 0x100009ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x545d84` | **FLOAT_ADD** | `(unique, 0x10000991, 4)` | `(unique, 0x100009ad, 4), (unique, 0x10000999, 4)` | Floating-point addition |
| | | | | | |
| 426 | `0x545d88` | **FLOAT_MULT** | `(unique, 0x10000841, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x545d8a` | **FLOAT_ADD** | `(unique, 0x10000845, 4)` | `(unique, 0x10000841, 4), (unique, 0x10000991, 4)` | Floating-point addition |
| | | | | | |
| 428 | `0x545d8c` | **INT_ADD** | `(unique, 0x10001783, 4)` | `(register, 0x1c, 4), (const, 0x90, 4)` | Integer addition |
| 429 | `0x545d8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 430 | `0x545d8c` | **FLOAT_DIV** | `(unique, 0x1000084d, 4)` | `(unique, 0x10000845, 4), (unique, 0xa900, 4)` | Floating-point division |
| 431 | `0x545d8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001783, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x545d98` | **INT_ADD** | `(unique, 0x10001787, 4)` | `(register, 0x1c, 4), (const, 0x8c, 4)` | Integer addition |
| 433 | `0x545d98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 434 | `0x545d98` | **FLOAT_DIV** | `(unique, 0x10000979, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 435 | `0x545d98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001787, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x545d9e` | **FLOAT_ADD** | `(unique, 0x10000855, 4)` | `(unique, 0x10000979, 4), (unique, 0x1000084d, 4)` | Floating-point addition |
| | | | | | |
| 437 | `0x545da0` | **FLOAT_DIV** | `(unique, 0x1000085d, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000855, 4)` | Floating-point division |
| | | | | | |
| 438 | `0x545db0` | **FLOAT_MULT** | `(unique, 0x10000875, 4)` | `(unique, 0x1000067d, 4), (unique, 0x1000085d, 4)` | Floating-point multiplication |
| | | | | | |
| 439 | `0x545db6` | **FLOAT_MULT** | `(unique, 0x10000965, 4)` | `(unique, 0x17200, 4), (unique, 0x10000785, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x545dba` | **FLOAT_ADD** | `(unique, 0x1000095d, 4)` | `(unique, 0x10000965, 4), (unique, 0x10000875, 4)` | Floating-point addition |
| | | | | | |
| 441 | `0x545dbe` | **FLOAT_ADD** | `(unique, 0x10000949, 4)` | `(unique, 0x1000085d, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 442 | `0x545dc2` | **FLOAT_DIV** | `(unique, 0x10000945, 4)` | `(unique, 0x1000095d, 4), (unique, 0x10000949, 4)` | Floating-point division |
| | | | | | |
| 443 | `0x545dc8` | **FLOAT_SUB** | `(unique, 0x10000935, 4)` | `(unique, 0x10000785, 4), (unique, 0x10000945, 4)` | Floating-point subtraction |
| | | | | | |
| 444 | `0x545dd5` | **CBRANCH** | `` | `(ram, 0x546657, 1), (unique, 0x100014b2, 1)` | Conditional branch based on boolean condition |
| 445 | `0x545dd5` | **FLOAT_LESS** | `(unique, 0x100014b2, 1)` | `(const, 0x0, 4), (unique, 0x10000935, 4)` | Floating-point less-than |
| | | | | | |
| 446 | `0x545ddf` | **FLOAT_SUB** | `(unique, 0x1000091d, 4)` | `(unique, 0x10000945, 4), (unique, 0x10000785, 4)` | Floating-point subtraction |
| | | | | | |
| 447 | `0x545de1` | **FLOAT_MULT** | `(unique, 0x10000921, 4)` | `(unique, 0x1000091d, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 448 | `0x545de9` | **FLOAT_SUB** | `(unique, 0x1000090d, 4)` | `(unique, 0x10000945, 4), (unique, 0x1000067d, 4)` | Floating-point subtraction |
| | | | | | |
| 449 | `0x545ded` | **FLOAT_MULT** | `(unique, 0x1000089d, 4)` | `(unique, 0x1000090d, 4), (unique, 0x1000085d, 4)` | Floating-point multiplication |
| | | | | | |
| 450 | `0x545df5` | **FLOAT_MULT** | `(unique, 0x100014b9, 4)` | `(ram, 0xb7cb5c, 4), (stack, 0x94, 4)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x545e03` | **FLOAT_NEG** | `(unique, 0x100014bd, 4)` | `(unique, 0x100014b9, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 452 | `0x545e09` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000921, 4), (unique, 0x100014bd, 4)` | Floating-point less-than |
| | | | | | |
| 453 | `0x545e10` | **CBRANCH** | `` | `(ram, 0x545e18, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x545e16` | **BRANCH** | `` | `(ram, 0x545e1a, 1)` | Unconditional jump to target address |
| 455 | `0x545e16` | **COPY** | `(unique, 0x10001733, 4)` | `(unique, 0x100014bd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x545e1a` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x10001733, 4), (unique, 0x10000921, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x545e23` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100014b9, 4), (unique, 0x1000089d, 4)` | Floating-point less-than |
| | | | | | |
| 458 | `0x545e26` | **CBRANCH** | `` | `(ram, 0x545e31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 459 | `0x545e26` | **COPY** | `(unique, 0x10001713, 4)` | `(unique, 0x1000089d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x545e2a` | **COPY** | `(unique, 0x10001717, 4)` | `(unique, 0x100014b9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x545e31` | **MULTIEQUAL** | `(unique, 0x100008bd, 4)` | `(unique, 0x10001713, 4), (unique, 0x10001717, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x545e38` | **FLOAT_MULT** | `(unique, 0x100009dd, 4)` | `(stack, 0x38, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 463 | `0x545e4c` | **FLOAT_MULT** | `(unique, 0x100009ed, 4)` | `(stack, 0x3c, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 464 | `0x545e5c` | **FLOAT_MULT** | `(unique, 0x100009f9, 4)` | `(stack, 0x40, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 465 | `0x545e71` | **FLOAT_MULT** | `(unique, 0x100008dd, 4)` | `(stack, 0x38, 4), (unique, 0x100008bd, 4)` | Floating-point multiplication |
| | | | | | |
| 466 | `0x545e7e` | **FLOAT_MULT** | `(unique, 0x100008e9, 4)` | `(stack, 0x3c, 4), (unique, 0x100008bd, 4)` | Floating-point multiplication |
| | | | | | |
| 467 | `0x545e88` | **FLOAT_MULT** | `(unique, 0x100008f5, 4)` | `(stack, 0x40, 4), (unique, 0x100008bd, 4)` | Floating-point multiplication |
| | | | | | |
| 468 | `0x545e90` | **CALL** | `` | `(ram, 0x5430a0, 8), (unique, 0x100009dd, 4), (unique, 0x1...` | Direct function call |
| 469 | `0x545e90` | **INDIRECT** | `(ram, 0x8cd7c4, 4)` | `(ram, 0x8cd7c4, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x545e90` | **INDIRECT** | `(ram, 0x8cd7c8, 4)` | `(ram, 0x8cd7c8, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x545e90` | **INDIRECT** | `(ram, 0x8cd7cc, 4)` | `(ram, 0x8cd7cc, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x545e90` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x545e90` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x545e90` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x545e90` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x545e90` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x545e90` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x545e90` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x545e90` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x100008dd, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x545e90` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x100008e9, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x545e90` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x100008f5, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x545e90` | **INDIRECT** | `(stack, 0x50, 4)` | `(unique, 0x100009dd, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x545e90` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x100009ed, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x545e90` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x100009f9, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x545e90` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x545e90` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x545e90` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x545e90` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x545e90` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x545e90` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x545e90` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x545e90` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x545e90` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x545e90` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x545e90` | **INDIRECT** | `(stack, 0x94, 4)` | `(unique, 0x100014b9, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x545e90` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xbaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 497 | `0x545e95` | **INT_ADD** | `(unique, 0x1000178b, 4)` | `(register, 0x1c, 4), (const, 0x40, 4)` | Integer addition |
| 498 | `0x545e95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x545e95` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 500 | `0x545e95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 501 | `0x545e95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000178b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x545e99` | **CBRANCH** | `` | `(ram, 0x54664b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x545ecf` | **CALL** | `` | `(ram, 0x543220, 8), (stack, 0x44, 4), (stack, 0x48, 4), (...` | Direct function call |
| 504 | `0x545ecf` | **INDIRECT** | `(ram, 0x8cd7c4, 4)` | `(ram, 0x8cd7c4, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x545ecf` | **INDIRECT** | `(ram, 0x8cd7c8, 4)` | `(ram, 0x8cd7c8, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x545ecf` | **INDIRECT** | `(ram, 0x8cd7cc, 4)` | `(ram, 0x8cd7cc, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x545ecf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x545ecf` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x545ecf` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x545ecf` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x545ecf` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x545ecf` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x545ecf` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x545ecf` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x545ecf` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x545ecf` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x545ecf` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x545ecf` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x545ecf` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x545ecf` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x545ecf` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x545ecf` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x545ecf` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x545ecf` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x545ecf` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x545ecf` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x545ecf` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x545ecf` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x545ecf` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x545ecf` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x545ecf` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x545ed4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x545edd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 534 | `0x545edd` | **COPY** | `(ram, 0x8cd7c4, 4)` | `(ram, 0x8cd7c4, 4)` | Direct copy/assignment of a value |
| 535 | `0x545edd` | **COPY** | `(ram, 0x8cd7c8, 4)` | `(ram, 0x8cd7c8, 4)` | Direct copy/assignment of a value |
| 536 | `0x545edd` | **COPY** | `(ram, 0x8cd7cc, 4)` | `(ram, 0x8cd7cc, 4)` | Direct copy/assignment of a value |
| 537 | `0x545edd` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x545ee0` | **INT_ADD** | `(unique, 0x1000178f, 4)` | `(register, 0x1c, 4), (const, 0x40, 4)` | Integer addition |
| 539 | `0x545ee0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x545ee0` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 541 | `0x545ee0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 542 | `0x545ee0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000178f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x545ee3` | **CBRANCH** | `` | `(ram, 0x546217, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x545ee9` | **INT_ADD** | `(unique, 0x100017db, 4)` | `(register, 0x18, 4), (const, 0x36, 4)` | Integer addition |
| 545 | `0x545ee9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x545ee9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x545eec` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 548 | `0x545eee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 549 | `0x545ef0` | **CBRANCH** | `` | `(ram, 0x54665b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x545efd` | **INT_ADD** | `(unique, 0x100017df, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 551 | `0x545efd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x545efd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x545f00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x98, 4)` | Load value from memory address |
| | | | | | |
| 554 | `0x545f02` | **INT_ADD** | `(unique, 0x100017e3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 555 | `0x545f02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x545f02` | **FLOAT_SUB** | `(unique, 0x10000a1a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 557 | `0x545f02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x545f15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x545f15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x545f1a` | **INT_ADD** | `(unique, 0x100017e7, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 561 | `0x545f1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x545f1a` | **FLOAT_SUB** | `(unique, 0x10000a2a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 563 | `0x545f1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x545f21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x545f21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 566 | `0x545f28` | **INT_ADD** | `(unique, 0x100017eb, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 567 | `0x545f28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x545f28` | **FLOAT_SUB** | `(unique, 0x10000a36, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 569 | `0x545f28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x545f39` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 571 | `0x545f40` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 572 | `0x545f40` | **INDIRECT** | `(ram, 0x8cd7c4, 4)` | `(ram, 0x8cd7c4, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x545f40` | **INDIRECT** | `(ram, 0x8cd7c8, 4)` | `(ram, 0x8cd7c8, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x545f40` | **INDIRECT** | `(ram, 0x8cd7cc, 4)` | `(ram, 0x8cd7cc, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x545f40` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x545f40` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x10001737, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x545f40` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x10000a2a, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x545f40` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x10000a36, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x545f40` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x545f40` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x545f40` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x545f40` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x545f40` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x545f40` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x545f40` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x545f40` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x545f40` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x545f40` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x545f40` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x545f40` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x545f40` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x545f40` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x545f40` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x545f40` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x545f40` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x545f40` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x545f40` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x545f40` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x545f40` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x545f40` | **COPY** | `(unique, 0x10001737, 4)` | `(unique, 0x10000a1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x545f49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 602 | `0x545f49` | **FLOAT_MULT** | `(unique, 0x10000a4a, 4)` | `(stack, 0x48, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 603 | `0x545f49` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x545f50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x545f50` | **FLOAT_MULT** | `(unique, 0x10000aee, 4)` | `(stack, 0x4c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 606 | `0x545f50` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 607 | `0x545f53` | **FLOAT_ADD** | `(unique, 0x10000a52, 4)` | `(unique, 0x10000aee, 4), (unique, 0x10000a4a, 4)` | Floating-point addition |
| | | | | | |
| 608 | `0x545f59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x545f59` | **FLOAT_MULT** | `(unique, 0x10000ae2, 4)` | `(stack, 0x44, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 610 | `0x545f59` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x545f5c` | **FLOAT_ADD** | `(unique, 0x10000a5e, 4)` | `(unique, 0x10000ae2, 4), (unique, 0x10000a52, 4)` | Floating-point addition |
| | | | | | |
| 612 | `0x545f5e` | **INT_ADD** | `(unique, 0x100017ef, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 613 | `0x545f5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x545f5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x545f61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 616 | `0x545f61` | **FLOAT_MULT** | `(unique, 0x10000b02, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 617 | `0x545f61` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 618 | `0x545f64` | **INT_ADD** | `(unique, 0x100017f3, 4)` | `(register, 0x1c, 4), (const, 0x48, 4)` | Integer addition |
| 619 | `0x545f64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x545f64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x545f67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x545f67` | **FLOAT_MULT** | `(unique, 0x10000c82, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 623 | `0x545f67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 624 | `0x545f6a` | **FLOAT_ADD** | `(unique, 0x10000b0a, 4)` | `(unique, 0x10000c82, 4), (unique, 0x10000b02, 4)` | Floating-point addition |
| | | | | | |
| 625 | `0x545f6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x545f6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x545f6f` | **INT_ADD** | `(unique, 0x100017f7, 4)` | `(register, 0x1c, 4), (const, 0x44, 4)` | Integer addition |
| 628 | `0x545f6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x545f6f` | **FLOAT_MULT** | `(unique, 0x10000c76, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 630 | `0x545f6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x545f72` | **FLOAT_ADD** | `(unique, 0x10000b16, 4)` | `(unique, 0x10000c76, 4), (unique, 0x10000b0a, 4)` | Floating-point addition |
| | | | | | |
| 632 | `0x545f76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 633 | `0x545f76` | **FLOAT_MULT** | `(unique, 0x10000ac6, 4)` | `(unique, 0x10000a5e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 634 | `0x545f76` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 635 | `0x545f7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x545f7b` | **FLOAT_MULT** | `(unique, 0x10000a9a, 4)` | `(unique, 0x10000a5e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 637 | `0x545f7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 638 | `0x545f80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x545f80` | **FLOAT_MULT** | `(unique, 0x10000a8e, 4)` | `(unique, 0x10000a5e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 640 | `0x545f80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 641 | `0x545f8b` | **FLOAT_SUB** | `(unique, 0x10000ad6, 4)` | `(stack, 0x44, 4), (unique, 0x10000ac6, 4)` | Floating-point subtraction |
| | | | | | |
| 642 | `0x545f95` | **FLOAT_SUB** | `(unique, 0x10000ab6, 4)` | `(stack, 0x48, 4), (unique, 0x10000a9a, 4)` | Floating-point subtraction |
| | | | | | |
| 643 | `0x545fa3` | **FLOAT_SUB** | `(unique, 0x10000c96, 4)` | `(stack, 0x4c, 4), (unique, 0x10000a8e, 4)` | Floating-point subtraction |
| | | | | | |
| 644 | `0x545fad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x545fad` | **FLOAT_MULT** | `(unique, 0x10000c6e, 4)` | `(unique, 0x10000b16, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 646 | `0x545fad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x545fb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x545fb6` | **FLOAT_MULT** | `(unique, 0x10000c62, 4)` | `(unique, 0x10000b16, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 649 | `0x545fb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x545fbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x545fbd` | **FLOAT_MULT** | `(unique, 0x10000b66, 4)` | `(unique, 0x10000b16, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 652 | `0x545fbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100016ff, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 653 | `0x545fc0` | **INT_ADD** | `(unique, 0x100017fb, 4)` | `(register, 0x1c, 4), (const, 0x44, 4)` | Integer addition |
| 654 | `0x545fc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 655 | `0x545fc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x545fc3` | **FLOAT_SUB** | `(unique, 0x10000c42, 4)` | `(unique, 0xa900, 4), (unique, 0x10000c6e, 4)` | Floating-point subtraction |
| | | | | | |
| 657 | `0x545fc7` | **INT_ADD** | `(unique, 0x100017ff, 4)` | `(register, 0x1c, 4), (const, 0x48, 4)` | Integer addition |
| 658 | `0x545fc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x545fc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x545fca` | **FLOAT_SUB** | `(unique, 0x10000c02, 4)` | `(unique, 0xa900, 4), (unique, 0x10000c62, 4)` | Floating-point subtraction |
| | | | | | |
| 661 | `0x545fce` | **INT_ADD** | `(unique, 0x10001803, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 662 | `0x545fce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 663 | `0x545fce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x545fd1` | **FLOAT_SUB** | `(unique, 0x10000b76, 4)` | `(unique, 0xa900, 4), (unique, 0x10000b66, 4)` | Floating-point subtraction |
| | | | | | |
| 665 | `0x545fd3` | **INT_ADD** | `(unique, 0x10001807, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 666 | `0x545fd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x545fd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x545fda` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xa4, 4)` | Integer addition |
| | | | | | |
| 669 | `0x545fe0` | **FLOAT_MULT** | `(unique, 0x10000ca2, 4)` | `(unique, 0x10000ad6, 4), (unique, 0x10000ad6, 4)` | Floating-point multiplication |
| | | | | | |
| 670 | `0x545fea` | **FLOAT_MULT** | `(unique, 0x10000cce, 4)` | `(unique, 0x10000c96, 4), (unique, 0x10000c96, 4)` | Floating-point multiplication |
| | | | | | |
| 671 | `0x545fee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 672 | `0x545ff3` | **FLOAT_ADD** | `(unique, 0x10000caa, 4)` | `(unique, 0x10000cce, 4), (unique, 0x10000ca2, 4)` | Floating-point addition |
| | | | | | |
| 673 | `0x545ff9` | **FLOAT_MULT** | `(unique, 0x10000cc2, 4)` | `(unique, 0x10000ab6, 4), (unique, 0x10000ab6, 4)` | Floating-point multiplication |
| | | | | | |
| 674 | `0x545ffd` | **FLOAT_ADD** | `(unique, 0x10000cb6, 4)` | `(unique, 0x10000cc2, 4), (unique, 0x10000caa, 4)` | Floating-point addition |
| | | | | | |
| 675 | `0x545fff` | **FLOAT_SQRT** | `(unique, 0x10000cbe, 4)` | `(unique, 0x10000cb6, 4)` | Floating-point square root |
| | | | | | |
| 676 | `0x546007` | **FLOAT_MULT** | `(unique, 0x10000c16, 4)` | `(unique, 0x10000c42, 4), (unique, 0x10000c42, 4)` | Floating-point multiplication |
| | | | | | |
| 677 | `0x54600b` | **FLOAT_MULT** | `(unique, 0x10000b9e, 4)` | `(unique, 0x10000b76, 4), (unique, 0x10000b76, 4)` | Floating-point multiplication |
| | | | | | |
| 678 | `0x54600d` | **FLOAT_ADD** | `(unique, 0x10000ba2, 4)` | `(unique, 0x10000b9e, 4), (unique, 0x10000c16, 4)` | Floating-point addition |
| | | | | | |
| 679 | `0x546011` | **FLOAT_MULT** | `(unique, 0x10000bce, 4)` | `(unique, 0x10000c02, 4), (unique, 0x10000c02, 4)` | Floating-point multiplication |
| | | | | | |
| 680 | `0x546013` | **FLOAT_ADD** | `(unique, 0x10000bae, 4)` | `(unique, 0x10000bce, 4), (unique, 0x10000ba2, 4)` | Floating-point addition |
| | | | | | |
| 681 | `0x546015` | **FLOAT_SQRT** | `(unique, 0x10000bb6, 4)` | `(unique, 0x10000bae, 4)` | Floating-point square root |
| | | | | | |
| 682 | `0x546029` | **FLOAT_DIV** | `(unique, 0x10000cee, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000cbe, 4)` | Floating-point division |
| | | | | | |
| 683 | `0x546031` | **FLOAT_MULT** | `(unique, 0x10000cf6, 4)` | `(unique, 0x10000ad6, 4), (unique, 0x10000cee, 4)` | Floating-point multiplication |
| | | | | | |
| 684 | `0x54603b` | **FLOAT_MULT** | `(unique, 0x10000d02, 4)` | `(unique, 0x10000ab6, 4), (unique, 0x10000cee, 4)` | Floating-point multiplication |
| | | | | | |
| 685 | `0x546045` | **FLOAT_MULT** | `(unique, 0x10000d0e, 4)` | `(unique, 0x10000c96, 4), (unique, 0x10000cee, 4)` | Floating-point multiplication |
| | | | | | |
| 686 | `0x54604d` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 687 | `0x54604d` | **INDIRECT** | `(ram, 0x8cd7c4, 4)` | `(ram, 0x8cd7c4, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x54604d` | **INDIRECT** | `(ram, 0x8cd7c8, 4)` | `(ram, 0x8cd7c8, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x54604d` | **INDIRECT** | `(ram, 0x8cd7cc, 4)` | `(ram, 0x8cd7cc, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x54604d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x54604d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x54604d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x54604d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x54604d` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x10000cf6, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x54604d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x10000d02, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x54604d` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x10000d0e, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x54604d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x54604d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x54604d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x54604d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)
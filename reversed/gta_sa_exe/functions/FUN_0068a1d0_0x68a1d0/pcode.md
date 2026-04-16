_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0068a1d0`

> **Function:** `FUN_0068a1d0` | **Entry:** `0x68a1d0` | **Total ops:** 700

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_004abba0` | `0x4abba0` | — | [method.md](../FUN_004abba0_0x4abba0/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68a1d0` | **COPY** | `(unique, 0x1000076b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x68a1db` | **INT_ADD** | `(unique, 0x10000797, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 2 | `0x68a1db` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x68a1db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000797, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x68a1e2` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x68a1ea` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x68a1f2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x68a1fa` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x68a208` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 9 | `0x68a20f` | **INT_ADD** | `(unique, 0x10000833, 4)` | `(unique, 0x1000082f, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x68a20f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x68a20f` | **CAST** | `(unique, 0x1000082f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x68a20f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000833, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x68a219` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x137, 4)` | Direct function call |
| 14 | `0x68a219` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x68a219` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x68a21e` | **INT_ADD** | `(unique, 0x1000083b, 4)` | `(unique, 0x10000837, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x68a21e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x68a21e` | **CAST** | `(unique, 0x10000837, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 19 | `0x68a21e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x68a229` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x138, 4)` | Direct function call |
| 21 | `0x68a229` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x68a229` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x68a237` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x68a241` | **CBRANCH** | `` | `(ram, 0x68a259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x68a24b` | **INT_ADD** | `(unique, 0x1000083f, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 26 | `0x68a24b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x68a24b` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0xa900, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 28 | `0x68a24b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x68a254` | **INT_ADD** | `(unique, 0x10000843, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 30 | `0x68a254` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x68a254` | **FLOAT_SUB** | `(unique, 0x100000d1, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 32 | `0x68a254` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000843, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x68a257` | **BRANCH** | `` | `(ram, 0x68a25d, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x68a259` | **COPY** | `(unique, 0xa900, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 35 | `0x68a259` | **COPY** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x68a25d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x68a25d` | **MULTIEQUAL** | `(unique, 0x10000061, 4)` | `(unique, 0x100000e1, 4), (unique, 0x1000005d, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x68a25d` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000d1, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x68a260` | **CBRANCH** | `` | `(ram, 0x68a270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x68a268` | **INT_ADD** | `(unique, 0x10000847, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 41 | `0x68a268` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x68a268` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 43 | `0x68a268` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000847, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x68a26b` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000061, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x68a26d` | **INT_ADD** | `(unique, 0x1000084b, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 46 | `0x68a26d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x68a26d` | **FLOAT_SUB** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000c9, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 48 | `0x68a26d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x68a270` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x68a270` | **MULTIEQUAL** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000b9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x68a27a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000b5, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 52 | `0x68a27d` | **CBRANCH** | `` | `(ram, 0x68a287, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x68a281` | **COPY** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x68a287` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x100000a1, 4), (const, 0x3f0ccccd, 4)` | Floating-point multiplication |
| 55 | `0x68a287` | **MULTIEQUAL** | `(unique, 0x100000a1, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000a5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x68a28d` | **INT_ADD** | `(unique, 0x10000853, 4)` | `(unique, 0x1000084f, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x68a28d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x68a28d` | **CAST** | `(unique, 0x1000084f, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 59 | `0x68a28d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000853, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x68a290` | **INT_ADD** | `(unique, 0x1000085b, 4)` | `(unique, 0x10000857, 4), (const, 0x4d8, 4)` | Integer addition |
| 61 | `0x68a290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x68a290` | **CAST** | `(unique, 0x10000857, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 63 | `0x68a290` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000085b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x68a29a` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000065, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x68a2a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 66 | `0x68a2a6` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x68a2ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x68a2ac` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 69 | `0x68a2ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x68a2b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x68a2b3` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 72 | `0x68a2b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x68a2c0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000159, 4)` | P-code operation |
| | | | | | |
| 74 | `0x68a2c4` | **INT_ADD** | `(unique, 0x10000863, 4)` | `(unique, 0x1000085f, 4), (const, 0x4dc, 4)` | Integer addition |
| 75 | `0x68a2c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x68a2c4` | **CAST** | `(unique, 0x1000085f, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 77 | `0x68a2c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000863, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x68a2cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x68a2cc` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 80 | `0x68a2cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x68a2d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x68a2d1` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 83 | `0x68a2d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x68a2da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x68a2da` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 86 | `0x68a2da` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x68a2e1` | **FLOAT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x10000195, 4), (unique, 0x100000f5, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x68a2ed` | **FLOAT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000189, 4), (unique, 0x10000111, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x68a2f3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000017d, 4)` | P-code operation |
| | | | | | |
| 90 | `0x68a2f7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 91 | `0x68a2f9` | **BRANCH** | `` | `(ram, 0x68a4d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x68a302` | **INT_ADD** | `(unique, 0x1000079f, 4)` | `(unique, 0x1000079b, 4), (const, 0x18, 4)` | Integer addition |
| 93 | `0x68a302` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x68a302` | **CAST** | `(unique, 0x1000079b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 95 | `0x68a302` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x68a30b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x80, 4)` | Direct function call |
| 97 | `0x68a30b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x68a30b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x68a315` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x68a317` | **CBRANCH** | `` | `(ram, 0x68a334, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x68a319` | **INT_ADD** | `(unique, 0x100007a7, 4)` | `(unique, 0x100007a3, 4), (const, 0x18, 4)` | Integer addition |
| 102 | `0x68a319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x68a319` | **CAST** | `(unique, 0x100007a3, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 104 | `0x68a319` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x68a322` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x13c, 4)` | Direct function call |
| 106 | `0x68a322` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x68a322` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x68a32c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x68a32e` | **CBRANCH** | `` | `(ram, 0x68a8be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x68a334` | **INT_ADD** | `(unique, 0x100007ab, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 111 | `0x68a334` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x68a334` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x68a334` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x68a334` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x68a334` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x68a337` | **INT_ADD** | `(unique, 0x100007af, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x68a337` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x68a337` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x68a33a` | **INT_ADD** | `(unique, 0x100007b3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 120 | `0x68a33a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x68a33a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x68a341` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 123 | `0x68a344` | **CBRANCH** | `` | `(ram, 0x68a8be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x68a34a` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 125 | `0x68a34a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x68a34a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x68a34d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 128 | `0x68a358` | **CBRANCH** | `` | `(ram, 0x68a36e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x68a35a` | **INT_ADD** | `(unique, 0x100007bb, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 130 | `0x68a35a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x68a35a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x68a365` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 133 | `0x68a368` | **CBRANCH** | `` | `(ram, 0x68a8be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x68a375` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(unique, 0x100007bf, 4), (const, 0x8c, 4)` | Integer addition |
| 135 | `0x68a375` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x68a375` | **FLOAT_MULT** | `(unique, 0x100005ac, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 137 | `0x68a375` | **CAST** | `(unique, 0x100007bf, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 138 | `0x68a375` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x68a37d` | **FLOAT_MULT** | `(unique, 0x100005b0, 4)` | `(unique, 0x100005ac, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x68a383` | **FLOAT_MULT** | `(unique, 0x100005b4, 4)` | `(unique, 0x100005b0, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x68a390` | **CALL** | `` | `(ram, 0x4abba0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 142 | `0x68a390` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x68a390` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x68a39a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x68a39a` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x68a39d` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(unique, 0x10000803, 4), (const, 0x14, 4)` | Integer addition |
| 147 | `0x68a39d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x68a39d` | **CAST** | `(unique, 0x10000803, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 149 | `0x68a39d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x68a3a0` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(unique, 0x1000080b, 4), (const, 0x4d8, 4)` | Integer addition |
| 151 | `0x68a3a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x68a3a0` | **CAST** | `(unique, 0x1000080b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 153 | `0x68a3a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x68a3ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 155 | `0x68a3ae` | **FLOAT_MULT** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x68a3b0` | **INT_ADD** | `(unique, 0x10000817, 4)` | `(unique, 0x10000813, 4), (const, 0x18, 4)` | Integer addition |
| 157 | `0x68a3b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x68a3b0` | **CAST** | `(unique, 0x10000813, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 159 | `0x68a3b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x68a3bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x68a3bc` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 162 | `0x68a3bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x68a3c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x68a3c4` | **FLOAT_MULT** | `(unique, 0x1000027d, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 165 | `0x68a3c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x68a3d5` | **INT_ADD** | `(unique, 0x1000081f, 4)` | `(unique, 0x1000081b, 4), (const, 0x4dc, 4)` | Integer addition |
| 167 | `0x68a3d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x68a3d5` | **CAST** | `(unique, 0x1000081b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 169 | `0x68a3d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000081f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x68a3dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x68a3dd` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 172 | `0x68a3dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x68a3e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x68a3e2` | **FLOAT_MULT** | `(unique, 0x100002dd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 175 | `0x68a3e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x68a3eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x68a3eb` | **FLOAT_MULT** | `(unique, 0x100002d1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 178 | `0x68a3eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x68a3f2` | **FLOAT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x100002e9, 4), (unique, 0x10000211, 4)` | Floating-point addition |
| | | | | | |
| 180 | `0x68a3fe` | **FLOAT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x100002dd, 4), (unique, 0x1000022d, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x68a408` | **FLOAT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002d1, 4), (unique, 0x1000027d, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x68a412` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x139, 4)` | Direct function call |
| 183 | `0x68a412` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x68a412` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x1000076f, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x68a412` | **COPY** | `(unique, 0x1000076f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x68a41a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x68a41c` | **CBRANCH** | `` | `(ram, 0x68a4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x68a422` | **INT_ADD** | `(unique, 0x10000823, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 189 | `0x68a422` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x68a422` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000823, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x68a425` | **INT_ADD** | `(unique, 0x10000827, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 192 | `0x68a425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x68a425` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x68a428` | **INT_ADD** | `(unique, 0x1000082b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 195 | `0x68a428` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x68a428` | **FLOAT_DIV** | `(unique, 0x10000315, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 197 | `0x68a428` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x68a42b` | **FLOAT_MULT** | `(unique, 0x10000319, 4)` | `(unique, 0x10000315, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x68a435` | **BRANCH** | `` | `(ram, 0x68a4d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x68a43a` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(unique, 0x100007c7, 4), (const, 0x14, 4)` | Integer addition |
| 201 | `0x68a43a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x68a43a` | **CAST** | `(unique, 0x100007c7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 203 | `0x68a43a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x68a43d` | **INT_ADD** | `(unique, 0x100007d3, 4)` | `(unique, 0x100007cf, 4), (const, 0x4d8, 4)` | Integer addition |
| 205 | `0x68a43d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x68a43d` | **CAST** | `(unique, 0x100007cf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 207 | `0x68a43d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x68a44b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 209 | `0x68a44b` | **FLOAT_MULT** | `(unique, 0x10000329, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x68a44d` | **INT_ADD** | `(unique, 0x100007db, 4)` | `(unique, 0x100007d7, 4), (const, 0x4dc, 4)` | Integer addition |
| 211 | `0x68a44d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x68a44d` | **CAST** | `(unique, 0x100007d7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 213 | `0x68a44d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x68a457` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x68a457` | **FLOAT_MULT** | `(unique, 0x10000345, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 216 | `0x68a457` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x68a45e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x68a45e` | **FLOAT_MULT** | `(unique, 0x100003b1, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 219 | `0x68a45e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x68a46b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100003b1, 4)` | P-code operation |
| | | | | | |
| 221 | `0x68a46f` | **INT_ADD** | `(unique, 0x100007df, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 222 | `0x68a46f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x68a46f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 224 | `0x68a46f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x68a472` | **CALLOTHER** | `(unique, 0x100007e3, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 226 | `0x68a472` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007e3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x68a476` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x68a476` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 229 | `0x68a476` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 230 | `0x68a476` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x68a47b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x68a47b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 233 | `0x68a47b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 234 | `0x68a47b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x68a47e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 236 | `0x68a484` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x68a484` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 238 | `0x68a484` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 239 | `0x68a484` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x68a48b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 241 | `0x68a48f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 242 | `0x68a48f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x68a497` | **FLOAT_MULT** | `(unique, 0x1000039d, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x68a49f` | **FLOAT_MULT** | `(unique, 0x100003bd, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x68a4a9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000329, 4)` | P-code operation |
| 246 | `0x68a4a9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 247 | `0x68a4ad` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 248 | `0x68a4b1` | **FLOAT_ADD** | `(unique, 0x10000385, 4)` | `(unique, 0x1000039d, 4), (unique, 0x10000345, 4)` | Floating-point addition |
| | | | | | |
| 249 | `0x68a4b7` | **INT_ADD** | `(unique, 0x100007ed, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 250 | `0x68a4b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x68a4b7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 252 | `0x68a4b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x68a4ba` | **CALLOTHER** | `(unique, 0x100007f1, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 254 | `0x68a4ba` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007f1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x68a4bc` | **INT_ADD** | `(unique, 0x100007ff, 4)` | `(unique, 0x100007fb, 4), (const, 0x4dc, 4)` | Integer addition |
| 256 | `0x68a4bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 257 | `0x68a4bc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 258 | `0x68a4bc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 259 | `0x68a4bc` | **CAST** | `(unique, 0x100007fb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 260 | `0x68a4bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x68a4c2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100003bd, 4)` | P-code operation |
| | | | | | |
| 262 | `0x68a4c6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 263 | `0x68a4c8` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 264 | `0x68a4ca` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3c23d70a, 4)` | P-code operation |
| 265 | `0x68a4ca` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 266 | `0x68a4ca` | **COPY** | `(unique, 0x10000773, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x68a4d0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 268 | `0x68a4d0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x68a4d0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x68a4d0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000773, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x68a4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000095, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x68a4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (unique, 0x100001ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x68a4d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000385, 4), (unique, 0x10000149, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x68a4d8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x68a4d8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x68a4d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x68a4d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x68a4d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x68a4d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x68a4e4` | **CALL** | `(unique, 0x10000867, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 281 | `0x68a4e4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x68a4e4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x68a4e4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000867, 10)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x68a4e9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 285 | `0x68a4ef` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 286 | `0x68a4f1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| | | | | | |
| 287 | `0x68a4f5` | **INT_ADD** | `(unique, 0x10000875, 4)` | `(unique, 0x10000871, 4), (const, 0x44, 4)` | Integer addition |
| 288 | `0x68a4f5` | **CAST** | `(unique, 0x10000871, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 289 | `0x68a4f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000875, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x68a4fa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x68a4fc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 292 | `0x68a500` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe0, 4)` | P-code operation |
| | | | | | |
| 293 | `0x68a504` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x68a506` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 295 | `0x68a50a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffe4, 4)` | P-code operation |
| 296 | `0x68a50a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 297 | `0x68a510` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x68a510` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 299 | `0x68a510` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x68a514` | **INT_ADD** | `(unique, 0x1000087d, 4)` | `(unique, 0x10000879, 4), (const, 0x48, 4)` | Integer addition |
| 301 | `0x68a514` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x68a514` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 303 | `0x68a514` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 304 | `0x68a514` | **CAST** | `(unique, 0x10000879, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 305 | `0x68a514` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x68a519` | **INT_ADD** | `(unique, 0x10000885, 4)` | `(unique, 0x10000881, 4), (const, 0x4c, 4)` | Integer addition |
| 307 | `0x68a519` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x68a519` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 309 | `0x68a519` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 310 | `0x68a519` | **CAST** | `(unique, 0x10000881, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 311 | `0x68a519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000885, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x68a51c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 313 | `0x68a520` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 314 | `0x68a520` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 315 | `0x68a524` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 316 | `0x68a52e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 317 | `0x68a52e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x68a530` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 319 | `0x68a530` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 320 | `0x68a534` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 321 | `0x68a538` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 322 | `0x68a540` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 323 | `0x68a542` | **INT_ADD** | `(unique, 0x1000088d, 4)` | `(unique, 0x10000889, 4), (const, 0x48, 4)` | Integer addition |
| 324 | `0x68a542` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 325 | `0x68a542` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x68a542` | **CAST** | `(unique, 0x10000889, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 327 | `0x68a542` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x68a545` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 329 | `0x68a54f` | **INT_ADD** | `(unique, 0x10000895, 4)` | `(unique, 0x10000891, 4), (const, 0x4c, 4)` | Integer addition |
| 330 | `0x68a54f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 331 | `0x68a54f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x68a54f` | **CAST** | `(unique, 0x10000891, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 333 | `0x68a54f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000895, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x68a558` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x68a558` | **FLOAT_MULT** | `(unique, 0x100005c9, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x68a560` | **INT_ADD** | `(unique, 0x1000089d, 4)` | `(unique, 0x10000899, 4), (const, 0x48, 4)` | Integer addition |
| 337 | `0x68a560` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x68a560` | **FLOAT_MULT** | `(unique, 0x100005dd, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 339 | `0x68a560` | **CAST** | `(unique, 0x10000899, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 340 | `0x68a560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x68a563` | **INT_ADD** | `(unique, 0x100008a5, 4)` | `(unique, 0x100008a1, 4), (const, 0x14, 4)` | Integer addition |
| 342 | `0x68a563` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x68a563` | **CAST** | `(unique, 0x100008a1, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 344 | `0x68a563` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x68a566` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x68a568` | **INT_ADD** | `(unique, 0x100008a9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 347 | `0x68a568` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x68a56b` | **CBRANCH** | `` | `(ram, 0x68a570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x68a56d` | **INT_ADD** | `(unique, 0x100008b1, 4)` | `(unique, 0x100008ad, 4), (const, 0x4, 4)` | Integer addition |
| 350 | `0x68a56d` | **CAST** | `(unique, 0x100008ad, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 351 | `0x68a56d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x68a570` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 353 | `0x68a570` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x68a574` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 355 | `0x68a574` | **FLOAT_ADD** | `(unique, 0x100005cd, 4)` | `(unique, 0x100005c9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 356 | `0x68a57a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x68a57a` | **FLOAT_ADD** | `(unique, 0x100005e1, 4)` | `(unique, 0x100005dd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 358 | `0x68a57a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x68a57d` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x68a589` | **CBRANCH** | `` | `(ram, 0x68a590, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x68a58b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 362 | `0x68a58e` | **BRANCH** | `` | `(ram, 0x68a593, 1)` | Unconditional jump to target address |
| | | | | | |
| 363 | `0x68a590` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100008b5, 4), (const, 0x4, 4)` | Integer addition |
| 364 | `0x68a590` | **CAST** | `(unique, 0x100008b5, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x68a593` | **INT_ADD** | `(unique, 0x100008b9, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 366 | `0x68a593` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x68a593` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x68a593` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x68a59e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 370 | `0x68a5aa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x100005cd, 4), (unique, 0x1...` | Direct function call |
| 371 | `0x68a5aa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x68a5aa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x68a5b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 374 | `0x68a5b4` | **CBRANCH** | `` | `(ram, 0x68a873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x68a5ba` | **INT_ADD** | `(unique, 0x100008bd, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 376 | `0x68a5ba` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x68a5ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 378 | `0x68a5ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x68a5bf` | **CBRANCH** | `` | `(ram, 0x68a60f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x68a5c1` | **INT_ADD** | `(unique, 0x100008c1, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 381 | `0x68a5c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x68a5c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x68a5c4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 384 | `0x68a5cf` | **CBRANCH** | `` | `(ram, 0x68a60f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x68a5d1` | **INT_ADD** | `(unique, 0x100008c9, 4)` | `(unique, 0x100008c5, 4), (const, 0x14, 4)` | Integer addition |
| 386 | `0x68a5d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x68a5d1` | **CAST** | `(unique, 0x100008c5, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 388 | `0x68a5d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x68a5d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 390 | `0x68a5d6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 391 | `0x68a5d9` | **CBRANCH** | `` | `(ram, 0x68a5de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x68a5db` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100008cd, 4), (const, 0x4, 4)` | Integer addition |
| 393 | `0x68a5db` | **CAST** | `(unique, 0x100008cd, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x68a5de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x68a5e4` | **INT_ADD** | `(unique, 0x100008d1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 396 | `0x68a5e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x68a5e4` | **FLOAT_ADD** | `(unique, 0x100003f3, 4)` | `(unique, 0xa900, 4), (const, 0x3f266666, 4)` | Floating-point addition |
| 398 | `0x68a5e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x68a5ed` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003f3, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 400 | `0x68a5f0` | **CBRANCH** | `` | `(ram, 0x68a637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x68a5f2` | **INT_ADD** | `(unique, 0x100008d5, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 402 | `0x68a5f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x68a5f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x68a5fd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f490fdb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 405 | `0x68a600` | **CBRANCH** | `` | `(ram, 0x68a637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x68a602` | **INT_ADD** | `(unique, 0x10000975, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 407 | `0x68a602` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 408 | `0x68a602` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x68a602` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000975, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x68a608` | **INT_ADD** | `(unique, 0x10000979, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 411 | `0x68a608` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 412 | `0x68a608` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x68a608` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x68a608` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000979, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x68a60f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x68a60f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x68a60f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 418 | `0x68a61b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| | | | | | |
| 419 | `0x68a61e` | **CBRANCH** | `` | `(ram, 0x68a873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x68a624` | **INT_ADD** | `(unique, 0x10000981, 4)` | `(unique, 0x1000097d, 4), (const, 0x14, 4)` | Integer addition |
| 421 | `0x68a624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x68a624` | **CAST** | `(unique, 0x1000097d, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 423 | `0x68a624` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000981, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x68a627` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 425 | `0x68a629` | **CBRANCH** | `` | `(ram, 0x68a7ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x68a62f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 427 | `0x68a632` | **BRANCH** | `` | `(ram, 0x68a7d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 428 | `0x68a637` | **INT_ADD** | `(unique, 0x100008d9, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 429 | `0x68a637` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x68a637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x68a63a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 432 | `0x68a645` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 433 | `0x68a648` | **CBRANCH** | `` | `(ram, 0x68a6f5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x68a64e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 435 | `0x68a650` | **INT_ADD** | `(unique, 0x1000091f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 436 | `0x68a650` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x68a650` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 438 | `0x68a650` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x68a653` | **CBRANCH** | `` | `(ram, 0x68a658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x68a655` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000923, 4), (const, 0x4, 4)` | Integer addition |
| 441 | `0x68a655` | **CAST** | `(unique, 0x10000923, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x68a658` | **CALLOTHER** | `(unique, 0x10000927, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 443 | `0x68a658` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x68a658` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000927, 10)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x68a65a` | **INT_ADD** | `(unique, 0x10000931, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 446 | `0x68a65a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x68a65a` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 448 | `0x68a65a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 449 | `0x68a65a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000931, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x68a65d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f266666, 4)` | P-code operation |
| 451 | `0x68a65d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 452 | `0x68a663` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 453 | `0x68a669` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 454 | `0x68a66c` | **CBRANCH** | `` | `(ram, 0x68a6aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x68a674` | **FLOAT_MULT** | `(unique, 0x100005f8, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 456 | `0x68a67a` | **INT_ADD** | `(unique, 0x10000951, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 457 | `0x68a67a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x68a67a` | **FLOAT_ADD** | `(unique, 0x100005fc, 4)` | `(unique, 0x100005f8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 459 | `0x68a67a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000951, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x68a67d` | **INT_ADD** | `(unique, 0x10000955, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 461 | `0x68a67d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 462 | `0x68a67d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x68a67d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000955, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x68a688` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005fc, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 465 | `0x68a68b` | **CBRANCH** | `` | `(ram, 0x68a6e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x68a693` | **INT_ADD** | `(unique, 0x10000965, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 467 | `0x68a693` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3d4cccc...` | Store value to memory address |
| 468 | `0x68a693` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x68a693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000965, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x68a69c` | **INT_ADD** | `(unique, 0x10000969, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 471 | `0x68a69c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x68a69c` | **FLOAT_MULT** | `(unique, 0x10000610, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 473 | `0x68a69c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x68a69f` | **INT_ADD** | `(unique, 0x1000096d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 475 | `0x68a69f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x68a69f` | **FLOAT_ADD** | `(unique, 0x10000614, 4)` | `(unique, 0x10000610, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 477 | `0x68a69f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x68a6a2` | **INT_ADD** | `(unique, 0x10000971, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 479 | `0x68a6a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 480 | `0x68a6a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x68a6a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000971, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x68a6a5` | **BRANCH** | `` | `(ram, 0x68a60f, 1)` | Unconditional jump to target address |
| | | | | | |
| 483 | `0x68a6aa` | **INT_ADD** | `(unique, 0x10000935, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 484 | `0x68a6aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x68a6aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000935, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x68a6b5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 487 | `0x68a6b8` | **CBRANCH** | `` | `(ram, 0x68a6da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x68a6ba` | **INT_ADD** | `(unique, 0x1000093d, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 489 | `0x68a6ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x68a6ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x68a6bd` | **FLOAT_MULT** | `(unique, 0x1000043b, 4)` | `(unique, 0xa900, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| | | | | | |
| 492 | `0x68a6c3` | **INT_ADD** | `(unique, 0x10000941, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 493 | `0x68a6c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 494 | `0x68a6c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x68a6c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000941, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x68a6cc` | **INT_ADD** | `(unique, 0x10000945, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 497 | `0x68a6cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x68a6cc` | **FLOAT_MULT** | `(unique, 0x10000624, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 499 | `0x68a6cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000945, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x68a6cf` | **INT_ADD** | `(unique, 0x10000949, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 501 | `0x68a6cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 502 | `0x68a6cf` | **FLOAT_ADD** | `(unique, 0x10000628, 4)` | `(unique, 0x10000624, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 503 | `0x68a6cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x68a6d2` | **INT_ADD** | `(unique, 0x1000094d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 505 | `0x68a6d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 506 | `0x68a6d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x68a6d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x68a6d5` | **BRANCH** | `` | `(ram, 0x68a60f, 1)` | Unconditional jump to target address |
| | | | | | |
| 509 | `0x68a6da` | **INT_ADD** | `(unique, 0x10000939, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 510 | `0x68a6da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 511 | `0x68a6da` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x68a6da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000939, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x68a6e1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 514 | `0x68a6e7` | **INT_ADD** | `(unique, 0x10000959, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 515 | `0x68a6e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x68a6e7` | **FLOAT_MULT** | `(unique, 0x10000638, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 517 | `0x68a6e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x68a6ea` | **INT_ADD** | `(unique, 0x1000095d, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 519 | `0x68a6ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x68a6ea` | **FLOAT_ADD** | `(unique, 0x1000063c, 4)` | `(unique, 0x10000638, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 521 | `0x68a6ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x68a6ed` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 523 | `0x68a6ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 524 | `0x68a6ed` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x68a6ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x68a6f0` | **BRANCH** | `` | `(ram, 0x68a60f, 1)` | Unconditional jump to target address |
| | | | | | |
| 527 | `0x68a6f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 528 | `0x68a6f7` | **CBRANCH** | `` | `(ram, 0x68a6fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x68a6f9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100008dd, 4), (const, 0x4, 4)` | Integer addition |
| 530 | `0x68a6f9` | **CAST** | `(unique, 0x100008dd, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x68a6fc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 532 | `0x68a702` | **INT_ADD** | `(unique, 0x100008e1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 533 | `0x68a702` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x68a702` | **FLOAT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0xa900, 4), (const, 0x3f266666, 4)` | Floating-point addition |
| 535 | `0x68a702` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x68a70b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000447, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 537 | `0x68a70e` | **CBRANCH** | `` | `(ram, 0x68a7a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x68a724` | **INT_ADD** | `(unique, 0x100008f1, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 539 | `0x68a724` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x68a724` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x68a72d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ccccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 542 | `0x68a730` | **CBRANCH** | `` | `(ram, 0x68a73e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x68a732` | **INT_ADD** | `(unique, 0x100008f5, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 544 | `0x68a732` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x68a732` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x68a735` | **FLOAT_MULT** | `(unique, 0x10000473, 4)` | `(unique, 0xa900, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| | | | | | |
| 547 | `0x68a73b` | **INT_ADD** | `(unique, 0x100008f9, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 548 | `0x68a73b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 549 | `0x68a73b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x68a73b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x68a73e` | **INT_ADD** | `(unique, 0x100008fd, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 552 | `0x68a73e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x68a73e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x68a73e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x68a741` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3ccccccd, 4)` | Floating-point less-than |
| | | | | | |
| 556 | `0x68a74a` | **CBRANCH** | `` | `(ram, 0x68a76f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x68a756` | **FLOAT_MULT** | `(unique, 0x1000064f, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 558 | `0x68a75d` | **INT_ADD** | `(unique, 0x10000901, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 559 | `0x68a75d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x68a75d` | **FLOAT_ADD** | `(unique, 0x10000653, 4)` | `(unique, 0x1000064f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 561 | `0x68a75d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000901, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x68a764` | **CALL** | `(unique, 0x10000905, 10)` | `(ram, 0x404330, 8), (const, 0x3ccccccd, 4), (unique, 0x10...` | Direct function call |
| 563 | `0x68a764` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x68a764` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x68a764` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000905, 10)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x68a769` | **INT_ADD** | `(unique, 0x1000090f, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 567 | `0x68a769` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 568 | `0x68a769` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 569 | `0x68a769` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x68a769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x68a76f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x68a76f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 573 | `0x68a775` | **INT_ADD** | `(unique, 0x10000913, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 574 | `0x68a775` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x68a775` | **FLOAT_MULT** | `(unique, 0x10000663, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 576 | `0x68a775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000913, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x68a778` | **INT_ADD** | `(unique, 0x10000917, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 578 | `0x68a778` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x68a778` | **FLOAT_ADD** | `(unique, 0x10000667, 4)` | `(unique, 0x10000663, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 580 | `0x68a778` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x68a77b` | **INT_ADD** | `(unique, 0x1000091b, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 582 | `0x68a77b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 583 | `0x68a77b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x68a77b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x68a78c` | **FLOAT_MULT** | `(unique, 0x1000066b, 4)` | `(unique, 0x10000667, 4), (const, 0x3fa2f983, 4)` | Floating-point multiplication |
| | | | | | |
| 586 | `0x68a792` | **FLOAT_MULT** | `(unique, 0x1000066f, 4)` | `(unique, 0x1000066b, 4), (const, 0x3eb33334, 4)` | Floating-point multiplication |
| | | | | | |
| 587 | `0x68a794` | **FLOAT_MULT** | `(unique, 0x10000673, 4)` | `(unique, 0x1000066f, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 588 | `0x68a79a` | **FLOAT_ADD** | `(unique, 0x10000677, 4)` | `(unique, 0x10000673, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 589 | `0x68a7a4` | **BRANCH** | `` | `(ram, 0x68a60f, 1)` | Unconditional jump to target address |
| | | | | | |
| 590 | `0x68a7a9` | **INT_ADD** | `(unique, 0x100008e5, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 591 | `0x68a7a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 592 | `0x68a7a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x68a7b4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 594 | `0x68a7b7` | **CBRANCH** | `` | `(ram, 0x68a608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x68a7bd` | **INT_ADD** | `(unique, 0x100008e9, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 596 | `0x68a7bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x68a7bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x68a7c0` | **FLOAT_MULT** | `(unique, 0x1000049f, 4)` | `(unique, 0xa900, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| | | | | | |
| 599 | `0x68a7c6` | **INT_ADD** | `(unique, 0x100008ed, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 600 | `0x68a7c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 601 | `0x68a7c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x68a7c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x68a7c9` | **BRANCH** | `` | `(ram, 0x68a60f, 1)` | Unconditional jump to target address |
| | | | | | |
| 604 | `0x68a7ce` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000985, 4), (const, 0x4, 4)` | Integer addition |
| 605 | `0x68a7ce` | **CAST** | `(unique, 0x10000985, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x68a7d1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 607 | `0x68a7d5` | **INT_ADD** | `(unique, 0x10000989, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 608 | `0x68a7d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x68a7d5` | **FLOAT_ADD** | `(unique, 0x1000069f, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 610 | `0x68a7d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000989, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x68a7d8` | **FLOAT_SUB** | `(unique, 0x100006a3, 4)` | `(stack, 0x4, 4), (unique, 0x1000069f, 4)` | Floating-point subtraction |
| | | | | | |
| 612 | `0x68a7e0` | **FLOAT_DIV** | `(unique, 0x100006a7, 4)` | `(unique, 0x100006a3, 4), (ram, 0xb7cb5c, 4)` | Floating-point division |
| | | | | | |
| 613 | `0x68a7ec` | **FLOAT_MULT** | `(unique, 0x10000703, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 614 | `0x68a804` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000703, 4), (unique, 0x100006a7, 4)` | Floating-point less-than |
| | | | | | |
| 615 | `0x68a807` | **CBRANCH** | `` | `(ram, 0x68a80f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 616 | `0x68a807` | **COPY** | `(unique, 0x10000777, 4)` | `(unique, 0x100006a7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 617 | `0x68a80b` | **COPY** | `(unique, 0x1000077b, 4)` | `(unique, 0x10000703, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 618 | `0x68a80f` | **MULTIEQUAL** | `(unique, 0x100006ab, 4)` | `(unique, 0x10000777, 4), (unique, 0x1000077b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 619 | `0x68a813` | **FLOAT_NEG** | `(unique, 0x100006b7, 4)` | `(unique, 0x10000703, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 620 | `0x68a81d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100006ab, 4), (unique, 0x100006b7, 4)` | Floating-point less-than |
| | | | | | |
| 621 | `0x68a820` | **CBRANCH** | `` | `(ram, 0x68a828, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 622 | `0x68a820` | **COPY** | `(unique, 0x1000077f, 4)` | `(unique, 0x100006ab, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x68a824` | **COPY** | `(unique, 0x10000783, 4)` | `(unique, 0x100006b7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x68a828` | **INT_ADD** | `(unique, 0x10000991, 4)` | `(unique, 0x1000098d, 4), (const, 0x4c, 4)` | Integer addition |
| 625 | `0x68a828` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x68a828` | **MULTIEQUAL** | `(unique, 0x100006b3, 4)` | `(unique, 0x1000077f, 4), (unique, 0x10000783, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x68a828` | **FLOAT_SUB** | `(unique, 0x100006bf, 4)` | `(unique, 0x100006b3, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 628 | `0x68a828` | **CAST** | `(unique, 0x1000098d, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 629 | `0x68a828` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000991, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x68a831` | **FLOAT_MULT** | `(unique, 0x10000711, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 631 | `0x68a849` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000711, 4), (unique, 0x100006bf, 4)` | Floating-point less-than |
| | | | | | |
| 632 | `0x68a84c` | **CBRANCH** | `` | `(ram, 0x68a854, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 633 | `0x68a84c` | **COPY** | `(unique, 0x10000787, 4)` | `(unique, 0x100006bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x68a850` | **COPY** | `(unique, 0x1000078b, 4)` | `(unique, 0x10000711, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x68a854` | **MULTIEQUAL** | `(unique, 0x100006c3, 4)` | `(unique, 0x10000787, 4), (unique, 0x1000078b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 636 | `0x68a858` | **FLOAT_NEG** | `(unique, 0x100006cf, 4)` | `(unique, 0x10000711, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 637 | `0x68a862` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100006c3, 4), (unique, 0x100006cf, 4)` | Floating-point less-than |
| | | | | | |
| 638 | `0x68a865` | **CBRANCH** | `` | `(ram, 0x68a86d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 639 | `0x68a865` | **COPY** | `(unique, 0x1000078f, 4)` | `(unique, 0x100006c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 640 | `0x68a869` | **COPY** | `(unique, 0x10000793, 4)` | `(unique, 0x100006cf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x68a86d` | **INT_ADD** | `(unique, 0x10000999, 4)` | `(unique, 0x10000995, 4), (const, 0x4c, 4)` | Integer addition |
| 642 | `0x68a86d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x68a86d` | **MULTIEQUAL** | `(unique, 0x100006cb, 4)` | `(unique, 0x1000078f, 4), (unique, 0x10000793, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x68a86d` | **FLOAT_ADD** | `(unique, 0x100006d7, 4)` | `(unique, 0x100006cb, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 645 | `0x68a86d` | **CAST** | `(unique, 0x10000995, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 646 | `0x68a86d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000999, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x68a870` | **INT_ADD** | `(unique, 0x100009a1, 4)` | `(unique, 0x1000099d, 4), (const, 0x4c, 4)` | Integer addition |
| 648 | `0x68a870` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 649 | `0x68a870` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x68a870` | **CAST** | `(unique, 0x1000099d, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 651 | `0x68a870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x68a873` | **INT_ADD** | `(unique, 0x100009a9, 4)` | `(unique, 0x100009a5, 4), (const, 0x14, 4)` | Integer addition |
| 653 | `0x68a873` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x68a873` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x68a873` | **CAST** | `(unique, 0x100009a5, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| 656 | `0x68a873` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x68a876` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 658 | `0x68a878` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 659 | `0x68a87b` | **CBRANCH** | `` | `(ram, 0x68a880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x68a87d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100009ad, 4), (const, 0x4, 4)` | Integer addition |
| 661 | `0x68a87d` | **CAST** | `(unique, 0x100009ad, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x68a880` | **INT_ADD** | `(unique, 0x100009b1, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 663 | `0x68a880` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 664 | `0x68a880` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)
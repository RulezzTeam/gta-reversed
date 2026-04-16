# P-code Listing: `FUN_0044a4d0`

> **Function:** `FUN_0044a4d0` | **Entry:** `0x44a4d0` | **Total ops:** 160

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044a240` | `0x44a240` | — | [method.md](../FUN_0044a240_0x44a240/method.md) | No |
| `FUN_004479f0` | `0x4479f0` | — | [method.md](../FUN_004479f0_0x4479f0/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44a4d6` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x4, 4), (const, 0x147, 4)` | Integer addition |
| 1 | `0x44a4d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x44a4d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x44a4dc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x44a4de` | **CBRANCH** | `` | `(ram, 0x44a4ef, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x44a4e1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44a240, 8)` | Direct function call |
| | | | | | |
| 6 | `0x44a4e9` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0x147, 4)` | Integer addition |
| 7 | `0x44a4e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 8 | `0x44a4e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x44a4ef` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4), (const, 0x147, 4)` | Integer addition |
| 10 | `0x44a4ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x44a4ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x44a4f5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 13 | `0x44a4f7` | **CBRANCH** | `` | `(ram, 0x44a650, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x44a4fd` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 15 | `0x44a4fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x44a4fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x44a503` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x44a503` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x44a503` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x44a506` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x44a508` | **CBRANCH** | `` | `(ram, 0x44a50f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x44a50a` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x44a50a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x44a50d` | **BRANCH** | `` | `(ram, 0x44a512, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x44a50f` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x44a50f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x44a512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 28 | `0x44a512` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x44a51b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x44a51b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x44a522` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 32 | `0x44a522` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x44a522` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x44a522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x44a52a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 36 | `0x44a52a` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x44a52a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fe, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x44a531` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x44a531` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x44a531` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x44a534` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x44a534` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x44a534` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x44a537` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 45 | `0x44a537` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x44a537` | **FLOAT_SUB** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 47 | `0x44a537` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x44a53a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x44a53d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd8, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x44a543` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(unique, 0x10000032, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x44a549` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f2, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x44a549` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x44a549` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 54 | `0x44a549` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x44a549` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0x96c096, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x44a550` | **CBRANCH** | `` | `(ram, 0x44a5a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x44a552` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x44a552` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000178, 4)` | Floating-point multiplication |
| 59 | `0x44a552` | **PTRSUB** | `(unique, 0x100000de, 4)` | `(const, 0x0, 4), (const, 0x96c080, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x44a552` | **INT_MULT** | `(unique, 0x1000010a, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer multiplication |
| 61 | `0x44a552` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4), (unique, 0x1000010a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 62 | `0x44a552` | **CAST** | `(unique, 0x10000178, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x44a558` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x44a558` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x44a558` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x44a55b` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4), (const, 0x3ef5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x44a561` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000046, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 68 | `0x44a565` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 69 | `0x44a565` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 70 | `0x44a565` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x44a598` | **CALL** | `` | `(ram, 0x4479f0, 8)` | Direct function call |
| | | | | | |
| 72 | `0x44a5a0` | **BRANCH** | `` | `(ram, 0x44a5f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x44a5a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ee, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x44a5a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x44a5a2` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x96c094, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x44a5a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x44a5ab` | **CBRANCH** | `` | `(ram, 0x44a5bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x44a5ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x44a5ad` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000016c, 4)` | Floating-point multiplication |
| 80 | `0x44a5ad` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(const, 0x0, 4), (const, 0x96c080, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x44a5ad` | **INT_MULT** | `(unique, 0x10000112, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer multiplication |
| 82 | `0x44a5ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4), (unique, 0x10000112, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 83 | `0x44a5ad` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x44a5b3` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 85 | `0x44a5b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x44a5b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x44a5b6` | **FLOAT_SUB** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (unique, 0x1000003e, 4)` | Floating-point subtraction |
| | | | | | |
| 88 | `0x44a5ba` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 89 | `0x44a5ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 90 | `0x44a5ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x44a5bd` | **BRANCH** | `` | `(ram, 0x44a5f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x44a5bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x44a5c2` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 94 | `0x44a5c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x44a5c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x44a5c5` | **CBRANCH** | `` | `(ram, 0x44a5e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x44a5c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x44a5c9` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(const, 0x0, 4), (const, 0x96c080, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x44a5c9` | **INT_MULT** | `(unique, 0x1000011a, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer multiplication |
| 100 | `0x44a5c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4), (unique, 0x1000011a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x44a5cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 102 | `0x44a5cf` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x10000168, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 103 | `0x44a5cf` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x44a5d1` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000ac, 4), (const, 0x41600000, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x44a5d7` | **FLOAT_SUB** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (unique, 0x100000b0, 4)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x44a5db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 107 | `0x44a5db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x44a5de` | **BRANCH** | `` | `(ram, 0x44a5f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x44a5e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x44a5e0` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000164, 4)` | Floating-point multiplication |
| 111 | `0x44a5e0` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0x96c080, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x44a5e0` | **INT_MULT** | `(unique, 0x10000126, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer multiplication |
| 113 | `0x44a5e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ea, 4), (unique, 0x10000126, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 114 | `0x44a5e0` | **CAST** | `(unique, 0x10000164, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x44a5e6` | **FLOAT_MULT** | `(unique, 0x10000066, 4)` | `(unique, 0x1000003a, 4), (const, 0x3f68ba2e, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x44a5ec` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x44a5f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 118 | `0x44a5f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x44a5f3` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x4, 4), (const, 0x147, 4)` | Integer addition |
| 120 | `0x44a5f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x44a5f3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 122 | `0x44a5f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x44a5fa` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xd8, 4)` | Integer multiplication |
| | | | | | |
| 124 | `0x44a602` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fa, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x44a602` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x44a602` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0x96c096, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x44a608` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 128 | `0x44a608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x44a608` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x44a60b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000d8, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x44a60b` | **INT_RIGHT** | `(unique, 0x100000d8, 1)` | `(unique, 0x1000018c, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x44a60b` | **CAST** | `(unique, 0x1000018c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x44a60e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 134 | `0x44a610` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 135 | `0x44a613` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 136 | `0x44a615` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 137 | `0x44a615` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x44a615` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x44a618` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x44a61a` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 141 | `0x44a61a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 142 | `0x44a61a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x44a61d` | **CBRANCH** | `` | `(ram, 0x44a645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x44a61f` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 145 | `0x44a61f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x44a61f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x44a622` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 148 | `0x44a622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x44a622` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x44a625` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 151 | `0x44a628` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x44a62b` | **CBRANCH** | `` | `(ram, 0x44a63d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x44a62d` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 154 | `0x44a638` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 155 | `0x44a638` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 156 | `0x44a640` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 157 | `0x44a64b` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 158 | `0x44a64b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 159 | `0x44a654` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
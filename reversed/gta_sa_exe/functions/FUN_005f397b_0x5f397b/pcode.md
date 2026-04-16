# P-code Listing: `FUN_005f397b`

> **Function:** `FUN_005f397b` | **Entry:** `0x5f397b` | **Total ops:** 169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00403d60` | `0x403d60` | — | [method.md](../FUN_00403d60_0x403d60/method.md) | No |
| `thunk_FUN_00403aa0` | `0x5f1fa0` | — | [method.md](../thunk_FUN_00403aa0_0x5f1fa0/method.md) | No |
| `FUN_005f1670` | `0x5f1670` | — | [method.md](../FUN_005f1670_0x5f1670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f397b` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5f397b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5f397b` | **COPY** | `(unique, 0x100001d7, 4)` | `(stack, 0x84, 4)` | Direct copy/assignment of a value |
| 3 | `0x5f397b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5f397e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5f3981` | **CBRANCH** | `` | `(ram, 0x5f3988, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5f3983` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x5f3983` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5f3986` | **BRANCH** | `` | `(ram, 0x5f398b, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x5f3988` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x5f3988` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5f398b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5f3992` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x5f3994` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x84, 4)` | Load value from memory address |
| 14 | `0x5f3994` | **FLOAT_SUB** | `(unique, 0x10000017, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x5f399a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5f399a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5f399d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5f399d` | **FLOAT_SUB** | `(unique, 0x10000023, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 19 | `0x5f399d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x84, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5f39a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5f39a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5f39a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5f39a7` | **FLOAT_SUB** | `(unique, 0x1000002f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 24 | `0x5f39a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x84, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5f39aa` | **FLOAT_ABS** | `(unique, 0x10000033, 4)` | `(unique, 0x1000002f, 4)` | Floating-point absolute value |
| | | | | | |
| 26 | `0x5f39ac` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000033, 4)` | Test whether floating-point value is NaN |
| 27 | `0x5f39ac` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000033, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 28 | `0x5f39ac` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000033, 4), (const, 0x40400000, 4)` | Floating-point equality comparison |
| 29 | `0x5f39ac` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000177, 2), (const, 0x8, 4)` | Left bit shift |
| 30 | `0x5f39ac` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x5f39ac` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 32 | `0x5f39ac` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 33 | `0x5f39ac` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x5f39ac` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 35 | `0x5f39ac` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 36 | `0x5f39ac` | **INT_ZEXT** | `(unique, 0x10000177, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x5f39b2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100001e7, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5f39b2` | **CAST** | `(unique, 0x100001e7, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5f39b4` | **INT_NOTEQUAL** | `(unique, 0x10000162, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x5f39b7` | **CBRANCH** | `` | `(ram, 0x5f3aaa, 1), (unique, 0x1000017b, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5f39b7` | **BOOL_OR** | `(unique, 0x1000017b, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000162, 1)` | Boolean OR |
| | | | | | |
| 42 | `0x5f39bd` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 43 | `0x5f39bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5f39bd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x5f39bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5f39c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 47 | `0x5f39c1` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x5f39c1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000184, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5f39c8` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 50 | `0x5f39c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5f39c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5f39cb` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 53 | `0x5f39cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5f39cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5f39d2` | **FLOAT_MULT** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000023, 4), (unique, 0x10000023, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x5f39da` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0x10000017, 4), (unique, 0x10000017, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x5f39de` | **FLOAT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x10000097, 4), (unique, 0x1000008b, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x5f39e0` | **FLOAT_SQRT** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000083, 4)` | Floating-point square root |
| | | | | | |
| 59 | `0x5f39e4` | **FLOAT_MULT** | `(unique, 0x1000005f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x5f39ed` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x5f39f4` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x100000a3, 4), (unique, 0x1000005f, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x5f39f6` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000067, 4)` | Test whether floating-point value is NaN |
| 63 | `0x5f39f6` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x1000007b, 4)` | Test whether floating-point value is NaN |
| 64 | `0x5f39f6` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 65 | `0x5f39f6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000067, 4), (unique, 0x1000007b, 4)` | Floating-point less-than |
| 66 | `0x5f39f6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000067, 4), (unique, 0x1000007b, 4)` | Floating-point equality comparison |
| 67 | `0x5f39f6` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x5f39f6` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 69 | `0x5f39f6` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x5f39f6` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 71 | `0x5f39f6` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 72 | `0x5f39f6` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x5f39f6` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 74 | `0x5f39f6` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 75 | `0x5f39f8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100001f5, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x5f39f8` | **CAST** | `(unique, 0x100001f5, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5f39ff` | **CBRANCH** | `` | `(ram, 0x5f3aaa, 1), (unique, 0x1000017e, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5f39ff` | **BOOL_NEGATE** | `(unique, 0x1000017e, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 79 | `0x5f3a0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x5f3a13` | **CALL** | `` | `(ram, 0x403d60, 8), (unique, 0x7600, 4), (const, 0xc, 4),...` | Direct function call |
| 81 | `0x5f3a13` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000017, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5f3a13` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x10000023, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5f3a13` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5f3a13` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5f3a13` | **PTRSUB** | `(unique, 0x10000180, 4)` | `(const, 0x0, 4), (const, 0x404350, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x5f3a1f` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(stack, 0x88, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x5f3a25` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x5f3a25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x5f3a25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5f3a28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x5f3a2e` | **CBRANCH** | `` | `(ram, 0x5f3a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x5f3a30` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 93 | `0x5f3a33` | **BRANCH** | `` | `(ram, 0x5f3a38, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x5f3a35` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 95 | `0x5f3a38` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 96 | `0x5f3a38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x5f3a38` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5f3a38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5f3a48` | **CALL** | `` | `(ram, 0x5f1fa0, 8), (unique, 0x17200, 4)` | Direct function call |
| 100 | `0x5f3a48` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5f3a48` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5f3a48` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5f3a48` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x5f3a4d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x5f3a52` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x5f3a57` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x5f3a5d` | **CALL** | `` | `(ram, 0x5f1670, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 108 | `0x5f3a5d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5f3a5d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5f3a5d` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5f3a5d` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x5f3a65` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5f3a67` | **PTRSUB** | `(unique, 0x100001ff, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x5f3a67` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5f3a6b` | **BRANCH** | `` | `(ram, 0x5f3a70, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x5f3a70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x5f3a70` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5f3a70` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5f3a70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x5f3a73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d7, 4)` | Load value from memory address |
| 121 | `0x5f3a73` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x5f3a75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5f3a75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5f3a78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5f3a78` | **FLOAT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 126 | `0x5f3a78` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x5f3a7b` | **FLOAT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x10000137, 4), (unique, 0x100000fb, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x5f3a7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x5f3a7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x5f3a80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 131 | `0x5f3a80` | **FLOAT_MULT** | `(unique, 0x1000012b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x5f3a82` | **FLOAT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000012b, 4), (unique, 0x10000103, 4)` | Floating-point addition |
| | | | | | |
| 133 | `0x5f3a84` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 134 | `0x5f3a84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 135 | `0x5f3a84` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x1000010f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 136 | `0x5f3a84` | **PTRSUB** | `(unique, 0x100001c8, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x5f3a84` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x10000203, 4), (unique, 0x7200, 4)` | Integer addition |
| 138 | `0x5f3a84` | **CAST** | `(unique, 0x10000203, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| 139 | `0x5f3a84` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5f3a88` | **FLOAT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000117, 4), (unique, 0x100000cb, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x5f3a8c` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000011b, 4)` | Test whether floating-point value is NaN |
| 142 | `0x5f3a8c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011b, 4), (const, 0x0, 4)` | Floating-point less-than |
| 143 | `0x5f3a8c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000011b, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 144 | `0x5f3a8c` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000179, 2), (const, 0x8, 4)` | Left bit shift |
| 145 | `0x5f3a8c` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x5f3a8c` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 147 | `0x5f3a8c` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 148 | `0x5f3a8c` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x5f3a8c` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 150 | `0x5f3a8c` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 151 | `0x5f3a8c` | **INT_ZEXT** | `(unique, 0x10000179, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 152 | `0x5f3a92` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x10a2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 153 | `0x5f3a94` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x10000175, 1), (unique, 0x1000016e, 1)` | Boolean AND |
| 154 | `0x5f3a94` | **INT_EQUAL** | `(unique, 0x1000016e, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 155 | `0x5f3a94` | **BOOL_NEGATE** | `(unique, 0x10000175, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 156 | `0x5f3a97` | **CBRANCH** | `` | `(ram, 0x5f3aaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x5f3a99` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x5f3a9a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x5f3aa0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 160 | `0x5f3aa0` | **CBRANCH** | `` | `(ram, 0x5f3a70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x5f3aa3` | **INT_ZEXT** | `(register, 0x1, 3)` | `(unique, 0x100001d4, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x5f3aa3` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 163 | `0x5f3aa3` | **SUBPIECE** | `(unique, 0x100001d4, 1)` | `(unique, 0x100001d5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 164 | `0x5f3aa3` | **INT_RIGHT** | `(unique, 0x100001d5, 2)` | `(register, 0x10a2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 165 | `0x5f3aa9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 166 | `0x5f3aaa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x5f3aab` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x5f3ab1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_OR** | Boolean OR |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **BOOL_AND** | Boolean AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
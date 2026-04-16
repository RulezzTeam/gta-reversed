# P-code Listing: `FUN_004505e0`

> **Function:** `FUN_004505e0` | **Entry:** `0x4505e0` | **Total ops:** 132

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |
| `FUN_0044e480` | `0x44e480` | — | [method.md](../FUN_0044e480_0x44e480/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4505ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1 | `0x4505ef` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x4505f3` | **CBRANCH** | `` | `(ram, 0x450754, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4505f9` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x4505fc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 5 | `0x4505fc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x4505fc` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 7 | `0x4505fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x4505fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x4505fc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x450603` | **CBRANCH** | `` | `(ram, 0x450754, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x45060d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x45060f` | **CBRANCH** | `` | `(ram, 0x450614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x450611` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 14 | `0x450618` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 15 | `0x450618` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 16 | `0x450618` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 17 | `0x450618` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 18 | `0x450618` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x45061f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x450622` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x450625` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer addition |
| 22 | `0x450625` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 23 | `0x450625` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 24 | `0x450625` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x450629` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 26 | `0x45062b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x45062d` | **CBRANCH** | `` | `(ram, 0x450647, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x450636` | **CALL** | `` | `(ram, 0x420a10, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 29 | `0x45063b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x450644` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x450647` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 32 | `0x450647` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x450647` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 34 | `0x450647` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x450647` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x45064b` | **CBRANCH** | `` | `(ram, 0x45062f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x45064d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x45064d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000113, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 39 | `0x45064d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000154, 4)` | Load value from memory address |
| 40 | `0x45064d` | **PTRSUB** | `(unique, 0x10000113, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x45064d` | **CAST** | `(unique, 0x10000154, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x450654` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 43 | `0x450654` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 44 | `0x450654` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 45 | `0x450654` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x450654` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x450659` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 48 | `0x450659` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 49 | `0x450659` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 50 | `0x450659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 51 | `0x450659` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x450660` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x450660` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 54 | `0x450660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 55 | `0x450660` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x450667` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x45066a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 58 | `0x45066a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 59 | `0x45066a` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 60 | `0x45066a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 61 | `0x45066a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x450671` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x450673` | **CBRANCH** | `` | `(ram, 0x45062f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x45067d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x450686` | **CALL** | `(unique, 0x10000168, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 66 | `0x450686` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x45068b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x450694` | **CALL** | `(unique, 0x1000016c, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 69 | `0x450694` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x450699` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x45069e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 72 | `0x45069e` | **FLOAT_SUB** | `(unique, 0x10000074, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 73 | `0x4506a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x4506a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 75 | `0x4506a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000074, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x4506ae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x4506b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 78 | `0x4506b7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x4506bc` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 80 | `0x4506bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x4506bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4506bf` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x4506bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4506bf` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 85 | `0x4506bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4506ca` | **CALL** | `` | `(ram, 0x44e480, 8)` | Direct function call |
| 87 | `0x4506ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4506ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000090, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x4506d3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 90 | `0x4506de` | **CBRANCH** | `` | `(ram, 0x4506ea, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4506e0` | **FLOAT_NEG** | `(unique, 0x100000a4, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 92 | `0x4506e6` | **FLOAT_NEG** | `(unique, 0x100000bc, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 93 | `0x4506e8` | **BRANCH** | `` | `(ram, 0x4506ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x4506ee` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a4, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4506ee` | **MULTIEQUAL** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4506ee` | **FLOAT_NEG** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 97 | `0x4506f0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 98 | `0x450700` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x450704` | **INT2FLOAT** | `(unique, 0x100000e0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 100 | `0x450708` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x45070c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x450714` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000e0, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x45071a` | **FLOAT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0x402ccccd, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x450725` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 105 | `0x450725` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000140, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x450725` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000013c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x450725` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x450725` | **COPY** | `(unique, 0x1000013c, 4)` | `(unique, 0x100000ac, 4)` | Direct copy/assignment of a value |
| 109 | `0x450725` | **COPY** | `(unique, 0x10000140, 4)` | `(unique, 0x100000c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x45072e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x450735` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 112 | `0x450735` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x450735` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x450735` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x450735` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x450740` | **CALL** | `` | `(ram, 0x40fe30, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 117 | `0x450740` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x450740` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x450740` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x450749` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x450751` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 122 | `0x450758` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x45075a` | **CBRANCH** | `` | `(ram, 0x45075e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x45075c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 125 | `0x45075e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x450765` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 127 | `0x450767` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x450767` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x45076a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x45076a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x450771` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
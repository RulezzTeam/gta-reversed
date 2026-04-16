# P-code Listing: `FUN_00610560`

> **Function:** `FUN_00610560` | **Entry:** `0x610560` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc0bc68` | `DAT_00c0bc68` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c0bc68/code.c) | [references.md](../../data/globals/DAT_00c0bc68/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610570` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x610570` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x610570` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x610578` | **INT2FLOAT** | `(unique, 0x1000000c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 4 | `0x61057c` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x1000000c, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x610588` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0xc0bc68, 4)` | Load value from memory address |
| 6 | `0x610588` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x61058f` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 8 | `0x610593` | **FLOAT_MULT** | `(unique, 0x10000014, 4)` | `(unique, 0x10000020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x610599` | **FLOAT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x10000014, 4), (unique, 0x10000008, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x6105a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6105a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6105a5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x6105ad` | **INT2FLOAT** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 14 | `0x6105b1` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000034, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x6105b7` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000018, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x6105c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6105c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6105c3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x6105cb` | **INT2FLOAT** | `(unique, 0x10000048, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 20 | `0x6105cf` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000048, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x6105d5` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x1000003c, 4), (unique, 0x1000002c, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x6105e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6105e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6105e1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x6105e9` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 26 | `0x6105ed` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x1000005c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x6105f3` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000040, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x6105ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6105ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6105ff` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x610607` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 32 | `0x61060b` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000070, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x610611` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x61061d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x61061d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x61061d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x610625` | **INT2FLOAT** | `(unique, 0x10000084, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 38 | `0x610629` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000084, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x61062f` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (unique, 0x10000068, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x61063b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x61063b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x61063b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x610643` | **INT2FLOAT** | `(unique, 0x10000098, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 44 | `0x610647` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000098, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x61064d` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x1000008c, 4), (unique, 0x1000007c, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x610659` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x610659` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x610659` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x610661` | **INT2FLOAT** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 50 | `0x610665` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000ac, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x61066b` | **FLOAT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000090, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x610677` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x610677` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x610677` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x61067f` | **INT2FLOAT** | `(unique, 0x100000c0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 56 | `0x610683` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000c0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x610689` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000a4, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x610695` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc0bc68, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x610695` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x610695` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x61069d` | **INT2FLOAT** | `(unique, 0x100000d8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 62 | `0x6106a1` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000d8, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x6106a7` | **FLOAT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000b8, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x6106b3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000cc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 65 | `0x6106be` | **CBRANCH** | `` | `(ram, 0x6106ca, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6106c0` | **COPY** | `(ram, 0xc0bc60, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x6106ca` | **MULTIEQUAL** | `(ram, 0xc0bc60, 4)` | `(unique, 0x100000cc, 4), (ram, 0xc0bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x6106cb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x6106cb` | **COPY** | `(ram, 0xc0bc60, 4)` | `(ram, 0xc0bc60, 4)` | Direct copy/assignment of a value |
| 70 | `0x6106cb` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
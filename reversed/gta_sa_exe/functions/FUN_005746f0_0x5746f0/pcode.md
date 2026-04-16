# P-code Listing: `FUN_005746f0`

> **Function:** `FUN_005746f0` | **Entry:** `0x5746f0` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_007282c0` | `0x7282c0` | — | [method.md](../FUN_007282c0_0x7282c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5746f9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5746fe` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x57470c` | **COPY** | `(register, 0xc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x574711` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 4 | `0x574711` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x574711` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x574711` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x574711` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x574711` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x574711` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x574711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x574711` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x574715` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x574717` | **CBRANCH** | `` | `(ram, 0x5747e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x574723` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x574729` | **CBRANCH** | `` | `(ram, 0x574735, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x57472b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x420c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x574733` | **BRANCH** | `` | `(ram, 0x574745, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x574735` | **INT2FLOAT** | `(unique, 0x100000be, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 19 | `0x57473b` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000be, 4), (const, 0x3da00000, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x574745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x57474a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x57474f` | **CBRANCH** | `` | `(ram, 0x57475b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x574751` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x420c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x574759` | **BRANCH** | `` | `(ram, 0x57476b, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x57475b` | **INT2FLOAT** | `(unique, 0x100000ca, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 26 | `0x574761` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000ca, 4), (const, 0x3d600000, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x57476b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 28 | `0x57476b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100000c6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x574771` | **CBRANCH** | `` | `(ram, 0x57477d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x574773` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x57477b` | **BRANCH** | `` | `(ram, 0x57478d, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x57477d` | **INT2FLOAT** | `(unique, 0x100000d6, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 33 | `0x574783` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000d6, 4), (const, 0x3f2b6db7, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x57478d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 35 | `0x57478d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100000d2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x574792` | **INT2FLOAT** | `(unique, 0x100000e6, 4)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| | | | | | |
| 37 | `0x574796` | **CBRANCH** | `` | `(ram, 0x57479e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x574798` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| | | | | | |
| 39 | `0x57479c` | **BRANCH** | `` | `(ram, 0x5747b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x57479e` | **INT2FLOAT** | `(unique, 0x100000ea, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 41 | `0x5747a4` | **FLOAT_MULT** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000e6, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x5747a6` | **FLOAT_MULT** | `(unique, 0x100000de, 4)` | `(unique, 0x100000e2, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x5747b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (unique, 0x100000de, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x5747c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 45 | `0x5747c7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5747c7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5747e3` | **CALL** | `` | `(ram, 0x7282c0, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 48 | `0x5747e3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5747e3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x5747e8` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5747e8` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x5747ec` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f, 4)` | Integer addition |
| | | | | | |
| 53 | `0x5747ef` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 54 | `0x5747f3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x5747f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x5747f8` | **CBRANCH** | `` | `(ram, 0x574711, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5747fe` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 58 | `0x5747fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5747fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x574803` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 61 | `0x574803` | **CBRANCH** | `` | `(ram, 0x5748f8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x57480b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Signed integer less-than (<) |
| 63 | `0x57480b` | **CBRANCH** | `` | `(ram, 0x5748f8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x574817` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x57481d` | **CBRANCH** | `` | `(ram, 0x574829, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x57481f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x574827` | **BRANCH** | `` | `(ram, 0x574839, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x574829` | **INT2FLOAT** | `(unique, 0x100000f8, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 69 | `0x57482f` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000f8, 4), (const, 0x3e092492, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x574839` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x57483f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x574845` | **CBRANCH** | `` | `(ram, 0x574851, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x574847` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x57484f` | **BRANCH** | `` | `(ram, 0x574861, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x574851` | **INT2FLOAT** | `(unique, 0x10000104, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 76 | `0x574857` | **FLOAT_MULT** | `(unique, 0x10000100, 4)` | `(unique, 0x10000104, 4), (const, 0x3dc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x574861` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 78 | `0x574861` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x574867` | **CBRANCH** | `` | `(ram, 0x574873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x574869` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x43910000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x574871` | **BRANCH** | `` | `(ram, 0x574883, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x574873` | **INT2FLOAT** | `(unique, 0x10000110, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 83 | `0x574879` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000110, 4), (const, 0x3f25b6db, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x574883` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 85 | `0x574883` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000010c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x574886` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2f, 4)` | Integer multiplication |
| | | | | | |
| 87 | `0x574889` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffff1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x57488c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x574896` | **INT2FLOAT** | `(unique, 0x10000120, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 90 | `0x57489a` | **CBRANCH** | `` | `(ram, 0x5748a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x57489c` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 92 | `0x5748a0` | **BRANCH** | `` | `(ram, 0x5748b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x5748a2` | **INT2FLOAT** | `(unique, 0x10000124, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 94 | `0x5748a8` | **FLOAT_MULT** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000120, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x5748aa` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x1000011c, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x5748b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (unique, 0x10000118, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x5748ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 98 | `0x5748ce` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5748ce` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x5748f3` | **CALL** | `` | `(ram, 0x7282c0, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 101 | `0x5748f3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5748f3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x5748f8` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5748f8` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x5748ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 106 | `0x5748ff` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 107 | `0x5748ff` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
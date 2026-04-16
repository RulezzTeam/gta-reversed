# P-code Listing: `FUN_01093d70`

> **Function:** `FUN_01093d70` | **Entry:** `0x1093d70` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_01094ca0` | `0x1094ca0` | — | [method.md](../FUN_01094ca0_0x1094ca0/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_01098100` | `0x1098100` | — | [method.md](../FUN_01098100_0x1098100/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| bool | bool | — |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1093d79` | **COPY** | `(unique, 0x100000ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1093d89` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x100000b2, 4), (const, 0x0...` | Direct function call |
| 2 | `0x1093d89` | **INDIRECT** | `(ram, 0x1397a28, 1)` | `(ram, 0x1397a28, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1093d89` | **INDIRECT** | `(ram, 0x1397a29, 1)` | `(ram, 0x1397a29, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1093d89` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0x1397a28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1093da6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1094ca0, 8), (unique, 0x100000ae, 4), (register, ...` | Direct function call |
| 6 | `0x1093da6` | **INDIRECT** | `(ram, 0x1397a28, 1)` | `(ram, 0x1397a28, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1093da6` | **INDIRECT** | `(ram, 0x1397a29, 1)` | `(ram, 0x1397a29, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1093da6` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0x10940e0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x1093da6` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4), (const, 0x1397a28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1093dae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x1093db0` | **CBRANCH** | `` | `(ram, 0x1093eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1093db6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1093dbd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x1397a29, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x1093dc4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x1397a28, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x1093dcb` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x1093dce` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 17 | `0x1093dd6` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x1093dd9` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0x1093dec` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x1093dee` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000da, 4), (unique, 0x100000de, 4)` | Signed integer less-than (<) |
| 21 | `0x1093dee` | **CBRANCH** | `` | `(ram, 0x1093df9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x1093dee` | **CAST** | `(unique, 0x100000da, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 23 | `0x1093dee` | **CAST** | `(unique, 0x100000de, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1093df0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1093df7` | **BRANCH** | `` | `(ram, 0x1093e01, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x1093dff` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 27 | `0x1093dff` | **INDIRECT** | `(ram, 0x1397a28, 1)` | `(ram, 0x1397a28, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1093dff` | **INDIRECT** | `(ram, 0x1397a29, 1)` | `(ram, 0x1397a29, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x1093e01` | **MULTIEQUAL** | `(ram, 0x1397a28, 1)` | `(ram, 0x1397a28, 1), (ram, 0x1397a28, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1093e01` | **MULTIEQUAL** | `(ram, 0x1397a29, 1)` | `(ram, 0x1397a29, 1), (ram, 0x1397a29, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1093e01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x1093e04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x1093e06` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 34 | `0x1093e12` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x4, 4), (unique, 0x100000ba...` | Direct function call |
| 35 | `0x1093e12` | **INDIRECT** | `(ram, 0x1397a28, 1)` | `(ram, 0x1397a28, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1093e12` | **INDIRECT** | `(ram, 0x1397a29, 1)` | `(ram, 0x1397a29, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1093e12` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0x1397a2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x1093e1a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1093e21` | **BRANCH** | `` | `(ram, 0x1093e2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x1093e23` | **MULTIEQUAL** | `(ram, 0x1397a28, 1)` | `(ram, 0x1397a28, 1), (ram, 0x1397a28, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1093e23` | **MULTIEQUAL** | `(ram, 0x1397a29, 1)` | `(ram, 0x1397a29, 1), (ram, 0x1397a29, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x1093e26` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x1093e2c` | **MULTIEQUAL** | `(ram, 0x1397a28, 1)` | `(ram, 0x1397a28, 1), (ram, 0x1397a28, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1093e2c` | **MULTIEQUAL** | `(ram, 0x1397a29, 1)` | `(ram, 0x1397a29, 1), (ram, 0x1397a29, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1093e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1093e2c` | **MULTIEQUAL** | `(unique, 0x100000ac, 1)` | `(unique, 0x100000ad, 1), (unique, 0x100000a9, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x1093e32` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100000e2, 4)` | Signed integer less-than (<) |
| 48 | `0x1093e32` | **CBRANCH** | `` | `(ram, 0x1093eb2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 49 | `0x1093e32` | **CAST** | `(unique, 0x100000e2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1093e34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x1093e38` | **CBRANCH** | `` | `(ram, 0x1093e4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x1093e40` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x1093e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7100, 4)` | Load value from memory address |
| 54 | `0x1093e40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x1093e40` | **CAST** | `(unique, 0x100000e6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x1093e40` | **CAST** | `(unique, 0x7100, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x1093e45` | **CBRANCH** | `` | `(ram, 0x1093e4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x1093e47` | **COPY** | `(unique, 0x100000ab, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x1093e4b` | **MULTIEQUAL** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000ac, 1), (unique, 0x100000ac, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x1093e51` | **CBRANCH** | `` | `(ram, 0x1093e93, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1093e59` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x1093e63` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (unique, 0x100000c2, 4)` | Integer addition |
| 63 | `0x1093e63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x1093e63` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x1093e63` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x7200, 4), (const, 0x5, 4)` | Integer addition |
| 66 | `0x1093e63` | **CAST** | `(unique, 0x100000fe, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 67 | `0x1093e63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x1093e67` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1194, 4)` | Integer multiplication |
| | | | | | |
| 69 | `0x1093e70` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (unique, 0x100000c6, 4)` | Integer addition |
| 70 | `0x1093e70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x1093e70` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x1093e70` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x7200, 4), (const, 0x6, 4)` | Integer addition |
| 73 | `0x1093e70` | **CAST** | `(unique, 0x10000106, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 74 | `0x1093e70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x1093e74` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4b, 4)` | Integer multiplication |
| | | | | | |
| 76 | `0x1093e77` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 77 | `0x1093e7c` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (unique, 0x100000ca, 4)` | Integer addition |
| 78 | `0x1093e7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x1093e7c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x1093e7c` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x7200, 4), (const, 0x7, 4)` | Integer addition |
| 81 | `0x1093e7c` | **CAST** | `(unique, 0x1000010e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 82 | `0x1093e7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x1093e80` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xffffff6a, 4)` | Integer addition |
| 84 | `0x1093e80` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 85 | `0x1093e8d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer multiplication |
| 86 | `0x1093e8d` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000116, 4), (unique, 0x100000ce, 4)` | Integer addition |
| 87 | `0x1093e8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x7d00, 4)` | Store value to memory address |
| 88 | `0x1093e8d` | **INDIRECT** | `(ram, 0x1397a28, 1)` | `(ram, 0x1397a28, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1093e8d` | **INDIRECT** | `(ram, 0x1397a29, 1)` | `(ram, 0x1397a29, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1093e8d` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x7200, 4), (const, 0x4, 4)` | Integer addition |
| 91 | `0x1093e8d` | **CAST** | `(unique, 0x10000116, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 92 | `0x1093e8d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x1093e91` | **BRANCH** | `` | `(ram, 0x1093ead, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x1093e99` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer multiplication |
| 95 | `0x1093e99` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000d2, 4)` | Integer addition |
| 96 | `0x1093e99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 97 | `0x1093e99` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x7200, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x1093e99` | **CAST** | `(unique, 0x100000ee, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 99 | `0x1093e99` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x1093e9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1098100, 8), (unique, 0x17200, 4)` | Direct function call |
| 101 | `0x1093e9e` | **INDIRECT** | `(ram, 0x1397a28, 1)` | `(ram, 0x1397a28, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1093e9e` | **INDIRECT** | `(ram, 0x1397a29, 1)` | `(ram, 0x1397a29, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x1093ea9` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer multiplication |
| 104 | `0x1093ea9` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000d6, 4)` | Integer addition |
| 105 | `0x1093ea9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 106 | `0x1093ea9` | **INDIRECT** | `(ram, 0x1397a28, 1)` | `(ram, 0x1397a28, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1093ea9` | **INDIRECT** | `(ram, 0x1397a29, 1)` | `(ram, 0x1397a29, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1093ea9` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x7200, 4), (const, 0x4, 4)` | Integer addition |
| 109 | `0x1093ea9` | **CAST** | `(unique, 0x100000f6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 110 | `0x1093ea9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x1093eb7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x1093ebc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x1093ebc` | **MULTIEQUAL** | `(ram, 0x1397a28, 1)` | `(ram, 0x1397a28, 1), (ram, 0x1397a28, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x1093ebc` | **MULTIEQUAL** | `(ram, 0x1397a29, 1)` | `(ram, 0x1397a29, 1), (ram, 0x1397a29, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x1093ebf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 116 | `0x1093ebf` | **COPY** | `(ram, 0x1397a28, 1)` | `(ram, 0x1397a28, 1)` | Direct copy/assignment of a value |
| 117 | `0x1093ebf` | **COPY** | `(ram, 0x1397a29, 1)` | `(ram, 0x1397a29, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
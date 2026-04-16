# P-code Listing: `FUN_006028a0`

> **Function:** `FUN_006028a0` | **Entry:** `0x6028a0` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| byte | byte | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6028a0` | **COPY** | `(unique, 0x1000008a, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6028a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4)` | Load value from memory address |
| 2 | `0x6028a7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 3 | `0x6028a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x6028a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6028a7` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6028b8` | **CBRANCH** | `` | `(ram, 0x6028e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6028ba` | **LOAD** | `(unique, 0x10000086, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x6028ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6028ba` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000086, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x6028c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x6028c2` | **CBRANCH** | `` | `(ram, 0x6028e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6028c4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x6028ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 14 | `0x6028ca` | **INT_MULT** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 15 | `0x6028ca` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4), (const, 0x2, 4)` | Integer addition |
| 16 | `0x6028ca` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x1000004f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x6028ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x6028d0` | **INT_MULT** | `(unique, 0x10000057, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 19 | `0x6028d0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000057, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x6028d3` | **CBRANCH** | `` | `(ram, 0x6028e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6028d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x6028d7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 23 | `0x6028d7` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000a6, 4), (unique, 0x1000005f, 4)` | Integer addition |
| 24 | `0x6028d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 25 | `0x6028d7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x6028d7` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x7200, 4), (const, 0x7e, 4)` | Integer addition |
| 27 | `0x6028d7` | **CAST** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 28 | `0x6028d7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6028dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6028dc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 31 | `0x6028dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x6028df` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 33 | `0x6028e1` | **CBRANCH** | `` | `(ram, 0x602958, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6028e4` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6028e7` | **COPY** | `(unique, 0x1000003e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6028eb` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6028f0` | **BRANCH** | `` | `(ram, 0x6028f6, 1)` | Unconditional jump to target address |
| 38 | `0x6028f0` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6028f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x6028f6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6028f6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6028f6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009e, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6028f6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6028f6` | **MULTIEQUAL** | `(unique, 0x1000003c, 1)` | `(unique, 0x1000003e, 1), (unique, 0x1000003d, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6028f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x6028f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x6028fb` | **CBRANCH** | `` | `(ram, 0x602934, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6028fb` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x6028fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x6028ff` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 51 | `0x6028ff` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (unique, 0x1000006b, 4)` | Integer addition |
| 52 | `0x6028ff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 53 | `0x6028ff` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x6028ff` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x7200, 4), (const, 0x7e, 4)` | Integer addition |
| 55 | `0x6028ff` | **CAST** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x6028ff` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x602904` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x602904` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 59 | `0x602904` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x602907` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000008a, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 61 | `0x602909` | **CBRANCH** | `` | `(ram, 0x602934, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 62 | `0x602909` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x60290b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 64 | `0x60290b` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x7100, 4), (unique, 0x100000b6, 4)` | Integer addition |
| 65 | `0x60290b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x60290b` | **CAST** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 67 | `0x60290b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x602914` | **INT_LESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000003c, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 69 | `0x602914` | **CBRANCH** | `` | `(ram, 0x602927, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x602916` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 71 | `0x602916` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x60291b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x602925` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x80, 4)` | Unsigned integer less-than (<) |
| 74 | `0x602925` | **CBRANCH** | `` | `(ram, 0x602934, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 75 | `0x602925` | **COPY** | `(unique, 0x10000096, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x602927` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 77 | `0x602927` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x602929` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 79 | `0x602929` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x7100, 4), (unique, 0x100000be, 4)` | Integer addition |
| 80 | `0x602929` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 81 | `0x602929` | **CAST** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 82 | `0x602929` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x602932` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x602934` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x602934` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x602934` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x602934` | **MULTIEQUAL** | `(unique, 0x1000003d, 1)` | `(unique, 0x1000003c, 1), (unique, 0x1000003c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x602935` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x60293b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 90 | `0x60293b` | **CBRANCH** | `` | `(ram, 0x6028f2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x60293d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x602941` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c6, 4), (register, 0x...` | Store value to memory address |
| 93 | `0x602941` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x602941` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x602941` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x602941` | **CAST** | `(unique, 0x100000c6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x602948` | **CBRANCH** | `` | `(ram, 0x602956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x60294d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 99 | `0x60294d` | **INT_MULT** | `(unique, 0x1000007b, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 100 | `0x60294d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x1000007b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x602955` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 102 | `0x602955` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x602956` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x602958` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x602958` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x60295d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 107 | `0x60295d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
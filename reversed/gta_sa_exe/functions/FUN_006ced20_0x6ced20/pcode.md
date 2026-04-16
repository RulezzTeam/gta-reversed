# P-code Listing: `FUN_006ced20`

> **Function:** `FUN_006ced20` | **Entry:** `0x6ced20` | **Total ops:** 149

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006b1880` | `0x6b1880` | — | [method.md](../FUN_006b1880_0x6b1880/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ced23` | **CALL** | `` | `(ram, 0x6b1880, 8)` | Direct function call |
| 1 | `0x6ced23` | **INDIRECT** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6ced23` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x6ced28` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 4 | `0x6ced28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6ced28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6ced2b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 7 | `0x6ced2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000012, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x6ced2e` | **INT_AND** | `(unique, 0x10000012, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x6ced30` | **CBRANCH** | `` | `(ram, 0x6cee4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6ced36` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 11 | `0x6ced36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x6ced36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc47a0000, 4)` | Integer equality comparison (==) |
| 13 | `0x6ced36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6ced40` | **CBRANCH** | `` | `(ram, 0x6cee4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6ced46` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x4c4, 4)` | Integer addition |
| 16 | `0x6ced46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x6ced46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6ced4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x6ced4e` | **CBRANCH** | `` | `(ram, 0x6ced92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6ced50` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 21 | `0x6ced50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x6ced50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6ced5e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 24 | `0x6ced61` | **CBRANCH** | `` | `(ram, 0x6ced8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6ced63` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| | | | | | |
| 26 | `0x6ced69` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b03126f, 4)` | P-code operation |
| 27 | `0x6ced69` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x6ced6f` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 29 | `0x6ced6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x6ced6f` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 31 | `0x6ced6f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 32 | `0x6ced6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6ced75` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 34 | `0x6ced7f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 35 | `0x6ced82` | **CBRANCH** | `` | `(ram, 0x6cedf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6ced86` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 37 | `0x6ced8c` | **BRANCH** | `` | `(ram, 0x6cedf0, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x6ced8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x6ced90` | **CBRANCH** | `` | `(ram, 0x6cedf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6ced92` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 41 | `0x6ced92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x6ced92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6ced98` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 44 | `0x6ceda3` | **CBRANCH** | `` | `(ram, 0x6cedf6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6ceda5` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 46 | `0x6ceda5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x6ceda5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6cedb1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| | | | | | |
| 49 | `0x6cedb9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 50 | `0x6cedbc` | **CBRANCH** | `` | `(ram, 0x6ceddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x6cedbe` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b03126f, 4)` | P-code operation |
| 52 | `0x6cedbe` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x6cedc5` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 54 | `0x6cedc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x6cedc5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 56 | `0x6cedc5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 57 | `0x6cedc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6cedcb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 59 | `0x6cedd3` | **CALL** | `(unique, 0x100000c6, 10)` | `(ram, 0x404330, 8), (const, 0x3f800000, 4), (unique, 0xa9...` | Direct function call |
| 60 | `0x6cedd3` | **INDIRECT** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6cedd3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6cedd3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000c6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6ceddb` | **BRANCH** | `` | `(ram, 0x6cede9, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x6ceddd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a03126f, 4)` | P-code operation |
| 65 | `0x6ceddd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x6cede3` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 67 | `0x6cede3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x6cede3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 69 | `0x6cede3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 70 | `0x6cede3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6cede9` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 72 | `0x6cede9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x6cede9` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6cede9` | **INDIRECT** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6cede9` | **MULTIEQUAL** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4), (ram, 0x8d346c, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6cede9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6cede9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6cede9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6cedf0` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 80 | `0x6cedf0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 81 | `0x6cedf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 82 | `0x6cedf0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6cedf0` | **INDIRECT** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6cedf0` | **MULTIEQUAL** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4), (ram, 0x8d346c, 4), (ram, 0x8d346c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6cedf0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6cedf0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x6cedf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6cedf6` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 89 | `0x6cedf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6cedf6` | **MULTIEQUAL** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4), (ram, 0x8d346c, 4), (ram, 0x8d346c, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x6cedf6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x6cedf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6cedf9` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 94 | `0x6cedfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x6cedfe` | **CBRANCH** | `` | `(ram, 0x6cee12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6cee00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x6cee02` | **CBRANCH** | `` | `(ram, 0x6cee12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x6cee04` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 99 | `0x6cee04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x6cee04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x6cee0a` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0x9f0, 4)` | Integer addition |
| 102 | `0x6cee0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 103 | `0x6cee0a` | **INDIRECT** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6cee0a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6cee0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6cee10` | **BRANCH** | `` | `(ram, 0x6cee39, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x6cee18` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 108 | `0x6cee18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x6cee18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6cee20` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d346c, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 111 | `0x6cee23` | **CBRANCH** | `` | `(ram, 0x6cee2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6cee23` | **COPY** | `(unique, 0x1000009e, 4)` | `(ram, 0x8d346c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x6cee2d` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4), (const, 0x9ec, 4)` | Integer addition |
| 114 | `0x6cee2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x6cee2d` | **COPY** | `(unique, 0x1000009a, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 116 | `0x6cee2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x6cee33` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x4, 4), (const, 0x9f0, 4)` | Integer addition |
| 118 | `0x6cee33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 119 | `0x6cee33` | **INDIRECT** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6cee33` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6cee33` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009e, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6cee33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x6cee39` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4), (const, 0x9f0, 4)` | Integer addition |
| 124 | `0x6cee39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x6cee39` | **MULTIEQUAL** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4), (ram, 0x8d346c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6cee39` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6cee39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6cee41` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x4, 4), (const, 0x9e0, 4)` | Integer addition |
| 129 | `0x6cee41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 130 | `0x6cee41` | **INDIRECT** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6cee41` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6cee41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x6cee47` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x4, 4), (const, 0x9e4, 4)` | Integer addition |
| 134 | `0x6cee47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 135 | `0x6cee47` | **INDIRECT** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6cee47` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6cee47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6cee4d` | **COPY** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4)` | Direct copy/assignment of a value |
| 139 | `0x6cee4d` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x6cee4e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 141 | `0x6cee4e` | **COPY** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4)` | Direct copy/assignment of a value |
| 142 | `0x6cee4e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 143 | `0x6cee4e` | **COPY** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4)` | Direct copy/assignment of a value |
| 144 | `0x6cee4e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 145 | `0x6cee4e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 146 | `0x6cee4e` | **COPY** | `(ram, 0x8d346c, 4)` | `(ram, 0x8d346c, 4)` | Direct copy/assignment of a value |
| 147 | `0x6cee4e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 148 | `0x6cee4e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
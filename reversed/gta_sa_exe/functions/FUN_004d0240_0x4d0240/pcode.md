# P-code Listing: `FUN_004d0240`

> **Function:** `FUN_004d0240` | **Entry:** `0x4d0240` | **Total ops:** 152

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d0190` | `0x4d0190` | — | [method.md](../FUN_004d0190_0x4d0190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0243` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x4d0243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4d0243` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d0246` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 4 | `0x4d0246` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4d0246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4d024b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 7 | `0x4d024b` | **CBRANCH** | `` | `(ram, 0x4d0253, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4d024d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4d0250` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x4d0257` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x4d0257` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 12 | `0x4d0257` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4d025b` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 14 | `0x4d025b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x4d025b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4d025f` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 17 | `0x4d025f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4d025f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 19 | `0x4d025f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4d0264` | **CBRANCH** | `` | `(ram, 0x4d0278, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4d0268` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 22 | `0x4d0268` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x4d0268` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4d026b` | **CALL** | `` | `(ram, 0x4d0190, 8)` | Direct function call |
| | | | | | |
| 25 | `0x4d0272` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4d0275` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x4d027c` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x4d027c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 29 | `0x4d027c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4d0282` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x4d0282` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4d0282` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(stack, 0x4, 4), (unique, 0x10000043, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4d0282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4d0285` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 35 | `0x4d0285` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4d0285` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4d0285` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4d0289` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x4d028b` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x4d028b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x4d028d` | **CBRANCH** | `` | `(ram, 0x4d029b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4d028f` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x4d028f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4d028f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4d0294` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 46 | `0x4d0297` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 47 | `0x4d0299` | **BRANCH** | `` | `(ram, 0x4d02a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x4d029b` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x4d029b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4d029b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4d02a1` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 52 | `0x4d02a1` | **INT_ADD** | `(unique, 0x7900, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| | | | | | |
| 53 | `0x4d02a5` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 54 | `0x4d02a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4d02a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7900, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4d02a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4d02aa` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002f, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 58 | `0x4d02ad` | **CBRANCH** | `` | `(ram, 0x4d030f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4d02af` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x4d02af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4d02af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4d02b2` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 63 | `0x4d02b4` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0x4d02b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x4d02b6` | **CBRANCH** | `` | `(ram, 0x4d02c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4d02b8` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 67 | `0x4d02b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4d02b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4d02bd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 70 | `0x4d02c0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 71 | `0x4d02c2` | **BRANCH** | `` | `(ram, 0x4d02ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x4d02c4` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 73 | `0x4d02c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4d02c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4d02ca` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 76 | `0x4d02ca` | **INT_ADD** | `(unique, 0x7900, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| | | | | | |
| 77 | `0x4d02ce` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 78 | `0x4d02ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4d02ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7900, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4d02ce` | **FLOAT_SUB** | `(unique, 0x10000043, 4)` | `(unique, 0x1000002f, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 81 | `0x4d02ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4d02d1` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 83 | `0x4d02d1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4d02d1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x4d02d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4d02d5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x4d02d8` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 88 | `0x4d02d8` | **CBRANCH** | `` | `(ram, 0x4d02ea, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4d02da` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 90 | `0x4d02da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x4d02da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4d02dd` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 93 | `0x4d02dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x4d02dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4d02e0` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 96 | `0x4d02e2` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 97 | `0x4d02e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x4d02e4` | **CBRANCH** | `` | `(ram, 0x4d02fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x4d02e6` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 100 | `0x4d02e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 101 | `0x4d02e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4d02ec` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 103 | `0x4d02ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x4d02ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4d02f0` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 106 | `0x4d02f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 107 | `0x4d02f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4d02f4` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 109 | `0x4d02f5` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 110 | `0x4d02f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 111 | `0x4d02f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x4d02f9` | **BRANCH** | `` | `(ram, 0x4d0282, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x4d02ff` | **CALL** | `` | `(ram, 0x4d0190, 8)` | Direct function call |
| | | | | | |
| 114 | `0x4d0304` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 115 | `0x4d0304` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x4d0304` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x4d0309` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x4d030c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 119 | `0x4d030f` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 120 | `0x4d030f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x4d030f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4d0312` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 123 | `0x4d0312` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x4d0312` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 125 | `0x4d0312` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4d0316` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 127 | `0x4d0318` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 128 | `0x4d0318` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x4d031b` | **CBRANCH** | `` | `(ram, 0x4d0327, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x4d031d` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 131 | `0x4d031d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x4d031d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x4d0320` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 134 | `0x4d0323` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 135 | `0x4d0325` | **BRANCH** | `` | `(ram, 0x4d0330, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x4d0327` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 137 | `0x4d0327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x4d0327` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4d032d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 140 | `0x4d032d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 141 | `0x4d0330` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 142 | `0x4d0330` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4d0330` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4d0330` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x4d0335` | **FLOAT_SUB** | `(unique, 0x10000037, 4)` | `(unique, 0xa900, 4), (unique, 0x1000002f, 4)` | Floating-point subtraction |
| | | | | | |
| 146 | `0x4d0337` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 147 | `0x4d0337` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 148 | `0x4d0337` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4d033c` | **CALL** | `` | `(ram, 0x4d0190, 8)` | Direct function call |
| | | | | | |
| 150 | `0x4d0343` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x4d0346` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
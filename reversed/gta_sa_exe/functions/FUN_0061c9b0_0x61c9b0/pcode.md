# P-code Listing: `FUN_0061c9b0`

> **Function:** `FUN_0061c9b0` | **Entry:** `0x61c9b0` | **Total ops:** 174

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
| `FUN_004d3aa0` | `0x4d3aa0` | — | [method.md](../FUN_004d3aa0_0x4d3aa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c9ba` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x61c9ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x61c9ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x61c9c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x29, 4)` | Direct function call |
| | | | | | |
| 4 | `0x61c9ca` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5 | `0x61c9ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x61c9ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x61c9d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x2a, 4)` | Direct function call |
| | | | | | |
| 8 | `0x61c9d7` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 9 | `0x61c9d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x61c9d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x61c9df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x2b, 4)` | Direct function call |
| | | | | | |
| 12 | `0x61c9e6` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 13 | `0x61c9e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x61c9e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x61c9ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x2c, 4)` | Direct function call |
| | | | | | |
| 16 | `0x61c9f7` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 17 | `0x61c9f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x61c9f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x61c9fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x61c9ff` | **CBRANCH** | `` | `(ram, 0x61ca08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x61ca01` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 22 | `0x61ca01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x61ca01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x61ca04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x61ca06` | **CBRANCH** | `` | `(ram, 0x61ca35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x61ca08` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 27 | `0x61ca08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x61ca08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x61ca0e` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x61ca0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x61ca0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x61ca11` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 33 | `0x61ca11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x61ca11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x61ca16` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x61ca1a` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x61ca1c` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4), (unique, 0x100000a4, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x61ca1e` | **FLOAT_SQRT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000084, 4)` | Floating-point square root |
| | | | | | |
| 39 | `0x61ca24` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x1000008c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 40 | `0x61ca2f` | **CBRANCH** | `` | `(ram, 0x61ca6c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x61ca35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x61ca3c` | **CBRANCH** | `` | `(ram, 0x61ca41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x61ca3e` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 44 | `0x61ca3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 45 | `0x61ca3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x61ca41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x61ca43` | **CBRANCH** | `` | `(ram, 0x61ca48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x61ca45` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 49 | `0x61ca45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 50 | `0x61ca45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x61ca48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x61ca4a` | **CBRANCH** | `` | `(ram, 0x61ca4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x61ca4c` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 54 | `0x61ca4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 55 | `0x61ca4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x61ca4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x61ca51` | **CBRANCH** | `` | `(ram, 0x61ca56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x61ca53` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 59 | `0x61ca53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 60 | `0x61ca53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x61ca59` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 62 | `0x61ca59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x61ca59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x61ca5d` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 65 | `0x61ca5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x61ca5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x61ca61` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 68 | `0x61ca61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x61ca61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x61ca69` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 71 | `0x61ca6c` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 72 | `0x61ca6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x61ca6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x61ca6f` | **FLOAT_ABS** | `(unique, 0x100000c0, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 75 | `0x61ca71` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 76 | `0x61ca71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x61ca71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x61ca74` | **FLOAT_ABS** | `(unique, 0x10000110, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 79 | `0x61ca7a` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x10000110, 4), (unique, 0x100000c0, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x61ca7c` | **FLOAT_DIV** | `(unique, 0x100000dc, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000d4, 4)` | Floating-point division |
| | | | | | |
| 81 | `0x61ca84` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 82 | `0x61ca84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x61ca84` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000dc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 84 | `0x61ca84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x61ca8b` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 86 | `0x61ca8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x61ca8b` | **FLOAT_MULT** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000dc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 88 | `0x61ca8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x61ca9e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 90 | `0x61caa1` | **CBRANCH** | `` | `(ram, 0x61cacc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x61caa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x61caa5` | **CBRANCH** | `` | `(ram, 0x61caae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x61caa7` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 94 | `0x61caa7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x61caa7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x61caae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x61cab0` | **CBRANCH** | `` | `(ram, 0x61cac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x61cab5` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 99 | `0x61cab5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x61cab5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x61cab9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 102 | `0x61cac3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x61cac7` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 104 | `0x61cac7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 105 | `0x61cac7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x61caca` | **BRANCH** | `` | `(ram, 0x61cb06, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x61cad0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f8, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 108 | `0x61cadb` | **CBRANCH** | `` | `(ram, 0x61cb06, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x61cadd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x61cadf` | **CBRANCH** | `` | `(ram, 0x61cae8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x61cae1` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 112 | `0x61cae1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x61cae1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x61cae8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x61caea` | **CBRANCH** | `` | `(ram, 0x61cafd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x61caec` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 117 | `0x61caec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x61caec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x61caf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 120 | `0x61cafd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x61cb01` | **FLOAT_NEG** | `(unique, 0x10000150, 4)` | `(unique, 0x100000f8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 122 | `0x61cb03` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 123 | `0x61cb03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 124 | `0x61cb03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x61cb0a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100000ec, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 126 | `0x61cb15` | **CBRANCH** | `` | `(ram, 0x61cb42, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x61cb17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x61cb19` | **CBRANCH** | `` | `(ram, 0x61cb22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x61cb1b` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 130 | `0x61cb1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x61cb1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x61cb22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x61cb24` | **CBRANCH** | `` | `(ram, 0x61cb37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x61cb26` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 135 | `0x61cb26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x61cb26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x61cb2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 138 | `0x61cb37` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x61cb3b` | **FLOAT_NEG** | `(unique, 0x10000170, 4)` | `(unique, 0x100000ec, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 140 | `0x61cb3d` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 141 | `0x61cb3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 142 | `0x61cb3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x61cb40` | **BRANCH** | `` | `(ram, 0x61cb7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x61cb4e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000ec, 4)` | Floating-point less-than |
| | | | | | |
| 145 | `0x61cb51` | **CBRANCH** | `` | `(ram, 0x61cb7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x61cb53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x61cb55` | **CBRANCH** | `` | `(ram, 0x61cb5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x61cb57` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 149 | `0x61cb57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x61cb57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x61cb5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x61cb60` | **CBRANCH** | `` | `(ram, 0x61cb73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x61cb62` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 154 | `0x61cb62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x61cb62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x61cb69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 157 | `0x61cb73` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x61cb77` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 159 | `0x61cb77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 160 | `0x61cb77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x61cb7e` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 162 | `0x61cb7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x61cb7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x61cb84` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 165 | `0x61cb84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 166 | `0x61cb84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x61cb88` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Integer addition |
| 168 | `0x61cb88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 169 | `0x61cb88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x61cb8b` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 171 | `0x61cb8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 172 | `0x61cb8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x61cb93` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_DIV** | Floating-point division |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
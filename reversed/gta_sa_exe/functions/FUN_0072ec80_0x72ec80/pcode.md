# P-code Listing: `FUN_0072ec80`

> **Function:** `FUN_0072ec80` | **Entry:** `0x72ec80` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072e870` | `0x72e870` | — | [method.md](../FUN_0072e870_0x72e870/method.md) | No |
| `FUN_0040687b` | `0x40687b` | — | [method.md](../FUN_0040687b_0x40687b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72ec91` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000031, 4)` | Integer addition |
| 1 | `0x72ec91` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 2 | `0x72ec91` | **CAST** | `(unique, 0x10000070, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x72ec91` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x72ec95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x72ec98` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (unique, 0x7400, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 6 | `0x72ec9a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x72ec9c` | **CBRANCH** | `` | `(ram, 0x72ed42, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x72eca2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4), (const, 0x1, 1)` | Store value to memory address |
| 9 | `0x72eca2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x72eca2` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x72eca6` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 12 | `0x72eca6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x72eca6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x72ecaa` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (const, 0x6, 4)` | Integer addition |
| 15 | `0x72ecaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 16 | `0x72ecaa` | **CAST** | `(unique, 0x100000a4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x72ecaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x72ecae` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 19 | `0x72ecae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x72ecae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x72ecb1` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 22 | `0x72ecb4` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 23 | `0x72ecb8` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 24 | `0x72ecb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 25 | `0x72ecb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x72ecbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 27 | `0x72ecbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x72ecbd` | **CAST** | `(unique, 0x100000b4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x72ecc0` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100000bc, 4), (unique, 0x1000003d, 4)` | Integer addition |
| 30 | `0x72ecc0` | **INT_SUB** | `(unique, 0x1000003d, 4)` | `(const, 0xfffffff0, 4), (unique, 0x100000b8, 4)` | Integer subtraction |
| 31 | `0x72ecc0` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 32 | `0x72ecc0` | **CAST** | `(unique, 0x100000bc, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x72ecc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 4)` | Store value to memory address |
| | | | | | |
| 34 | `0x72ecc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c0, 4), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x72ecc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x72ecc5` | **CAST** | `(unique, 0x100000c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x72eccc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x72eccc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x72eccc` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x72eccf` | **CALL** | `(unique, 0x100000c8, 4)` | `(ram, 0x72e870, 8), (unique, 0x7400, 4)` | Direct function call |
| 41 | `0x72eccf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x72ecd4` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 43 | `0x72ecd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x72ecd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x72ecd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x72ecd9` | **CBRANCH** | `` | `(ram, 0x72ed0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x72ecde` | **CALL** | `` | `(ram, 0x40687b, 8)` | Direct function call |
| 48 | `0x72ecde` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 49 | `0x72ed0e` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 50 | `0x72ed0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x72ed0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x72ed11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x72ed13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x72ed15` | **INT_LESS** | `(unique, 0x1000006d, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 55 | `0x72ed17` | **CBRANCH** | `` | `(ram, 0x72ed27, 1), (unique, 0x1000006d, 1)` | Conditional branch based on boolean condition |
| 56 | `0x72ed17` | **MULTIEQUAL** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x72ed17` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x72ed20` | **LOAD** | `(unique, 0x100000d4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x72ed20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x72ed20` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x72ed23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x72ed27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x72ed27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x72ed2a` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 65 | `0x72ed2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x72ed2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x72ed2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 68 | `0x72ed2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x72ed30` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 70 | `0x72ed30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x72ed30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x72ed33` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x72ed33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 74 | `0x72ed33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x72ed36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 76 | `0x72ed36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x72ed3a` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 78 | `0x72ed3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 79 | `0x72ed3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x72ed3f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 81 | `0x72ed42` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x7400, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 82 | `0x72ed44` | **CBRANCH** | `` | `(ram, 0x72ed4f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x72ed4a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000007c, 4), (unique, 0x1000005d, 4)` | Integer addition |
| 84 | `0x72ed4a` | **INT_SUB** | `(unique, 0x1000005d, 4)` | `(const, 0xfffffff0, 4), (unique, 0x10000078, 4)` | Integer subtraction |
| 85 | `0x72ed4a` | **CAST** | `(unique, 0x10000078, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 86 | `0x72ed4a` | **CAST** | `(unique, 0x1000007c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x72ed4d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 88 | `0x72ed4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 89 | `0x72ed4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x72ed4f` | **CAST** | `(unique, 0x10000080, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x72ed52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x72ed54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000084, 4), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x72ed54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x72ed54` | **CAST** | `(unique, 0x10000084, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x72ed58` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 96 | `0x72ed58` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x72ed58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x72ed5c` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x1000008c, 4), (const, 0x6, 4)` | Integer addition |
| 99 | `0x72ed5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 100 | `0x72ed5c` | **CAST** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 101 | `0x72ed5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x72ed60` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 103 | `0x72ed60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x72ed60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x72ed63` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 106 | `0x72ed66` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 107 | `0x72ed69` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 108 | `0x72ed69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 109 | `0x72ed69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x72ed6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
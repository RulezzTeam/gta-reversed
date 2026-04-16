# P-code Listing: `FUN_0044da30`

> **Function:** `FUN_0044da30` | **Entry:** `0x44da30` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| float * | float | — |
| uint | uint | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44da34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 1 | `0x44da34` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x44da38` | **CBRANCH** | `` | `(ram, 0x44daf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x44da3e` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x44da41` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 5 | `0x44da41` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x44da41` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 7 | `0x44da41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x44da41` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x44da48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x44da4a` | **CBRANCH** | `` | `(ram, 0x44daf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x44da54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 12 | `0x44da54` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x44da58` | **CBRANCH** | `` | `(ram, 0x44daf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x44da5e` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x44da61` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 16 | `0x44da61` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x44da61` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 18 | `0x44da61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 19 | `0x44da61` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x44da68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x44da6a` | **CBRANCH** | `` | `(ram, 0x44daf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x44da79` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 23 | `0x44da7c` | **INT_RIGHT** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 24 | `0x44da7f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x44da82` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x44da85` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 27 | `0x44da87` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x16, 4)` | Integer addition |
| 28 | `0x44da87` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 29 | `0x44da87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 30 | `0x44da87` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x44da8b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 32 | `0x44da8d` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Integer addition |
| 33 | `0x44da8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x44da8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x44da90` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 36 | `0x44da93` | **CBRANCH** | `` | `(ram, 0x44da97, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 37 | `0x44da93` | **COPY** | `(unique, 0x10000066, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x44da95` | **COPY** | `(unique, 0x10000067, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x44da97` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x44da97` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x10000066, 1), (unique, 0x10000067, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x44da9e` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x44daa1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x44daa4` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x7, 4)` | Integer subtraction |
| | | | | | |
| 44 | `0x44daa7` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 45 | `0x44dab3` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(unique, 0x1000007a, 4)` | P-code operation |
| 46 | `0x44dab3` | **CAST** | `(unique, 0x1000007a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x44dab7` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000038, 4), (const, 0x3bfdf3b6, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x44dabd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 49 | `0x44dabd` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x1000002c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x44dabf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000030, 4)` | Store value to memory address |
| | | | | | |
| 51 | `0x44dac1` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x18, 4), (const, 0x16, 4)` | Integer addition |
| 52 | `0x44dac1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x44dac1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x44dac4` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Integer addition |
| 55 | `0x44dac4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x44dac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x44dac7` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 58 | `0x44daca` | **CBRANCH** | `` | `(ram, 0x44dace, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 59 | `0x44daca` | **COPY** | `(unique, 0x10000068, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x44dacc` | **COPY** | `(unique, 0x10000069, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x44dace` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 62 | `0x44dace` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x10000068, 1), (unique, 0x10000069, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x44dad1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x44dad4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 65 | `0x44dad7` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer subtraction |
| | | | | | |
| 66 | `0x44dada` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 67 | `0x44dae5` | **INT2FLOAT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000086, 4)` | P-code operation |
| 68 | `0x44dae5` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x44dae9` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000058, 4), (const, 0x3bfdf3b6, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x44daef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 71 | `0x44daef` | **FLOAT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x44daf1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000050, 4)` | Store value to memory address |
| | | | | | |
| 73 | `0x44daf3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_007b679a`

> **Function:** `FUN_007b679a` | **Entry:** `0x7b679a` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b6670` | `0x7b6670` | — | [method.md](../FUN_007b6670_0x7b6670/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined8 * | undefined8 | — |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b679a` | **COPY** | `(unique, 0x1000005e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7b67a0` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x7b67ad` | **CBRANCH** | `` | `(ram, 0x7b67fb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7b67b2` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x7b67c1` | **MULTIEQUAL** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1200, 8)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7b67c1` | **MULTIEQUAL** | `(register, 0x1208, 8)` | `(register, 0x1208, 8), (register, 0x1208, 8)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7b67c1` | **MULTIEQUAL** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (register, 0x12c0, 8)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7b67c1` | **MULTIEQUAL** | `(register, 0x12c8, 8)` | `(register, 0x12c8, 8), (register, 0x12c8, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x7b67cb` | **CALL** | `` | `(ram, 0x7b6670, 8)` | Direct function call |
| 9 | `0x7b67cb` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7b67cb` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7b67cb` | **INDIRECT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7b67cb` | **INDIRECT** | `(register, 0x1208, 8)` | `(register, 0x1208, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7b67cb` | **INDIRECT** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7b67cb` | **INDIRECT** | `(register, 0x12c8, 8)` | `(register, 0x12c8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7b67d0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x1200, 8)` | Store value to memory address |
| | | | | | |
| 16 | `0x7b67d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1208...` | Store value to memory address |
| 17 | `0x7b67d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7b67d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x12c0...` | Store value to memory address |
| 19 | `0x7b67d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7b67db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x12c8...` | Store value to memory address |
| 21 | `0x7b67db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7b67e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x7b67e5` | **CBRANCH** | `` | `(ram, 0x7b67c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7b67ec` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 25 | `0x7b67ef` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 26 | `0x7b67ef` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 27 | `0x7b67f5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x7b67f5` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 29 | `0x7b67fb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x7b67fb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7b67fb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7b67fb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x7b6800` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x7b6800` | **CBRANCH** | `` | `(ram, 0x7b6864, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7b6807` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x7b680a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 37 | `0x7b680a` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 38 | `0x7b680a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x7b680a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x7b680a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7b6812` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x7c00, 4)` | Bitwise AND |
| 42 | `0x7b6812` | **INT_AND** | `(unique, 0x1000004d, 2)` | `(unique, 0x17100, 2), (const, 0x7c00, 2)` | Bitwise AND |
| | | | | | |
| 43 | `0x7b6818` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x7b681e` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 45 | `0x7b6823` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000004d, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x7b6825` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x7b6825` | **INT_2COMP** | `(unique, 0x1000002d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 48 | `0x7b6827` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000002d, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x7b6829` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x7b682f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 51 | `0x7b6833` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x8, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 52 | `0x7b6833` | **CBRANCH** | `` | `(ram, 0x7b6837, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7b6835` | **COPY** | `(register, 0x8, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7b6837` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x19800, 4)` | Integer addition |
| 55 | `0x7b6837` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x7b683d` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2000, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x7b6840` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 58 | `0x7b6847` | **INT2FLOAT** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 59 | `0x7b6858` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000049, 4), (unique, 0x10000066, 4)` | Floating-point multiplication |
| 60 | `0x7b6858` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7b685b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 62 | `0x7b685b` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 63 | `0x7b685b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x7b685b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7b685e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 66 | `0x7b685f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 67 | `0x7b6862` | **CBRANCH** | `` | `(ram, 0x7b6807, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7b6864` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000005e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7b686b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_OR** | Bitwise OR |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00609cd0`

> **Function:** `FUN_00609cd0` | **Entry:** `0x609cd0` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x609cd3` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 1 | `0x609cd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x609cd3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x609cd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x609cda` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x609cde` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 6 | `0x609cde` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7 | `0x609cde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x609cde` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x609ce5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 10 | `0x609ce5` | **INDIRECT** | `(ram, 0x8d24e0, 4)` | `(ram, 0x8d24e0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x609ce5` | **INDIRECT** | `(ram, 0x8d24e4, 4)` | `(ram, 0x8d24e4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x609ce5` | **INDIRECT** | `(ram, 0x8d24e8, 4)` | `(ram, 0x8d24e8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x609cec` | **CALL** | `(unique, 0x10000050, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 14 | `0x609cec` | **INDIRECT** | `(ram, 0x8d24e0, 4)` | `(ram, 0x8d24e0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x609cec` | **INDIRECT** | `(ram, 0x8d24e4, 4)` | `(ram, 0x8d24e4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x609cec` | **INDIRECT** | `(ram, 0x8d24e8, 4)` | `(ram, 0x8d24e8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x609cec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x609cf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x609cf1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000054, 4)` | P-code operation |
| 20 | `0x609cf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x609cf1` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x609cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x609cf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x609cfb` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 25 | `0x609cfb` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 26 | `0x609d01` | **CBRANCH** | `` | `(ram, 0x609d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x609d06` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 28 | `0x609d0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 29 | `0x609d0d` | **COPY** | `(ram, 0x8d24e0, 4)` | `(ram, 0x8d24e0, 4)` | Direct copy/assignment of a value |
| 30 | `0x609d0d` | **COPY** | `(ram, 0x8d24e4, 4)` | `(ram, 0x8d24e4, 4)` | Direct copy/assignment of a value |
| 31 | `0x609d0d` | **COPY** | `(ram, 0x8d24e8, 4)` | `(ram, 0x8d24e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x609d0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x609d11` | **CBRANCH** | `` | `(ram, 0x609d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x609d13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x609d16` | **CBRANCH** | `` | `(ram, 0x609d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x609d18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x609d1b` | **CBRANCH** | `` | `(ram, 0x609d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x609d1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x609d1d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000058, 4)` | P-code operation |
| 40 | `0x609d1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x609d1d` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x609d20` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(ram, 0x8d24e8, 4)` | P-code operation |
| 43 | `0x609d20` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 44 | `0x609d26` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 45 | `0x609d2c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 46 | `0x609d33` | **CBRANCH** | `` | `(ram, 0x609d3d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x609d37` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 48 | `0x609d3d` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 49 | `0x609d3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x609d3d` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x609d3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x609d43` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8d24e4, 4)` | P-code operation |
| | | | | | |
| 53 | `0x609d49` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 54 | `0x609d49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x609d49` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 56 | `0x609d49` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 57 | `0x609d49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x609d4c` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 59 | `0x609d4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x609d4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x609d52` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 62 | `0x609d52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x609d57` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 64 | `0x609d57` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 65 | `0x609d5f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x609d61` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x609d65` | **CBRANCH** | `` | `(ram, 0x609d75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x609d67` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 69 | `0x609d67` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x609d6d` | **BRANCH** | `` | `(ram, 0x609d75, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x609d6f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d24e0, 4)` | P-code operation |
| 72 | `0x609d6f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x609d75` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 74 | `0x609d75` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 75 | `0x609d75` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x609d80` | **CBRANCH** | `` | `(ram, 0x609d8a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x609d84` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| | | | | | |
| 78 | `0x609d8a` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x609d8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 80 | `0x609d8c` | **COPY** | `(ram, 0x8d24e0, 4)` | `(ram, 0x8d24e0, 4)` | Direct copy/assignment of a value |
| 81 | `0x609d8c` | **COPY** | `(ram, 0x8d24e4, 4)` | `(ram, 0x8d24e4, 4)` | Direct copy/assignment of a value |
| 82 | `0x609d8c` | **COPY** | `(ram, 0x8d24e8, 4)` | `(ram, 0x8d24e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_DIV** | Floating-point division |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
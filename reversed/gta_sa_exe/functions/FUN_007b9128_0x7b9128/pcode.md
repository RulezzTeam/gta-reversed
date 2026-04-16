# P-code Listing: `FUN_007b9128`

> **Function:** `FUN_007b9128` | **Entry:** `0x7b9128` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b9037` | `0x7b9037` | — | [method.md](../FUN_007b9037_0x7b9037/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 * | undefined8 | — |
| int | int | — |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b9128` | **COPY** | `(unique, 0x1000006a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7b912e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x7b913b` | **CBRANCH** | `` | `(ram, 0x7b9187, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7b9140` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x7b914c` | **COPY** | `(unique, 0x1000006e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7b914f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6 | `0x7b914f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000006e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7b914f` | **MULTIEQUAL** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (register, 0x12c0, 8)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7b914f` | **MULTIEQUAL** | `(register, 0x12c8, 8)` | `(register, 0x12c8, 8), (register, 0x12c8, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x7b9152` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7b9152` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7b9159` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x7b9037, 8)` | Direct function call |
| 12 | `0x7b9159` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7b9159` | **INDIRECT** | `(register, 0x1200, 8)` | `(unique, 0xa400, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7b9159` | **INDIRECT** | `(register, 0x1208, 8)` | `(unique, 0xa400, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7b9159` | **INDIRECT** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7b9159` | **INDIRECT** | `(register, 0x12c8, 8)` | `(register, 0x12c8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7b9159` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x7b9159` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000062, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x7b9159` | **INT_RIGHT** | `(unique, 0x10000062, 8)` | `(unique, 0x10000072, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x7b9159` | **CAST** | `(unique, 0x10000072, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7b915e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x1200, 8)` | Store value to memory address |
| | | | | | |
| 22 | `0x7b9161` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1208...` | Store value to memory address |
| 23 | `0x7b9161` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7b9165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x12c0...` | Store value to memory address |
| 25 | `0x7b9165` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7b9169` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x12c8...` | Store value to memory address |
| 27 | `0x7b9169` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7b9170` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x7b9173` | **CBRANCH** | `` | `(ram, 0x7b914f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7b9178` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0x7b917b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 32 | `0x7b917b` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (unique, 0x6a00, 4)` | Integer addition |
| 33 | `0x7b917b` | **CAST** | `(unique, 0x1000007a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 34 | `0x7b917b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7b9181` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x7b9181` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 37 | `0x7b9187` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x7b9187` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7b9187` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7b9187` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x7b918c` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x7b918c` | **CBRANCH** | `` | `(ram, 0x7b91f0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7b9193` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x7b9196` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 45 | `0x7b9196` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (unique, 0x6a00, 4)` | Integer addition |
| 46 | `0x7b9196` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 47 | `0x7b9196` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x7b9196` | **CAST** | `(unique, 0x10000082, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 49 | `0x7b9196` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7b919e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x7c00, 4)` | Bitwise AND |
| 51 | `0x7b919e` | **INT_AND** | `(unique, 0x1000004d, 2)` | `(unique, 0x17100, 2), (const, 0x7c00, 2)` | Bitwise AND |
| | | | | | |
| 52 | `0x7b91a4` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x7b91aa` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 54 | `0x7b91af` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000004d, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x7b91b1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x7b91b1` | **INT_2COMP** | `(unique, 0x1000002d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 57 | `0x7b91b3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000002d, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 58 | `0x7b91b5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x7b91bb` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 60 | `0x7b91bf` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x8, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 61 | `0x7b91bf` | **CBRANCH** | `` | `(ram, 0x7b91c3, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7b91c1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7b91c3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x19800, 4)` | Integer addition |
| 64 | `0x7b91c3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x7b91c9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2000, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x7b91cc` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 67 | `0x7b91d3` | **INT2FLOAT** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 68 | `0x7b91e4` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000049, 4), (unique, 0x1000008a, 4)` | Floating-point multiplication |
| 69 | `0x7b91e4` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7b91e7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x7b91e7` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 72 | `0x7b91e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 73 | `0x7b91e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7b91ea` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 75 | `0x7b91eb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 76 | `0x7b91ee` | **CBRANCH** | `` | `(ram, 0x7b9193, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7b91f0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000006a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7b91f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_OR** | Bitwise OR |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
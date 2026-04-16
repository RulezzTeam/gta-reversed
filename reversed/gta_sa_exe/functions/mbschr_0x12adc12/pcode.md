# P-code Listing: `__mbschr`

> **Function:** `__mbschr` | **Entry:** `0x12adc12` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115cf00` | `0x115cf00` | — | [method.md](../FUN_0115cf00_0x115cf00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uchar * | uchar | — |
| uint | uint | — |
| byte * | byte | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12adc15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1424300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x12adc1c` | **CBRANCH** | `` | `(ram, 0x12adc24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12adc1f` | **CALL** | `(unique, 0x1000004d, 4)` | `(ram, 0x115cf00, 8)` | Direct function call |
| 3 | `0x12adc1f` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 4 | `0x12adc1f` | **INDIRECT** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x12adc1f` | **COPY** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4)` | Direct copy/assignment of a value |
| 6 | `0x12adc1f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x12adc29` | **INT_ZEXT** | `(unique, 0x1000000d, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x12adc2c` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000041, 4)` | Integer addition |
| 9 | `0x12adc2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x12adc2c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 11 | `0x12adc2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x12adc2c` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0x1424320, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x12adc2c` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000000d, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x12adc2c` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| 15 | `0x12adc2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x12adc33` | **CBRANCH** | `` | `(ram, 0x12adc51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x12adc35` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x12adc36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x12adc38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x12adc3a` | **CBRANCH** | `` | `(ram, 0x12adc75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x12adc45` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000035, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x12adc45` | **PIECE** | `(unique, 0x10000035, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 23 | `0x12adc47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x12adc4a` | **CBRANCH** | `` | `(ram, 0x12adc59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x12adc4a` | **COPY** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x12adc4c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x12adc50` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x12adc50` | **COPY** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x12adc51` | **INT_ZEXT** | `(unique, 0x10000019, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x12adc54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x10000019, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x12adc57` | **CBRANCH** | `` | `(ram, 0x12adc63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x12adc57` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x12adc59` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x12adc59` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x12adc5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 36 | `0x12adc5a` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x12adc5a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x12adc5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x12adc61` | **CBRANCH** | `` | `(ram, 0x12adc29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x12adc63` | **INT_ZEXT** | `(unique, 0x10000021, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x12adc6b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (unique, 0x10000021, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x12adc6d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x12adc6d` | **INT_2COMP** | `(unique, 0x1000002d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 44 | `0x12adc6f` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0x1000002d, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 45 | `0x12adc71` | **INT_AND** | `(unique, 0x1000005d, 4)` | `(register, 0x0, 4), (unique, 0x10000059, 4)` | Bitwise AND |
| 46 | `0x12adc71` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x12adc71` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x12adc74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x12adc74` | **COPY** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x12adc75` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x12adc78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x12adc78` | **COPY** | `(ram, 0x1424300, 4)` | `(ram, 0x1424300, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
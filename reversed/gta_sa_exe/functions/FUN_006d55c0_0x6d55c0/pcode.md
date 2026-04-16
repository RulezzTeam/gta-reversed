# P-code Listing: `FUN_006d55c0`

> **Function:** `FUN_006d55c0` | **Entry:** `0x6d55c0` | **Total ops:** 102

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d55c7` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6d55ce` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x14, 1), (ram, 0xb70153, 1)` | Unsigned integer less-than (<) |
| 2 | `0x6d55ce` | **CBRANCH** | `` | `(ram, 0x6d563c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6d55d8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x13, 1), (ram, 0xb70153, 1)` | Unsigned integer less-than (<) |
| 4 | `0x6d55d8` | **CBRANCH** | `` | `(ram, 0x6d55ed, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6d55dc` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 6 | `0x6d55dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6d55dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6d55e4` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3f, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x6d55eb` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x8, 1), (ram, 0xb70152, 1)` | Unsigned integer less-than (<) |
| 10 | `0x6d55eb` | **CBRANCH** | `` | `(ram, 0x6d563c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6d55ed` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb70153, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x6d55ef` | **CBRANCH** | `` | `(ram, 0x6d563c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6d55f1` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb70153, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x6d55f3` | **CBRANCH** | `` | `(ram, 0x6d5606, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6d55f7` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 16 | `0x6d55f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6d55f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6d55fe` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3f, 1)` | Bitwise AND |
| | | | | | |
| 19 | `0x6d5601` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb70152, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 20 | `0x6d5604` | **CBRANCH** | `` | `(ram, 0x6d563c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6d5606` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 22 | `0x6d5606` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6d5606` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x6d5606` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6d560e` | **INT2FLOAT** | `(unique, 0x1000006b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 26 | `0x6d5612` | **FLOAT_MULT** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000006b, 4), (const, 0x37a7c5ac, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x6d5622` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000005f, 4), (ram, 0xc81300, 4)` | Floating-point less-than |
| | | | | | |
| 28 | `0x6d5625` | **CBRANCH** | `` | `(ram, 0x6d563a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x6d5636` | **CBRANCH** | `` | `(ram, 0x6d563e, 1), (unique, 0x10000077, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d5636` | **FLOAT_LESS** | `(unique, 0x10000077, 1)` | `(unique, 0x1000005f, 4), (ram, 0xc81308, 4)` | Floating-point less-than |
| | | | | | |
| 31 | `0x6d563c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x6d563e` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 33 | `0x6d563e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x6d563e` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6d563e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6d5644` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 37 | `0x6d564f` | **CBRANCH** | `` | `(ram, 0x6d565e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6d5651` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddb0, 8)` | Direct function call |
| 39 | `0x6d5651` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6d5651` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6d5651` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6d5651` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6d5651` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x6d5656` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x6d5658` | **CBRANCH** | `` | `(ram, 0x6d565e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6d565a` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6d565c` | **BRANCH** | `` | `(ram, 0x6d5662, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x6d565e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x6d565e` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6d565e` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6d565e` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6d565e` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6d565e` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x6d5660` | **CBRANCH** | `` | `(ram, 0x6d5691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6d5662` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 56 | `0x6d5662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x6d5662` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6d5662` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6d5662` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6d5662` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6d5662` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6d5662` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6d5662` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6d5668` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x6d566a` | **CBRANCH** | `` | `(ram, 0x6d5691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6d566c` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 67 | `0x6d566c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x6d566c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6d5675` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 70 | `0x6d5675` | **CBRANCH** | `` | `(ram, 0x6d5691, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x6d567a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 72 | `0x6d567a` | **CBRANCH** | `` | `(ram, 0x6d5691, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x6d567c` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 74 | `0x6d567c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x6d567c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 76 | `0x6d567c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x6d567c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6d5680` | **CBRANCH** | `` | `(ram, 0x6d5691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x6d5687` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x6d5689` | **CBRANCH** | `` | `(ram, 0x6d5691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x6d568c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x6d5690` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 83 | `0x6d5690` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 84 | `0x6d5690` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 85 | `0x6d5690` | **COPY** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1)` | Direct copy/assignment of a value |
| 86 | `0x6d5690` | **COPY** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4)` | Direct copy/assignment of a value |
| 87 | `0x6d5690` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x6d5692` | **COPY** | `(register, 0x0, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| 89 | `0x6d5692` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x6d5696` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 91 | `0x6d5696` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 92 | `0x6d5696` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 93 | `0x6d5696` | **COPY** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1)` | Direct copy/assignment of a value |
| 94 | `0x6d5696` | **COPY** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4)` | Direct copy/assignment of a value |
| 95 | `0x6d5696` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| 96 | `0x6d5696` | **COPY** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1)` | Direct copy/assignment of a value |
| 97 | `0x6d5696` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 98 | `0x6d5696` | **COPY** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1)` | Direct copy/assignment of a value |
| 99 | `0x6d5696` | **COPY** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4)` | Direct copy/assignment of a value |
| 100 | `0x6d5696` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| 101 | `0x6d5696` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_004f5310`

> **Function:** `FUN_004f5310` | **Entry:** `0x4f5310` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9d90` | `0x4d9d90` | — | [method.md](../FUN_004d9d90_0x4d9d90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f5313` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x4f5313` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f5313` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f5316` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 4 | `0x4f5316` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4f5316` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 6 | `0x4f5316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4f531c` | **CBRANCH** | `` | `(ram, 0x4f5328, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4f531e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 9 | `0x4f5325` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 10 | `0x4f5325` | **COPY** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4)` | Direct copy/assignment of a value |
| 11 | `0x4f5325` | **COPY** | `(ram, 0x8cbbf8, 4)` | `(ram, 0x8cbbf8, 4)` | Direct copy/assignment of a value |
| 12 | `0x4f5325` | **COPY** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4)` | Direct copy/assignment of a value |
| 13 | `0x4f5325` | **COPY** | `(ram, 0xb6ba20, 4)` | `(ram, 0xb6ba20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4f532c` | **FLOAT_DIV** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4), (ram, 0x8cbbf0, 4)` | Floating-point division |
| | | | | | |
| 15 | `0x4f5332` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000036, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 16 | `0x4f533d` | **CBRANCH** | `` | `(ram, 0x4f535c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4f534d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000036, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 18 | `0x4f5350` | **CBRANCH** | `` | `(ram, 0x4f535c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4f5354` | **COPY** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4f535a` | **BRANCH** | `` | `(ram, 0x4f5371, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x4f535c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000036, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 22 | `0x4f5367` | **CBRANCH** | `` | `(ram, 0x4f5371, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4f536b` | **COPY** | `(unique, 0x10000052, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4f5371` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000056, 4), (unique, 0x10000036, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x4f5377` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 26 | `0x4f5377` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x4f5377` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4f537d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x4f537f` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(ram, 0xb6ba20, 4), (unique, 0x1000003a, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x4f5381` | **FLOAT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4), (ram, 0x8cbbf8, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x4f538d` | **CBRANCH** | `` | `(ram, 0x4f53a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4f539b` | **CALL** | `(unique, 0x10000084, 10)` | `(ram, 0x4d9d90, 8), (stack, 0x8, 4), (const, 0x5, 4), (un...` | Direct function call |
| 33 | `0x4f539b` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4f539b` | **INDIRECT** | `(ram, 0x8cbbf8, 4)` | `(ram, 0x8cbbf8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4f539b` | **INDIRECT** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4f539b` | **INDIRECT** | `(ram, 0xb6ba20, 4)` | `(ram, 0xb6ba20, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4f539b` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0x8cc0ec, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f539b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000084, 10)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4f53a3` | **BRANCH** | `` | `(ram, 0x4f53ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x4f53a5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 41 | `0x4f53ab` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x4f53ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4f53ab` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4f53ab` | **MULTIEQUAL** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (ram, 0x8cbbf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4f53ab` | **MULTIEQUAL** | `(ram, 0x8cbbf8, 4)` | `(ram, 0x8cbbf8, 4), (ram, 0x8cbbf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x4f53ab` | **MULTIEQUAL** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (ram, 0x8cbc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4f53ab` | **MULTIEQUAL** | `(ram, 0xb6ba20, 4)` | `(ram, 0xb6ba20, 4), (ram, 0xb6ba20, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4f53ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4f53ae` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 50 | `0x4f53ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x4f53ae` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 52 | `0x4f53ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x4f53ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4f53b5` | **CBRANCH** | `` | `(ram, 0x4f53c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4f53bd` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(ram, 0x8cbc48, 4), (unique, 0x10000046, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x4f53c5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 57 | `0x4f53c5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 58 | `0x4f53c5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x4f53ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 60 | `0x4f53ca` | **COPY** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4)` | Direct copy/assignment of a value |
| 61 | `0x4f53ca` | **COPY** | `(ram, 0x8cbbf8, 4)` | `(ram, 0x8cbbf8, 4)` | Direct copy/assignment of a value |
| 62 | `0x4f53ca` | **COPY** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4)` | Direct copy/assignment of a value |
| 63 | `0x4f53ca` | **COPY** | `(ram, 0xb6ba20, 4)` | `(ram, 0xb6ba20, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
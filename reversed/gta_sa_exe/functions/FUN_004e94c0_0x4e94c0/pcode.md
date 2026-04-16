# P-code Listing: `FUN_004e94c0`

> **Function:** `FUN_004e94c0` | **Entry:** `0x4e94c0` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e94c6` | **INT_SEXT** | `(register, 0x14, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4e94c9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 2 | `0x4e94c9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000051, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x4e94c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007d, 4)` | Load value from memory address |
| 4 | `0x4e94c9` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0x8c8fb0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e94c9` | **CAST** | `(unique, 0x1000007d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4e94d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x782, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4e94d9` | **CBRANCH** | `` | `(ram, 0x4e955e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4e94e1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 9 | `0x4e94e1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x4e94e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000081, 4)` | Load value from memory address |
| 11 | `0x4e94e1` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x8c8fb4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e94e1` | **CAST** | `(unique, 0x10000081, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4e94e8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 14 | `0x4e94e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000055, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 15 | `0x4e94e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000085, 4)` | Load value from memory address |
| 16 | `0x4e94e8` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0x8c8fb0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e94e8` | **CAST** | `(unique, 0x10000085, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4e94f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 19 | `0x4e94f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4e94fe` | **CBRANCH** | `` | `(ram, 0x4e9522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4e9500` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x44c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4e9506` | **CBRANCH** | `` | `(ram, 0x4e9522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4e950d` | **CALL** | `(unique, 0x10000089, 10)` | `(ram, 0x558e40, 8), (const, 0x152, 4)` | Direct function call |
| 24 | `0x4e950d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000089, 10)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4e9512` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 26 | `0x4e9512` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point inequality comparison |
| | | | | | |
| 27 | `0x4e9520` | **CBRANCH** | `` | `(ram, 0x4e94e1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4e9522` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 29 | `0x4e9522` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000059, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 30 | `0x4e9522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000093, 4)` | Load value from memory address |
| 31 | `0x4e9522` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0x8c8fb0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4e9522` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4e9529` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 34 | `0x4e9529` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000061, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 35 | `0x4e9529` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000097, 4)` | Load value from memory address |
| 36 | `0x4e9529` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x8c8fb4, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4e9529` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4e9530` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x4e9534` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4e9539` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 41 | `0x4e953a` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0xb62980, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4e953a` | **INT_MULT** | `(unique, 0x10000069, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 43 | `0x4e953a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000069, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x4e9540` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4e9540` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x4e9543` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4e9548` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x18, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 48 | `0x4e9548` | **CBRANCH** | `` | `(ram, 0x4e954c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4e9548` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4e954a` | **COPY** | `(unique, 0x10000079, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4e954c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x4e954e` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 53 | `0x4e954e` | **CBRANCH** | `` | `(ram, 0x4e955a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4e9550` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 55 | `0x4e9550` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x4e9552` | **CBRANCH** | `` | `(ram, 0x4e94e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4e9554` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x4e9555` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x4e9558` | **BRANCH** | `` | `(ram, 0x4e9540, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x4e955e` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 61 | `0x4e955e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4e9560` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x4e9560` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
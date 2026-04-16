# P-code Listing: `FUN_00719766`

> **Function:** `FUN_00719766` | **Entry:** `0x719766` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007192c0` | `0x7192c0` | — | [method.md](../FUN_007192c0_0x7192c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719766` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x719768` | **CBRANCH** | `` | `(ram, 0x71977a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x719770` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x7192c0, 8), (stack, 0x4, 4)` | Direct function call |
| 3 | `0x719770` | **INDIRECT** | `(ram, 0xc71a64, 4)` | `(ram, 0xc71a64, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x719770` | **INDIRECT** | `(ram, 0xc71a7d, 1)` | `(ram, 0xc71a7d, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x719770` | **INDIRECT** | `(ram, 0xc71a94, 1)` | `(ram, 0xc71a94, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x719770` | **INDIRECT** | `(ram, 0xc71a9b, 1)` | `(ram, 0xc71a9b, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x719778` | **BRANCH** | `` | `(ram, 0x719788, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x71977a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x91, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x71977c` | **CBRANCH** | `` | `(ram, 0x719782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x71977e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x719780` | **BRANCH** | `` | `(ram, 0x719788, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x719784` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x9b, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 13 | `0x719784` | **CBRANCH** | `` | `(ram, 0x719788, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x719786` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x719788` | **MULTIEQUAL** | `(ram, 0xc71a64, 4)` | `(ram, 0xc71a64, 4), (ram, 0xc71a64, 4), (ram, 0xc71a64, 4...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x719788` | **MULTIEQUAL** | `(ram, 0xc71a7d, 1)` | `(ram, 0xc71a7d, 1), (ram, 0xc71a7d, 1), (ram, 0xc71a7d, 1...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x719788` | **MULTIEQUAL** | `(ram, 0xc71a94, 1)` | `(ram, 0xc71a94, 1), (ram, 0xc71a94, 1), (ram, 0xc71a94, 1...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x719788` | **MULTIEQUAL** | `(ram, 0xc71a9b, 1)` | `(ram, 0xc71a9b, 1), (ram, 0xc71a9b, 1), (ram, 0xc71a9b, 1...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x719788` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x71978e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71a7d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x719790` | **CBRANCH** | `` | `(ram, 0x7197c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x719792` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xc71a94, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x719799` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd2, 4)` | Integer multiplication |
| | | | | | |
| 24 | `0x71979f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x7197a2` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000039, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 26 | `0x7197a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 27 | `0x7197a2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000003e, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x7197a2` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xc718b0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x7197a2` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 30 | `0x7197a2` | **CAST** | `(unique, 0x1000003e, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7197aa` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0xc71a9b, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x7197b5` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 33 | `0x7197bd` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x4, 4)` | P-code operation |
| 34 | `0x7197bd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 35 | `0x7197c1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc71a64, 4)` | P-code operation |
| 36 | `0x7197c1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x7197c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 38 | `0x7197c7` | **COPY** | `(ram, 0xc71a64, 4)` | `(ram, 0xc71a64, 4)` | Direct copy/assignment of a value |
| 39 | `0x7197c7` | **COPY** | `(ram, 0xc71a7d, 1)` | `(ram, 0xc71a7d, 1)` | Direct copy/assignment of a value |
| 40 | `0x7197c7` | **COPY** | `(ram, 0xc71a94, 1)` | `(ram, 0xc71a94, 1)` | Direct copy/assignment of a value |
| 41 | `0x7197c7` | **COPY** | `(ram, 0xc71a9b, 1)` | `(ram, 0xc71a9b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7197c8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xc71a94, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x7197cf` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0xc71a9b, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x7197d6` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xd2, 4)` | Integer multiplication |
| | | | | | |
| 45 | `0x7197dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7197dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x7197dc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000003d, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x7197dc` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xc71981, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x7197dc` | **CAST** | `(unique, 0x1000003d, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7197e7` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 51 | `0x7197ef` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x4, 4)` | P-code operation |
| 52 | `0x7197ef` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 53 | `0x7197f3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc71a64, 4)` | P-code operation |
| 54 | `0x7197f3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x7197f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 56 | `0x7197f9` | **COPY** | `(ram, 0xc71a64, 4)` | `(ram, 0xc71a64, 4)` | Direct copy/assignment of a value |
| 57 | `0x7197f9` | **COPY** | `(ram, 0xc71a7d, 1)` | `(ram, 0xc71a7d, 1)` | Direct copy/assignment of a value |
| 58 | `0x7197f9` | **COPY** | `(ram, 0xc71a94, 1)` | `(ram, 0xc71a94, 1)` | Direct copy/assignment of a value |
| 59 | `0x7197f9` | **COPY** | `(ram, 0xc71a9b, 1)` | `(ram, 0xc71a9b, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
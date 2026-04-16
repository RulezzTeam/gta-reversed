# P-code Listing: `FUN_00826cbd`

> **Function:** `FUN_00826cbd` | **Entry:** `0x826cbd` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__shift` | `0x826b7e` | — | [method.md](../shift_0x826b7e/method.md) | No |
| `_memset` | `0x82d4c0` | — | [method.md](../memset_0x82d4c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined1 * | undefined1 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x826cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x826cc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x826cc7` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x826cc8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x826ccd` | **CBRANCH** | `` | `(ram, 0x826cea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x826ccf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x826cd2` | **CBRANCH** | `` | `(ram, 0x826cea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x826cd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x826cd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x826cd9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x826cdc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 11 | `0x826cde` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x826ce3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x30, 1)` | Store value to memory address |
| 13 | `0x826ce3` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x826ce6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x826ce6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x826ce6` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x826cea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x826cea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| 19 | `0x826cea` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x826cf0` | **CBRANCH** | `` | `(ram, 0x826cf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x826cf0` | **COPY** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x826cf2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x2d, 1)` | Store value to memory address |
| 23 | `0x826cf2` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x826cf5` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x826cf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x826cf6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000007f, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x826cf6` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x826cf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x826cfe` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 30 | `0x826cfe` | **CBRANCH** | `` | `(ram, 0x826d0d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x826d02` | **CALL** | `` | `(ram, 0x826b7e, 8)` | Direct function call |
| 32 | `0x826d02` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x826d07` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x30, 1)` | Store value to memory address |
| 34 | `0x826d07` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x826d0a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x826d0b` | **BRANCH** | `` | `(ram, 0x826d0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x826d0d` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x826d0f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x826d0f` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x826d13` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000008b, 4)` | Signed integer less-than (<) |
| 41 | `0x826d13` | **CBRANCH** | `` | `(ram, 0x826d51, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x826d13` | **CAST** | `(unique, 0x1000008b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x826d17` | **CALL** | `` | `(ram, 0x826b7e, 8)` | Direct function call |
| 44 | `0x826d17` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x826d21` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (ram, 0x8e37d4, 1)` | Store value to memory address |
| 46 | `0x826d21` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x826d23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x826d23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x826d26` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x826d27` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 51 | `0x826d29` | **CBRANCH** | `` | `(ram, 0x826d51, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x826d2b` | **INT_2COMP** | `(register, 0x18, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 53 | `0x826d2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x826d31` | **CBRANCH** | `` | `(ram, 0x826d38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x826d36` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x1000008f, 4), (unique, 0x10000093, 4)` | Signed integer less-than-or-equal (<=) |
| 56 | `0x826d36` | **CBRANCH** | `` | `(ram, 0x826d3b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 57 | `0x826d36` | **COPY** | `(unique, 0x10000083, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 58 | `0x826d36` | **CAST** | `(unique, 0x1000008f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 59 | `0x826d36` | **CAST** | `(unique, 0x10000093, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x826d38` | **COPY** | `(unique, 0x10000087, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x826d3b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x826d40` | **CALL** | `` | `(ram, 0x826b7e, 8)` | Direct function call |
| 63 | `0x826d40` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x826d49` | **CALL** | `` | `(ram, 0x82d4c0, 8), (register, 0xc, 4), (const, 0x30, 4),...` | Direct function call |
| 65 | `0x826d49` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x826d51` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 67 | `0x826d51` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x826d58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 69 | `0x826d58` | **COPY** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
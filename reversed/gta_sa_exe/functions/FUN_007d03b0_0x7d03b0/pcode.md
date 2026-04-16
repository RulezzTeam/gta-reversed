# P-code Listing: `FUN_007d03b0`

> **Function:** `FUN_007d03b0` | **Entry:** `0x7d03b0` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007dead0` | `0x7dead0` | — | [method.md](../FUN_007dead0_0x7dead0/method.md) | No |
| `__setjmp3` | `0x825f7c` | — | [method.md](../setjmp3_0x825f7c/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007deb60` | `0x7deb60` | — | [method.md](../FUN_007deb60_0x7deb60/method.md) | No |
| `FUN_007ded30` | `0x7ded30` | — | [method.md](../FUN_007ded30_0x7ded30/method.md) | No |
| `FUN_007d3670` | `0x7d3670` | — | [method.md](../FUN_007d3670_0x7d3670/method.md) | No |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007d2c20` | `0x7d2c20` | — | [method.md](../FUN_007d2c20_0x7d2c20/method.md) | No |
| `FUN_007d0df0` | `0x7d0df0` | — | [method.md](../FUN_007d0df0_0x7d0df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d03c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dead0, 8), (const, 0x1, 4), (stack, 0x18, 4), (s...` | Direct function call |
| | | | | | |
| 1 | `0x7d03cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x7d03ce` | **CBRANCH** | `` | `(ram, 0x7d03d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7d03d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x7d03d6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7d03da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825f7c, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x7d03e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7d03e7` | **CBRANCH** | `` | `(ram, 0x7d0412, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7d03e9` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x0, 4), (const, 0xac, 4)` | Integer addition |
| 9 | `0x7d03e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x7d03e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d03f1` | **CALL** | `` | `(ram, 0x7dec70, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x7d03f7` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4), (const, 0xac, 4)` | Integer addition |
| 13 | `0x7d03f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x7d03f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7d0401` | **CALL** | `` | `(ram, 0x7deb60, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 16 | `0x7d0409` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7d0411` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x7d041f` | **CALL** | `` | `(ram, 0x7ded30, 8), (register, 0x0, 4), (stack, 0x14, 4),...` | Direct function call |
| | | | | | |
| 19 | `0x7d0431` | **CALL** | `` | `(ram, 0x7d3670, 8), (register, 0x0, 4), (stack, 0x8, 4), ...` | Direct function call |
| | | | | | |
| 20 | `0x7d0439` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8830c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7d0443` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xff77cf38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7d044a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000116, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7d044a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x7d044a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7d044a` | **CAST** | `(unique, 0x10000116, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7d044d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x7d044d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7d044f` | **CBRANCH** | `` | `(ram, 0x7d0454, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7d0451` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(register, 0x0, 4), (const, 0x6c, 4)` | Integer addition |
| 30 | `0x7d0451` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7d0451` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20000, 4)` | Bitwise OR |
| 32 | `0x7d0451` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 33 | `0x7d0451` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7d0454` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7d0456` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7d0457` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x7d0459` | **CBRANCH** | `` | `(ram, 0x7d044a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7d045b` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(register, 0x0, 4), (const, 0x6c, 4)` | Integer addition |
| 39 | `0x7d045b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7d045b` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 41 | `0x7d045b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x7d045b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7d045e` | **CBRANCH** | `` | `(ram, 0x7d04c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7d0460` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x7d0462` | **CBRANCH** | `` | `(ram, 0x7d048b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7d0464` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x7d046c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x7d046e` | **CBRANCH** | `` | `(ram, 0x7d048b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7d0474` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7d0474` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x7d047d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x7d047f` | **CBRANCH** | `` | `(ram, 0x7d048b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7d0491` | **CALL** | `` | `(ram, 0x7d34f0, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 54 | `0x7d0491` | **PTRSUB** | `(unique, 0x10000111, 4)` | `(const, 0x0, 4), (const, 0x8deeac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x7d0499` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 56 | `0x7d0499` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x7d049c` | **CBRANCH** | `` | `(ram, 0x7d04c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7d049e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7d049e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7d049e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x7d04a2` | **CBRANCH** | `` | `(ram, 0x7d04c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7d04a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7d04a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7d04a9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x32, 1)` | Signed integer less-than (<) |
| 65 | `0x7d04a9` | **CBRANCH** | `` | `(ram, 0x7d04af, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7d04ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x36, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x7d04ad` | **CBRANCH** | `` | `(ram, 0x7d04c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7d04af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7d04af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x7d04b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x7d04b4` | **CBRANCH** | `` | `(ram, 0x7d04c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7d04bc` | **CALL** | `` | `(ram, 0x7d34f0, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 73 | `0x7d04bc` | **PTRSUB** | `(unique, 0x1000010d, 4)` | `(const, 0x0, 4), (const, 0x8dee68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x7d04ca` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x0, 4), (const, 0xb0, 4)` | Integer addition |
| 75 | `0x7d04ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2000, 4)` | Store value to memory address |
| 76 | `0x7d04ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7d04d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (register, 0x0, 4), (const, 0x2000, 4)` | Direct function call |
| | | | | | |
| 78 | `0x7d04e0` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x0, 4), (const, 0xac, 4)` | Integer addition |
| 79 | `0x7d04e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 80 | `0x7d04e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7d04e6` | **CALL** | `` | `(ram, 0x7d2c20, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 82 | `0x7d04f4` | **CALL** | `` | `(ram, 0x7d0df0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 83 | `0x7d04fc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x7d0504` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
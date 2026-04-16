# P-code Listing: `FUN_0061c740`

> **Function:** `FUN_0061c740` | **Entry:** `0x61c740` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c741` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x61c741` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x61c741` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x61c741` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x61c745` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 5 | `0x61c745` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x61c745` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x61c745` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x61c749` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 9 | `0x61c74c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x88, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x61c752` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000052, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 11 | `0x61c752` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 12 | `0x61c752` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0xc17125, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x61c752` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 14 | `0x61c76d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 15 | `0x61c772` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x61c774` | **CBRANCH** | `` | `(ram, 0x61c7a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x61c776` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 18 | `0x61c776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x61c776` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x61c77c` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 21 | `0x61c77c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x61c77c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 23 | `0x61c77c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x61c77c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x61c780` | **CBRANCH** | `` | `(ram, 0x61c78d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x61c782` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x42480000, 4)` | P-code operation |
| | | | | | |
| 27 | `0x61c78a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 28 | `0x61c78f` | **CALL** | `(unique, 0x10000076, 10)` | `(ram, 0x559af0, 8), (const, 0x4, 4)` | Direct function call |
| 29 | `0x61c78f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000076, 10)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x61c794` | **INT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000003e, 4)` | P-code operation |
| 31 | `0x61c794` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 32 | `0x61c794` | **INT_ZEXT** | `(unique, 0x1000003e, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x61c79d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 34 | `0x61c7a0` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 35 | `0x61c7a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x61c7a0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 37 | `0x61c7a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x61c7a7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x61c7aa` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 40 | `0x61c7aa` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 41 | `0x61c7aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 42 | `0x61c7aa` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x61c7b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x61c7b4` | **CBRANCH** | `` | `(ram, 0x61c7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x61c7b6` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000042, 4)` | P-code operation |
| 46 | `0x61c7b6` | **INT_ZEXT** | `(unique, 0x10000042, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x61c7bb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc00000, 4)` | P-code operation |
| 48 | `0x61c7bb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x61c7c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 50 | `0x61c7c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x61c7c7` | **CBRANCH** | `` | `(ram, 0x61c7db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x61c7c9` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 53 | `0x61c7c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x61c7c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x61c7cf` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000046, 4)` | P-code operation |
| 56 | `0x61c7cf` | **INT_ZEXT** | `(unique, 0x10000046, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x61c7d3` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 58 | `0x61c7d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x61c7d3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 60 | `0x61c7d3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 61 | `0x61c7d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x61c7d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 63 | `0x61c7db` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000004a, 4)` | P-code operation |
| 64 | `0x61c7db` | **INT_ZEXT** | `(unique, 0x1000004a, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 65 | `0x61c7e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
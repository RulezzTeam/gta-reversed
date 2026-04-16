# P-code Listing: `FUN_00719670`

> **Function:** `FUN_00719670` | **Entry:** `0x719670` | **Total ops:** 92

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
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719670` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x719677` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x71967a` | **CBRANCH** | `` | `(ram, 0x719682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x71967a` | **COPY** | `(unique, 0x10000082, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x71967c` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x71967e` | **INT_AND** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x719682` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xa44b68, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x719682` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x10000082, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x719682` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x719689` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x71968c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x71968c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x71968c` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0xa91404, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x719696` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000058, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x719696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000083, 4)` | Load value from memory address |
| 15 | `0x719696` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xa91410, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x719696` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x71969c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x71969c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000087, 4)` | P-code operation |
| 19 | `0x71969c` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0xa913e8, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x71969c` | **INT_MULT** | `(unique, 0x10000068, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Integer multiplication |
| 21 | `0x71969c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000068, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 22 | `0x71969c` | **CAST** | `(unique, 0x10000087, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7196a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x7196a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7196a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x7196a6` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0xa9140a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x7196ac` | **CBRANCH** | `` | `(ram, 0x7196ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7196ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x7196af` | **CBRANCH** | `` | `(ram, 0x7196c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7196b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x91, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7196b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7196b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x7196b4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000008b, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x7196b4` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xa91410, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x7196b4` | **CAST** | `(unique, 0x1000008b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7196ba` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x7196bc` | **CBRANCH** | `` | `(ram, 0x7196e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7196be` | **COPY** | `(register, 0x0, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7196c0` | **BRANCH** | `` | `(ram, 0x7196ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x7196c4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7196c8` | **BRANCH** | `` | `(ram, 0x7196d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x7196cc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7196d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x7196db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7192c0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 45 | `0x7196db` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7196db` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7196db` | **INDIRECT** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x7196e3` | **BRANCH** | `` | `(ram, 0x7196ec, 1)` | Unconditional jump to target address |
| 49 | `0x7196e3` | **COPY** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 50 | `0x7196e3` | **COPY** | `(unique, 0x10000078, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7196e8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x9b, 1), (register, 0x8, 1)` | Unsigned integer less-than (<) |
| 52 | `0x7196e8` | **CBRANCH** | `` | `(ram, 0x7196ec, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7196ea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7196ec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7196ec` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7196ec` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7196ec` | **MULTIEQUAL** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2), (ram, 0xa44b68, 2), (ram, 0xa44b68, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x7196f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x7196f2` | **CBRANCH** | `` | `(ram, 0x719722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7196f4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x7196f7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd2, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x7196fd` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x719700` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000070, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 64 | `0x719700` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 65 | `0x719700` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000008d, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x719700` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xc718b0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x719700` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| 68 | `0x719700` | **CAST** | `(unique, 0x1000008d, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x719708` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 70 | `0x719710` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 71 | `0x719718` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x4, 4)` | P-code operation |
| 72 | `0x719718` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 73 | `0x71971c` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| 74 | `0x71971c` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x719721` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 76 | `0x719721` | **COPY** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x719722` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x719725` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xd2, 4)` | Integer multiplication |
| | | | | | |
| 79 | `0x71972b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x71972b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x71972b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000008c, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x71972b` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xc71981, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x71972b` | **CAST** | `(unique, 0x1000008c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x719732` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 85 | `0x71973a` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 86 | `0x719742` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x4, 4)` | P-code operation |
| 87 | `0x719742` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 88 | `0x719746` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| 89 | `0x719746` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x71974b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 91 | `0x71974b` | **COPY** | `(ram, 0xa44b68, 2)` | `(ram, 0xa44b68, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
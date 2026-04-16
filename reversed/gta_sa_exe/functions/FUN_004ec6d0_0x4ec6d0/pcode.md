# P-code Listing: `FUN_004ec6d0`

> **Function:** `FUN_004ec6d0` | **Entry:** `0x4ec6d0` | **Total ops:** 143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef570` | `0x4ef570` | — | [method.md](../FUN_004ef570_0x4ef570/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004dc670` | `0x4dc670` | — | [method.md](../FUN_004dc670_0x4dc670/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec6d0` | **SUBPIECE** | `(register, 0x17, 1)` | `(unique, 0x10000130, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x4ec6d0` | **INT_RIGHT** | `(unique, 0x10000130, 4)` | `(unique, 0x1000013c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x4ec6d0` | **CAST** | `(unique, 0x1000013c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4ec6d4` | **SUBPIECE** | `(stack, 0x14, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x4ec6d8` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x14, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 5 | `0x4ec6e5` | **CBRANCH** | `` | `(ram, 0x4ec8f4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4ec6eb` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 1), (stack, 0x14, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x4ec6ee` | **CBRANCH** | `` | `(ram, 0x4ec8f4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4ec6f4` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000134, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x4ec6f4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0x18, 1)` | Concatenate two values into a larger one |
| 10 | `0x4ec6f4` | **INT_RIGHT** | `(unique, 0x10000134, 4)` | `(unique, 0x10000140, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x4ec6f4` | **CAST** | `(unique, 0x10000140, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4ec6f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x4ec6fe` | **CBRANCH** | `` | `(ram, 0x4ec715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4ec707` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ef570, 8), (stack, 0x4, 4), (register, 0x4, 4)` | Direct function call |
| 15 | `0x4ec707` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4ec70c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 17 | `0x4ec70c` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x4ec70f` | **CBRANCH** | `` | `(ram, 0x4ec8f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4ec715` | **INT_ZEXT** | `(register, 0x0, 2)` | `(stack, 0x14, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4ec715` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000138, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x4ec715` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 22 | `0x4ec715` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4ec715` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4ec715` | **INT_RIGHT** | `(unique, 0x10000138, 4)` | `(unique, 0x10000144, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x4ec715` | **CAST** | `(unique, 0x10000144, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4ec71b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Integer addition |
| | | | | | |
| 27 | `0x4ec723` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000148, 4), (const, 0xff, 4)` | Bitwise AND |
| 28 | `0x4ec723` | **CAST** | `(unique, 0x10000148, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4ec726` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x4ec729` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xa8, 4)` | Integer addition |
| 31 | `0x4ec729` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 32 | `0x4ec729` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 33 | `0x4ec729` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4ec737` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (register, 0x0, 4)` | Direct function call |
| 35 | `0x4ec737` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x4ec73c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x4ec73e` | **CBRANCH** | `` | `(ram, 0x4ec8f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4ec74e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x4ec750` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x4ec757` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x0, 4), (ram, 0xbd00f8, 4)` | Integer addition |
| 41 | `0x4ec757` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 42 | `0x4ec757` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 43 | `0x4ec757` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4ec75f` | **INT2FLOAT** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 45 | `0x4ec763` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x1000006b, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x4ec76b` | **CBRANCH** | `` | `(ram, 0x4ec787, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4ec76d` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x4ec76d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4ec76d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4ec770` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x4ec772` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 52 | `0x4ec772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4ec775` | **CBRANCH** | `` | `(ram, 0x4ec77a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4ec777` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x4ec777` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4ec77a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 57 | `0x4ec77a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x4ec77c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4ec77c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x4ec77f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4ec77f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4ec782` | **BRANCH** | `` | `(ram, 0x4ec874, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x4ec78b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x4ec7a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dc670, 8), (stack, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 65 | `0x4ec7a9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x4ec7b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x4ec7b3` | **CBRANCH** | `` | `(ram, 0x4ec84b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4ec7b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x4ec7d7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dc670, 8), (stack, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 70 | `0x4ec7d7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x4ec7df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x4ec7e1` | **CBRANCH** | `` | `(ram, 0x4ec84b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x4ec7e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x4ec801` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dc670, 8), (stack, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 75 | `0x4ec801` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x4ec809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x4ec80b` | **CBRANCH** | `` | `(ram, 0x4ec841, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4ec80d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x4ec82b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4dc670, 8), (stack, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 80 | `0x4ec82b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x4ec833` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x4ec835` | **CBRANCH** | `` | `(ram, 0x4ec841, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x4ec837` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x4ec839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4ec839` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x4ec83c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4ec83c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x4ec83f` | **BRANCH** | `` | `(ram, 0x4ec874, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x4ec841` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x0, 4)` | Load value from memory address |
| 90 | `0x4ec841` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x4ec843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4ec843` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x4ec846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x4ec846` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x4ec849` | **BRANCH** | `` | `(ram, 0x4ec86f, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x4ec84b` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x4ec853` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4ec85f` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4ec86b` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x4ec86f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4ec86f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4ec86f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4ec86f` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4ec86f` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x4ec874` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4ec874` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4ec874` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4ec874` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4ec874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(register, 0x17, 1), (register, 0x17, 1), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x4ec8a4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 111 | `0x4ec8ad` | **CALL** | `` | `(ram, 0x4efe50, 8), (stack, 0x10, 4), (stack, 0x8, 4), (r...` | Direct function call |
| 112 | `0x4ec8ad` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x4ec8ba` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 114 | `0x4ec8ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 2)` | Store value to memory address |
| 115 | `0x4ec8ba` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4ec8ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x4ec8c3` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x1, 4), (stack, 0xffffffffff...` | Direct function call |
| 118 | `0x4ec8c3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x4ec8c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x4ec8ca` | **CBRANCH** | `` | `(ram, 0x4ec8e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x4ec8d5` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x80, 4), (const, 0x1, 4)` | Direct function call |
| 122 | `0x4ec8d5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x4ec8dd` | **CALL** | `` | `(ram, 0x4ef820, 8), (stack, 0x4, 4)` | Direct function call |
| 124 | `0x4ec8dd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x4ec8e2` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x4ec8ec` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 127 | `0x4ec8ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 128 | `0x4ec8ec` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4ec8ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4ec8ef` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 131 | `0x4ec8ef` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x4ec8f4` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x4ec8fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 134 | `0x4ec8fb` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 135 | `0x4ec8fb` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 136 | `0x4ec8fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 137 | `0x4ec8fb` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 138 | `0x4ec8fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 139 | `0x4ec8fb` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 140 | `0x4ec8fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 141 | `0x4ec8fb` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 142 | `0x4ec8fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
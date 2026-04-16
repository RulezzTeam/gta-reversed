# P-code Listing: `FUN_00565450`

> **Function:** `FUN_00565450` | **Entry:** `0x565450` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float * | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x565454` | **LOAD** | `(unique, 0x10000130, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x565454` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x565456` | **INT_NOTEQUAL** | `(unique, 0x1000012c, 1)` | `(unique, 0x10000128, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x565458` | **CBRANCH** | `` | `(ram, 0x565503, 1), (unique, 0x1000012c, 1)` | Conditional branch based on boolean condition |
| 4 | `0x565458` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x565458` | **MULTIEQUAL** | `(unique, 0x1000012d, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000012d, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x565472` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000128, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x56547a` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 8 | `0x56547a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x56547a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000012d, 2)` | Integer inequality comparison (!=) |
| 10 | `0x56547a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x56547e` | **LOAD** | `(unique, 0x10000138, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x56547e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x56547e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x565481` | **CBRANCH** | `` | `(ram, 0x5654f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x565483` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 16 | `0x565483` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 17 | `0x565483` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000012d, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x565483` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x565487` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 20 | `0x565487` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x565487` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x565487` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x56548b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x56548d` | **CBRANCH** | `` | `(ram, 0x565493, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x56548f` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 26 | `0x565491` | **CBRANCH** | `` | `(ram, 0x5654f7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x565493` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x565493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x565493` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x565496` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x565498` | **CBRANCH** | `` | `(ram, 0x56549f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x56549a` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 33 | `0x56549a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x56549d` | **BRANCH** | `` | `(ram, 0x5654a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x56549f` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x56549f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5654a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 38 | `0x5654a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x5654a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 40 | `0x5654a4` | **FLOAT_SUB** | `(unique, 0x1000001a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x5654a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5654a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5654a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5654a9` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 45 | `0x5654a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5654ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5654ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x5654af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5654af` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x5654af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x5654b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x5654b8` | **CBRANCH** | `` | `(ram, 0x5654ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5654be` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0x1000001a, 4), (unique, 0x1000001a, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x5654c2` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000ee, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x5654c4` | **FLOAT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000036, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x5654c8` | **FLOAT_SQRT** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000010d, 4)` | Floating-point square root |
| | | | | | |
| 57 | `0x5654cc` | **BRANCH** | `` | `(ram, 0x5654e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x5654d0` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000096, 4), (unique, 0x10000096, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x5654d4` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(unique, 0x1000001a, 4), (unique, 0x1000001a, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x5654d6` | **FLOAT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x100000aa, 4), (unique, 0x1000008e, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x5654da` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000ee, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x5654dc` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x100000ba, 4), (unique, 0x10000086, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x5654e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 64 | `0x5654e6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 65 | `0x5654e6` | **MULTIEQUAL** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000042, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x5654ed` | **CBRANCH** | `` | `(ram, 0x5654f5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5654ef` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x1000005a, 4)` | Store value to memory address |
| 68 | `0x5654ef` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x5654f1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 70 | `0x5654f1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x5654f3` | **BRANCH** | `` | `(ram, 0x5654f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x565503` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 73 | `0x565503` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 74 | `0x565503` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000012d, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
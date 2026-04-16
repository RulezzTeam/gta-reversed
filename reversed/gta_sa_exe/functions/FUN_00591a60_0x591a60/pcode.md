# P-code Listing: `FUN_00591a60`

> **Function:** `FUN_00591a60` | **Entry:** `0x591a60` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591a65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x591a6b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x591a71` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x591a75` | **CBRANCH** | `` | `(ram, 0x591a7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x591a77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x591a79` | **CBRANCH** | `` | `(ram, 0x591a87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x591a7b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x591a83` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x591a87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 9 | `0x591a87` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x591a87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x591a8a` | **CBRANCH** | `` | `(ram, 0x591ac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x591a8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x591a8f` | **CBRANCH** | `` | `(ram, 0x591ac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x591a91` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000006b, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x591a91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x591a91` | **CAST** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x591a91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x591a98` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 19 | `0x591a98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x591a98` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x591a98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x591aa0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x591aa2` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000077, 4), (stack, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 24 | `0x591aa2` | **CBRANCH** | `` | `(ram, 0x591ac4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 25 | `0x591aa2` | **CAST** | `(unique, 0x10000077, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x591aa4` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 27 | `0x591aa4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x591aa4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x591aa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x591aaa` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000007f, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 31 | `0x591aaa` | **CBRANCH** | `` | `(ram, 0x591ac4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 32 | `0x591aaa` | **CAST** | `(unique, 0x1000007f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x591aac` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 34 | `0x591aae` | **CBRANCH** | `` | `(ram, 0x591ac4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x591ab0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 36 | `0x591ab2` | **CBRANCH** | `` | `(ram, 0x591ac4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x591ab6` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 38 | `0x591ab9` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 39 | `0x591abb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x68, 4)` | Integer addition |
| 40 | `0x591abb` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x7100, 4), (unique, 0x10000083, 4)` | Integer addition |
| 41 | `0x591abb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 42 | `0x591abb` | **CAST** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x591abb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x591ac0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x591ac2` | **CBRANCH** | `` | `(ram, 0x591b0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x591ac4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 47 | `0x591ac6` | **BRANCH** | `` | `(ram, 0x591aa0, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x591acc` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x591acc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x591acc` | **CAST** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 51 | `0x591acc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x591acf` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 53 | `0x591acf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x591acf` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x591acf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x591ad5` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x591ade` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0xc, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 58 | `0x591ae1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 59 | `0x591ae3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x68, 4)` | Integer addition |
| 60 | `0x591ae3` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x7100, 4), (unique, 0x10000057, 4)` | Integer addition |
| 61 | `0x591ae3` | **CAST** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 62 | `0x591ae3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x591ae7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x591ae7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x591ae9` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000005f, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 66 | `0x591ae9` | **CBRANCH** | `` | `(ram, 0x591b02, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 67 | `0x591ae9` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x591aeb` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 69 | `0x591aeb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x591aeb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x591aeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x591af1` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000067, 4), (stack, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 73 | `0x591af1` | **CBRANCH** | `` | `(ram, 0x591b02, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 74 | `0x591af1` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x591af3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 76 | `0x591af5` | **CBRANCH** | `` | `(ram, 0x591b02, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x591af7` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 78 | `0x591af9` | **CBRANCH** | `` | `(ram, 0x591b02, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x591afb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x591afe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x591b00` | **CBRANCH** | `` | `(ram, 0x591b0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x591b02` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| | | | | | |
| 83 | `0x591b06` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x591b08` | **BRANCH** | `` | `(ram, 0x591ae7, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x591b0f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
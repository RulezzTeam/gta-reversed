# P-code Listing: `FUN_00563500`

> **Function:** `FUN_00563500` | **Entry:** `0x563500` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| short | short | — |
| float * | float | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563508` | **FLOAT_MULT** | `(unique, 0x10000004, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x56350c` | **LOAD** | `(unique, 0x10000127, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 2 | `0x56350c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x56350e` | **INT_NOTEQUAL** | `(unique, 0x10000124, 1)` | `(unique, 0x10000120, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x563514` | **CBRANCH** | `` | `(ram, 0x5635b9, 1), (unique, 0x10000124, 1)` | Conditional branch based on boolean condition |
| 5 | `0x563514` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x563514` | **MULTIEQUAL** | `(unique, 0x10000125, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000125, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x563530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000120, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x563538` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 9 | `0x563538` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x563538` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x10000125, 2)` | Integer inequality comparison (!=) |
| 11 | `0x563538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x56353c` | **LOAD** | `(unique, 0x1000012f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x56353c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x56353c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x56353f` | **CBRANCH** | `` | `(ram, 0x5635ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x563541` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 17 | `0x563541` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 18 | `0x563541` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000125, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x563541` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x563545` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x563545` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x563545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x563548` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x56354a` | **CBRANCH** | `` | `(ram, 0x563551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x56354c` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 26 | `0x56354c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x56354f` | **BRANCH** | `` | `(ram, 0x563554, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x563551` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x563551` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x563554` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x563554` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x563556` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x563558` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 34 | `0x563558` | **FLOAT_SUB** | `(unique, 0x10000022, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x56355a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x56355a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x56355d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x56355d` | **FLOAT_SUB** | `(unique, 0x100000e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x56355d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x563560` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x563560` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x563563` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x563563` | **FLOAT_SUB** | `(unique, 0x1000009e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 44 | `0x563563` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x563566` | **CBRANCH** | `` | `(ram, 0x563576, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x56356c` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x563570` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000e6, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x563572` | **FLOAT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x100000f6, 4), (unique, 0x10000042, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x563574` | **BRANCH** | `` | `(ram, 0x563588, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x563578` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x56357c` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000009e, 4), (unique, 0x1000009e, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x56357e` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x1000008a, 4), (unique, 0x10000082, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x563582` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000e6, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x563584` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x100000ae, 4), (unique, 0x10000076, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x563588` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(unique, 0x1000004e, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x56358a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000056, 4), (unique, 0x10000004, 4)` | Floating-point less-than |
| | | | | | |
| 57 | `0x563593` | **CBRANCH** | `` | `(ram, 0x5635ad, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x563595` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x56359d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (stack, 0x18, 2)` | Signed integer less-than (<) |
| 60 | `0x56359d` | **CBRANCH** | `` | `(ram, 0x5635ad, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x56359f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x5635a1` | **CBRANCH** | `` | `(ram, 0x5635aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5635a3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x5635a6` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x5635a6` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(stack, 0x1c, 4), (unique, 0x7700, 4)` | Integer addition |
| 66 | `0x5635a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 67 | `0x5635a6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5635a6` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5635aa` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 70 | `0x5635aa` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 71 | `0x5635aa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 72 | `0x5635aa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5635aa` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x5635b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x5635b9` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 76 | `0x5635b9` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000125, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
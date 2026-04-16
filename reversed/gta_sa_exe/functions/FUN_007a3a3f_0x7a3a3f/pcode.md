# P-code Listing: `FUN_007a3a3f`

> **Function:** `FUN_007a3a3f` | **Entry:** `0x7a3a3f` | **Total ops:** 170

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `0x7b3be1` | — | [method.md](../FUN_007b3be1_0x7b3be1/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007affb1` | `0x7affb1` | — | [method.md](../FUN_007affb1_0x7affb1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3a49` | **LOAD** | `(unique, 0x10000124, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x7a3a49` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7a3a49` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7a3a4f` | **LOAD** | `(unique, 0x10000128, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7a3a4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7a3a4f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7a3a53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x7a3a55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7a3a55` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x7a3a5b` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x7a3a65` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7a3a68` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7a3a6a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x7a3a6a` | **INT_2COMP** | `(unique, 0x10000052, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 14 | `0x7a3a6c` | **INT_AND** | `(unique, 0x10000130, 4)` | `(unique, 0x10000052, 4), (unique, 0x1000012c, 4)` | Bitwise AND |
| 15 | `0x7a3a6c` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 16 | `0x7a3a6c` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7a3a6e` | **INT_MULT** | `(unique, 0x100000de, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x7a3a71` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100000de, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x7a3a76` | **INT_MULT** | `(unique, 0x100000f8, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 20 | `0x7a3a76` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x100000f8, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7a3a79` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7a3a79` | **INT_2COMP** | `(unique, 0x1000005a, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 23 | `0x7a3a7b` | **INT_AND** | `(unique, 0x10000138, 4)` | `(unique, 0x1000005a, 4), (unique, 0x10000134, 4)` | Bitwise AND |
| 24 | `0x7a3a7b` | **CAST** | `(unique, 0x10000134, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 25 | `0x7a3a7b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7a3a82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3be1, 8), (stack, 0x4, 4)` | Direct function call |
| 27 | `0x7a3a82` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7a3a82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7a3a87` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 30 | `0x7a3a89` | **CBRANCH** | `` | `(ram, 0x7a3b74, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7a3a92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x7a3a94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7a3a94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7a3a97` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x7a3a97` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 36 | `0x7a3a97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x7a3a97` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7a3a9a` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Integer addition |
| 39 | `0x7a3a9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7a3a9a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x7a3a9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7a3a9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7a3aa8` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb0000000, 4)` | Bitwise OR |
| | | | | | |
| 44 | `0x7a3ab8` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 45 | `0x7a3ab8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7a3ab8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0xf0000...` | Indirect (virtual/computed) function call |
| 47 | `0x7a3ab8` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7a3ab8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7a3ab8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7a3ab8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7a3abb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 52 | `0x7a3abd` | **CBRANCH** | `` | `(ram, 0x7a3b74, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7a3ac3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x7a3ac5` | **CBRANCH** | `` | `(ram, 0x7a3b10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7a3ac7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x7a3ac7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7a3aca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x7a3acc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x7a3ad0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x7a3ad4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x7a3ad6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 62 | `0x7a3ad6` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 63 | `0x7a3ad6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 64 | `0x7a3ad6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7a3adb` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 66 | `0x7a3adb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x7a3adb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 68 | `0x7a3adb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7a3adb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7a3adb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7a3adb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7a3ade` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 73 | `0x7a3ae0` | **CBRANCH** | `` | `(ram, 0x7a3b74, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7a3ae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x7a3ae8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x7a3af5` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 77 | `0x7a3af5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7a3af5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (register, 0x1c...` | Indirect (virtual/computed) function call |
| 79 | `0x7a3af5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7a3af5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7a3af5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7a3af5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7a3af8` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 84 | `0x7a3afa` | **CBRANCH** | `` | `(ram, 0x7a3b74, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7a3aff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x7a3b09` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 87 | `0x7a3b09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7a3b09` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | Indirect (virtual/computed) function call |
| 89 | `0x7a3b09` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7a3b09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7a3b09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7a3b09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7a3b0c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 94 | `0x7a3b0e` | **CBRANCH** | `` | `(ram, 0x7a3b74, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7a3b10` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7a3b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7a3b10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x7a3b13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x7a3b15` | **CBRANCH** | `` | `(ram, 0x7a3b5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7a3b17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x7a3b17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x7a3b1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x7a3b1c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x7a3b20` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x7a3b24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 106 | `0x7a3b26` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 107 | `0x7a3b26` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 108 | `0x7a3b26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 109 | `0x7a3b26` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7a3b2b` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 111 | `0x7a3b2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7a3b2b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 113 | `0x7a3b2b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7a3b2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7a3b2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7a3b2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7a3b2e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 118 | `0x7a3b30` | **CBRANCH** | `` | `(ram, 0x7a3b74, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7a3b32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x7a3b34` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x7a3b41` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 122 | `0x7a3b41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x7a3b41` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x1c...` | Indirect (virtual/computed) function call |
| 124 | `0x7a3b41` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7a3b41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7a3b41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7a3b41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7a3b44` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 129 | `0x7a3b46` | **CBRANCH** | `` | `(ram, 0x7a3b74, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7a3b4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x7a3b55` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 132 | `0x7a3b55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x7a3b55` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | Indirect (virtual/computed) function call |
| 134 | `0x7a3b55` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7a3b55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7a3b55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7a3b58` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 138 | `0x7a3b5a` | **CBRANCH** | `` | `(ram, 0x7a3b74, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x7a3b5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 140 | `0x7a3b5c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7a3b5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x7a3b60` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 143 | `0x7a3b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7a3b60` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 145 | `0x7a3b60` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7a3b60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7a3b60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7a3b63` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 149 | `0x7a3b65` | **CBRANCH** | `` | `(ram, 0x7a3b74, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x7a3b69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7affb1, 8)` | Direct function call |
| 151 | `0x7a3b69` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7a3b69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x7a3b6e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 154 | `0x7a3b70` | **CBRANCH** | `` | `(ram, 0x7a3b74, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x7a3b72` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x7a3b74` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7a3b74` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x7a3b74` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x7a3b74` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x7a3b74` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x7a3b74` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x7a3b74` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x7a3b78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 164 | `0x7a3b78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 165 | `0x7a3b78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 166 | `0x7a3b78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x7a3b78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 168 | `0x7a3b78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 169 | `0x7a3b78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
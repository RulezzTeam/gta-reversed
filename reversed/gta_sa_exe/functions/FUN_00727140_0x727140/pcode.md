# P-code Listing: `FUN_00727140`

> **Function:** `FUN_00727140` | **Entry:** `0x727140` | **Total ops:** 132

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0051a560` | `0x51a560` | — | [method.md](../FUN_0051a560_0x51a560/method.md) | No |
| `FUN_0070f9b0` | `0x70f9b0` | — | [method.md](../FUN_0070f9b0_0x70f9b0/method.md) | No |
| `FUN_007ee340` | `0x7ee340` | — | [method.md](../FUN_007ee340_0x7ee340/method.md) | No |
| `thunk_FUN_00745210` | `0x619450` | — | [method.md](../thunk_FUN_00745210_0x619450/method.md) | No |
| `FUN_00734650` | `0x734650` | — | [method.md](../FUN_00734650_0x734650/method.md) | No |
| `FUN_0053df40` | `0x53df40` | — | [method.md](../FUN_0053df40_0x53df40/method.md) | No |
| `FUN_00732f30` | `0x732f30` | — | [method.md](../FUN_00732f30_0x732f30/method.md) | No |
| `FUN_0053e8d0` | `0x53e8d0` | — | [method.md](../FUN_0053e8d0_0x53e8d0/method.md) | No |
| `FUN_007ee180` | `0x7ee180` | — | [method.md](../FUN_007ee180_0x7ee180/method.md) | No |
| `FUN_0051a5a0` | `0x51a5a0` | — | [method.md](../FUN_0051a5a0_0x51a5a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727149` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc7c724, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x72714b` | **CBRANCH** | `` | `(ram, 0x727224, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x72715d` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(ram, 0xc1703c, 4), (const, 0x60, 4)` | Integer addition |
| 3 | `0x72715d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x72715d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x727161` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(ram, 0xc1703c, 4), (const, 0x64, 4)` | Integer addition |
| 6 | `0x727161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x727161` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x727164` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(ram, 0xc1703c, 4), (const, 0x60, 4)` | Integer addition |
| 9 | `0x727164` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc7c71c, 4)` | Store value to memory address |
| 10 | `0x727164` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x727164` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x727164` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x727164` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x727164` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x727164` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x727177` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(ram, 0xc1703c, 4), (const, 0x64, 4)` | Integer addition |
| 17 | `0x727177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc7c720, 4)` | Store value to memory address |
| 18 | `0x727177` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x727177` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x727177` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x727177` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x727177` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x727177` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x72717a` | **CALL** | `` | `(ram, 0x51a560, 8)` | Direct function call |
| 25 | `0x72717a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x72717a` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x72717a` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x72717a` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x72717a` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x72718b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xff000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x727190` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70f9b0, 8)` | Direct function call |
| 32 | `0x727190` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x727190` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x727190` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x727190` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x727190` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x727190` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x727195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x727197` | **CBRANCH** | `` | `(ram, 0x7271a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x72719f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7271a1` | **PTRSUB** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x7271a7` | **BRANCH** | `` | `(ram, 0x7271b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x7271af` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7271b7` | **CALL** | `` | `(ram, 0x7ee340, 8), (ram, 0xc1703c, 4), (stack, 0xfffffff...` | Direct function call |
| 45 | `0x7271b7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7271b7` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7271b7` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7271b7` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7271b7` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7271b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7271b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x7271c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619450, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 53 | `0x7271c6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7271c6` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7271c6` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7271c6` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7271c6` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7271c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x7271ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x7271d0` | **CBRANCH** | `` | `(ram, 0x727222, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7271d2` | **COPY** | `(ram, 0xc7c728, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7271d9` | **CALL** | `` | `(ram, 0x734650, 8)` | Direct function call |
| 63 | `0x7271d9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7271d9` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7271d9` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7271d9` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7271d9` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7271d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x7271de` | **CALL** | `` | `(ram, 0x53df40, 8)` | Direct function call |
| 70 | `0x7271de` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7271de` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7271de` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7271de` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7271de` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7271de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x7271e3` | **CALL** | `` | `(ram, 0x732f30, 8)` | Direct function call |
| 77 | `0x7271e3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7271e3` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7271e3` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7271e3` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7271e3` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7271e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x7271ed` | **CALL** | `` | `(ram, 0x53e8d0, 8)` | Direct function call |
| 84 | `0x7271ed` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7271ed` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7271ed` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7271ed` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7271ed` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7271ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x7271f8` | **COPY** | `(ram, 0xc7c728, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7271fe` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 92 | `0x7271fe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7271fe` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7271fe` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7271fe` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7271fe` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7271fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x727209` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(ram, 0xc1703c, 4), (const, 0x60, 4)` | Integer addition |
| 99 | `0x727209` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 100 | `0x727209` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x727209` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x727209` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x727209` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x727209` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x727209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x72721a` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(ram, 0xc1703c, 4), (const, 0x64, 4)` | Integer addition |
| 107 | `0x72721a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 108 | `0x72721a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x72721a` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x72721a` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x72721a` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x72721a` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x72721a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x72721d` | **CALL** | `` | `(ram, 0x51a5a0, 8)` | Direct function call |
| 115 | `0x72721d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x72721d` | **INDIRECT** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x72721d` | **INDIRECT** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x72721d` | **INDIRECT** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x72721d` | **INDIRECT** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x72721d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x727224` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x727224` | **MULTIEQUAL** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4), (ram, 0xc7c71c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x727224` | **MULTIEQUAL** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4), (ram, 0xc7c720, 4), (ram, 0xc7c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x727224` | **MULTIEQUAL** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4), (ram, 0xc7c724, 4), (ram, 0xc7c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x727224` | **MULTIEQUAL** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1), (ram, 0xc7c728, 1), (ram, 0xc7c728, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x727226` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 127 | `0x727226` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 128 | `0x727226` | **COPY** | `(ram, 0xc7c71c, 4)` | `(ram, 0xc7c71c, 4)` | Direct copy/assignment of a value |
| 129 | `0x727226` | **COPY** | `(ram, 0xc7c720, 4)` | `(ram, 0xc7c720, 4)` | Direct copy/assignment of a value |
| 130 | `0x727226` | **COPY** | `(ram, 0xc7c724, 4)` | `(ram, 0xc7c724, 4)` | Direct copy/assignment of a value |
| 131 | `0x727226` | **COPY** | `(ram, 0xc7c728, 1)` | `(ram, 0xc7c728, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_0070b730`

> **Function:** `FUN_0070b730` | **Entry:** `0x70b730` | **Total ops:** 272

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_0070a470` | `0x70a470` | — | [method.md](../FUN_0070a470_0x70a470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70b736` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x70b73b` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x70b73e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000286, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x70b73e` | **PTRSUB** | `(unique, 0x10000286, 4)` | `(const, 0x0, 4), (const, 0xc4a03c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x70b744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ed, 4)` | Load value from memory address |
| 5 | `0x70b744` | **CAST** | `(unique, 0x100002ed, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x70b746` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x70b746` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f1, 4)` | Load value from memory address |
| 8 | `0x70b746` | **PTRSUB** | `(unique, 0x100002a2, 4)` | `(const, 0x0, 4), (const, 0xc4a050, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x70b746` | **CAST** | `(unique, 0x100002f1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x70b74c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11 | `0x70b74c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f5, 4)` | Load value from memory address |
| 12 | `0x70b74c` | **PTRSUB** | `(unique, 0x1000028a, 4)` | `(const, 0x0, 4), (const, 0xc4a040, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x70b74c` | **CAST** | `(unique, 0x100002f5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x70b74f` | **FLOAT_ABS** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 15 | `0x70b751` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000292, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 16 | `0x70b751` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002f9, 4)` | Load value from memory address |
| 17 | `0x70b751` | **PTRSUB** | `(unique, 0x10000292, 4)` | `(const, 0x0, 4), (const, 0xc4a048, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x70b751` | **CAST** | `(unique, 0x100002f9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x70b75b` | **FLOAT_ABS** | `(unique, 0x100000be, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 20 | `0x70b75d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 21 | `0x70b75d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002fd, 4)` | Load value from memory address |
| 22 | `0x70b75d` | **PTRSUB** | `(unique, 0x1000028e, 4)` | `(const, 0x0, 4), (const, 0xc4a044, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x70b75d` | **CAST** | `(unique, 0x100002fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x70b769` | **FLOAT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x100000be, 4), (unique, 0x1000006e, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x70b76b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002aa, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 26 | `0x70b76b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000301, 4)` | Load value from memory address |
| 27 | `0x70b76b` | **PTRSUB** | `(unique, 0x100002aa, 4)` | `(const, 0x0, 4), (const, 0xc4a054, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x70b76b` | **CAST** | `(unique, 0x10000301, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x70b774` | **FLOAT_ABS** | `(unique, 0x100000ce, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 30 | `0x70b77a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000029a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 31 | `0x70b77a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000305, 4)` | Load value from memory address |
| 32 | `0x70b77a` | **PTRSUB** | `(unique, 0x1000029a, 4)` | `(const, 0x0, 4), (const, 0xc4a04c, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x70b77a` | **CAST** | `(unique, 0x10000305, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x70b780` | **FLOAT_ABS** | `(unique, 0x10000122, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 35 | `0x70b786` | **FLOAT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x10000122, 4), (unique, 0x100000ce, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x70b78c` | **FLOAT_SUB** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (unique, 0x10000082, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x70b796` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (unique, 0x10000082, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x70b7a0` | **FLOAT_SUB** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (unique, 0x100000e2, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x70b7aa` | **FLOAT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (unique, 0x100000e2, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x70b7b8` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x1000009a, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x70b7be` | **FLOAT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x70b7c8` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000136, 4)` | P-code operation |
| | | | | | |
| 43 | `0x70b7cb` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 44 | `0x70b7cb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x70b7cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x70b7cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x70b7cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x70b7d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 49 | `0x70b7d3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x70b7d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x70b7d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x70b7d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x70b7da` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 54 | `0x70b7da` | **CBRANCH** | `` | `(ram, 0x70b7fb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x70b7e3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000136, 4)` | P-code operation |
| | | | | | |
| 56 | `0x70b7e6` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 57 | `0x70b7e6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70b7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70b7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x70b7e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x70b7ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 62 | `0x70b7ee` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x70b7ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x70b7ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x70b7ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x70b7f9` | **BRANCH** | `` | `(ram, 0x70b807, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x70b7fb` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x70b807` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x70b807` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x70b807` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x70b807` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x70b807` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x70b80e` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x100000fe, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x70b814` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x70b81e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000162, 4)` | P-code operation |
| | | | | | |
| 76 | `0x70b821` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 77 | `0x70b821` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70b821` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70b821` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70b821` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x70b829` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 82 | `0x70b829` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70b829` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70b829` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70b829` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x70b830` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 87 | `0x70b830` | **CBRANCH** | `` | `(ram, 0x70b84d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x70b839` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000162, 4)` | P-code operation |
| | | | | | |
| 89 | `0x70b83c` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 90 | `0x70b83c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x70b83c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x70b83c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x70b83c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x70b844` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 95 | `0x70b844` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x70b844` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x70b844` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x70b844` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x70b84b` | **BRANCH** | `` | `(ram, 0x70b84f, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x70b84d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x70b84f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x70b84f` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x70b84f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x70b84f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x70b84f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x70b856` | **FLOAT_MULT** | `(unique, 0x1000018e, 4)` | `(unique, 0x100000a6, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x70b85c` | **FLOAT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x1000018e, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x70b866` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000192, 4)` | P-code operation |
| | | | | | |
| 109 | `0x70b869` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 110 | `0x70b869` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x70b869` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x70b869` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x70b869` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x70b871` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 115 | `0x70b871` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x70b871` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x70b871` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x70b871` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x70b87d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 120 | `0x70b87d` | **CBRANCH** | `` | `(ram, 0x70b89c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x70b886` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000192, 4)` | P-code operation |
| | | | | | |
| 122 | `0x70b889` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 123 | `0x70b889` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70b889` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x70b889` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70b889` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x70b891` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 128 | `0x70b891` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70b891` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70b891` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70b891` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x70b89a` | **BRANCH** | `` | `(ram, 0x70b8a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x70b89c` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x70b8a0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x70b8a0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x70b8a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x70b8a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x70b8a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x70b8a7` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(unique, 0x1000010a, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x70b8ad` | **FLOAT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001c2, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x70b8b7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001c6, 4)` | P-code operation |
| | | | | | |
| 142 | `0x70b8ba` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 143 | `0x70b8ba` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x70b8ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x70b8ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x70b8ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x70b8c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 148 | `0x70b8c2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x70b8c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x70b8c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x70b8c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x70b8c9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 153 | `0x70b8c9` | **CBRANCH** | `` | `(ram, 0x70b8e8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x70b8d2` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001c6, 4)` | P-code operation |
| | | | | | |
| 155 | `0x70b8d5` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 156 | `0x70b8d5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70b8d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x70b8d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x70b8d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x70b8dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 161 | `0x70b8dd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x70b8dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x70b8dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x70b8dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x70b8e6` | **BRANCH** | `` | `(ram, 0x70b8ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x70b8e8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x70b8ec` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 168 | `0x70b8ec` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x70b8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x70b8ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x70b8ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x70b8ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x70b8f5` | **CBRANCH** | `` | `(ram, 0x70b900, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x70b8f7` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 175 | `0x70b8fe` | **BRANCH** | `` | `(ram, 0x70b90e, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x70b900` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 177 | `0x70b900` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x70b900` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x70b900` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x70b900` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x70b905` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x70b918` | **INT_SLESSEQUAL** | `(unique, 0x100002d2, 1)` | `(unique, 0x10000309, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than-or-equal (<=) |
| 183 | `0x70b918` | **CBRANCH** | `` | `(ram, 0x70b9f3, 1), (unique, 0x100002d2, 1)` | Conditional branch based on boolean condition |
| 184 | `0x70b918` | **MULTIEQUAL** | `(unique, 0x100002d3, 4)` | `(register, 0x0, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x70b918` | **MULTIEQUAL** | `(unique, 0x100002d7, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x70b918` | **MULTIEQUAL** | `(unique, 0x100002d9, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x70b918` | **MULTIEQUAL** | `(unique, 0x100002dd, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x70b918` | **MULTIEQUAL** | `(unique, 0x100002e1, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x70b918` | **CAST** | `(unique, 0x10000309, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x70b924` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000030d, 4), (stack, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 191 | `0x70b924` | **CBRANCH** | `` | `(ram, 0x70b9e2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 192 | `0x70b924` | **CAST** | `(unique, 0x1000030d, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x70b92e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000311, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 194 | `0x70b92e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x70b92e` | **CAST** | `(unique, 0x10000311, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x70b931` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ba, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 197 | `0x70b931` | **PTRSUB** | `(unique, 0x100002ba, 4)` | `(const, 0x0, 4), (const, 0xc4a06d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x70b937` | **PTRSUB** | `(unique, 0x10000282, 4)` | `(const, 0x0, 4), (const, 0xc4a034, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x70b937` | **INT_MULT** | `(unique, 0x100002be, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| 200 | `0x70b937` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000282, 4), (unique, 0x100002be, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x70b93d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 202 | `0x70b93e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100002d3, 4)` | Bitwise AND |
| | | | | | |
| 203 | `0x70b940` | **COPY** | `(unique, 0x100002e9, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x70b944` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002e9, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x70b944` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100002d7, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x70b944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002d9, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x70b944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002dd, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x70b944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002e1, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x70b948` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000315, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 210 | `0x70b948` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x70b948` | **CAST** | `(unique, 0x10000315, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x70b94b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 213 | `0x70b94c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise AND |
| | | | | | |
| 214 | `0x70b951` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000319, 4)` | Signed integer less-than (<) |
| 215 | `0x70b951` | **CBRANCH** | `` | `(ram, 0x70b958, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 216 | `0x70b951` | **CAST** | `(unique, 0x10000319, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x70b953` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x70b958` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x70b95f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000031d, 4)` | Signed integer less-than (<) |
| 220 | `0x70b95f` | **CBRANCH** | `` | `(ram, 0x70b966, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 221 | `0x70b95f` | **COPY** | `(unique, 0x100002e5, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 222 | `0x70b95f` | **CAST** | `(unique, 0x1000031d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x70b961` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x70b966` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b6, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 225 | `0x70b966` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000321, 4)` | Load value from memory address |
| 226 | `0x70b966` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002e5, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x70b966` | **PTRSUB** | `(unique, 0x100002b6, 4)` | `(const, 0x0, 4), (const, 0xc4a05c, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x70b966` | **CAST** | `(unique, 0x10000321, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x70b96c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 230 | `0x70b974` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 231 | `0x70b974` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000325, 4)` | Load value from memory address |
| 232 | `0x70b974` | **PTRSUB** | `(unique, 0x100002b2, 4)` | `(const, 0x0, 4), (const, 0xc4a058, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x70b974` | **CAST** | `(unique, 0x10000325, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x70b97b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ae, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 235 | `0x70b97b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000329, 4)` | Load value from memory address |
| 236 | `0x70b97b` | **PTRSUB** | `(unique, 0x100002ae, 4)` | `(const, 0x0, 4), (const, 0xc4a054, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x70b97b` | **CAST** | `(unique, 0x10000329, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x70b98a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a6, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 239 | `0x70b98a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000032d, 4)` | Load value from memory address |
| 240 | `0x70b98a` | **PTRSUB** | `(unique, 0x100002a6, 4)` | `(const, 0x0, 4), (const, 0xc4a050, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x70b98a` | **CAST** | `(unique, 0x1000032d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x70b991` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000029e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 243 | `0x70b991` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000331, 4)` | Load value from memory address |
| 244 | `0x70b991` | **PTRSUB** | `(unique, 0x1000029e, 4)` | `(const, 0x0, 4), (const, 0xc4a04c, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x70b991` | **CAST** | `(unique, 0x10000331, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x70b998` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000296, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 247 | `0x70b998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000335, 4)` | Load value from memory address |
| 248 | `0x70b998` | **PTRSUB** | `(unique, 0x10000296, 4)` | `(const, 0x0, 4), (const, 0xc4a048, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x70b998` | **CAST** | `(unique, 0x10000335, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x70b99f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x70b9b7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 252 | `0x70b9ba` | **PTRSUB** | `(unique, 0x1000027e, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x70b9ba` | **INT_MULT** | `(unique, 0x100002ca, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 254 | `0x70b9ba` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000027e, 4), (unique, 0x100002ca, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x70b9c2` | **CALL** | `` | `(ram, 0x70a470, 8), (unique, 0x6f00, 4), (unique, 0x10000...` | Direct function call |
| 256 | `0x70b9c2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x70b9c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x70b9c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x70b9c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x70b9d1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 261 | `0x70b9d4` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000339, 4), (stack, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 262 | `0x70b9d4` | **CBRANCH** | `` | `(ram, 0x70b944, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x70b9d4` | **CAST** | `(unique, 0x10000339, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x70b9e2` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100002d7, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x70b9e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002d9, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x70b9e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002dd, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x70b9e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002e1, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x70b9e6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100002d3, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 269 | `0x70b9f3` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100002d7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x70b9fa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 271 | `0x70b9fa` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
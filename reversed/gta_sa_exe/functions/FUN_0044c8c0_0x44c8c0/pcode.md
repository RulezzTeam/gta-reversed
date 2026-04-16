# P-code Listing: `FUN_0044c8c0`

> **Function:** `FUN_0044c8c0` | **Entry:** `0x44c8c0` | **Total ops:** 595

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00448740` | `0x448740` | — | [method.md](../FUN_00448740_0x448740/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00448ee0` | `0x448ee0` | — | [method.md](../FUN_00448ee0_0x448ee0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_004487d0` | `0x4487d0` | — | [method.md](../FUN_004487d0_0x4487d0/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_0044aa50` | `0x44aa50` | — | [method.md](../FUN_0044aa50_0x44aa50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float * | float | — |
| char | char | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x449c61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x449c61` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x449c64` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3 | `0x449c64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x449c69` | **CBRANCH** | `` | `(ram, 0x449d03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x449c71` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x1c, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x449c77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x449c77` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x449c77` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x449c77` | **MULTIEQUAL** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x449c77` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x449c77` | **MULTIEQUAL** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (ram, 0x96ea78, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x449c77` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x449c77` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x449c77` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x449c77` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x449c77` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x449c77` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x449c77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x449c77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x449c77` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x449c7a` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 22 | `0x449c7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x449c7a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 24 | `0x449c7a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x449c7e` | **CBRANCH** | `` | `(ram, 0x449cf4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x449c80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000270, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x449c82` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 28 | `0x449c82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x449c82` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x449c84` | **CBRANCH** | `` | `(ram, 0x449cf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x449c86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x449c86` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x449c8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x449c8e` | **CBRANCH** | `` | `(ram, 0x449c95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x449c90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x449c93` | **CBRANCH** | `` | `(ram, 0x449cf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x449c95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x449c95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x449c98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x449c9a` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 41 | `0x449c9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x449c9d` | **CBRANCH** | `` | `(ram, 0x449ca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x449c9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x449ca2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 45 | `0x449ca2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x449cab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x449cab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x449cae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x449cae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x449cbb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448740, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 51 | `0x449cbb` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x449cbb` | **INDIRECT** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x449cbb` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x449cbb` | **INDIRECT** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x449cbb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x449cbb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x449cbb` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x449cbb` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x449cbb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x449cbb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x449cbb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x449cbb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x449cc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x449cc2` | **CBRANCH** | `` | `(ram, 0x449cf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x449cc4` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x10000304, 4), (const, 0x36, 4)` | Integer addition |
| 66 | `0x449cc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x449cc4` | **CAST** | `(unique, 0x10000304, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 68 | `0x449cc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x449cc7` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 70 | `0x449cca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x449ccd` | **CBRANCH** | `` | `(ram, 0x449cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x449ccf` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 73 | `0x449ccf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x449ccf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x449cd2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 76 | `0x449cdd` | **CBRANCH** | `` | `(ram, 0x449cf0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x449ce0` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x18, 4), (stack, 0xffffff...` | Direct function call |
| 78 | `0x449ce0` | **INDIRECT** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x449ce0` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x449ce0` | **INDIRECT** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x449ce0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x449ce0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x449ce0` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x449ce0` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x449ce0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x449ce0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x449ce0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x449ce0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x449ce5` | **LOAD** | `(unique, 0x10000310, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 90 | `0x449ce5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x449cee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 92 | `0x449cee` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x449cee` | **INDIRECT** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x449cee` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x449cee` | **INDIRECT** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x449cee` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x449cee` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x449cee` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x449cee` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x449cee` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x449cee` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x449cee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x449cee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x449cf4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x449cf4` | **MULTIEQUAL** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x449cf4` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x449cf4` | **MULTIEQUAL** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (ram, 0x96ea78, 4), (ram, 0x96ea78, 4...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x449cf4` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x449cf4` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x449cf4` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x449cf4` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x449cf4` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x449cf4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x449cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x449cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x449cf5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 117 | `0x449cfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x449cfd` | **CBRANCH** | `` | `(ram, 0x449c77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x449d03` | **MULTIEQUAL** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x449d03` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x449d03` | **MULTIEQUAL** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (ram, 0x96ea78, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x449d03` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x449d03` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x449d03` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x449d03` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x449d03` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x449d03` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x449d0a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 129 | `0x449d0a` | **COPY** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4)` | Direct copy/assignment of a value |
| 130 | `0x449d0a` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 131 | `0x449d0a` | **COPY** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4)` | Direct copy/assignment of a value |
| 132 | `0x449d0a` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 133 | `0x449d0a` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 134 | `0x449d0a` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 135 | `0x449d0a` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 136 | `0x449d0a` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 137 | `0x449d0a` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x449d1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x449d1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x449d21` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 141 | `0x449d21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x449d2f` | **CBRANCH** | `` | `(ram, 0x449e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x449d37` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 144 | `0x449d41` | **BRANCH** | `` | `(ram, 0x449d50, 1)` | Unconditional jump to target address |
| 145 | `0x449d41` | **COPY** | `(unique, 0x10000280, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x449d50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x449d50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x449d50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x449d50` | **MULTIEQUAL** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x449d50` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x449d50` | **MULTIEQUAL** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (ram, 0x96ea78, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x449d50` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x449d50` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x449d50` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x449d50` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x449d50` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x449d50` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x449d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x449d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x449d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000280, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x449d50` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x449d53` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 163 | `0x449d53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 164 | `0x449d53` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 165 | `0x449d53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 166 | `0x449d53` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x449d57` | **CBRANCH** | `` | `(ram, 0x449e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x449d5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 169 | `0x449d5f` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 170 | `0x449d5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 171 | `0x449d5f` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x449d61` | **CBRANCH** | `` | `(ram, 0x449e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x449d67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x449d67` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x449d6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x449d6f` | **CBRANCH** | `` | `(ram, 0x449d7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x449d71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x449d74` | **CBRANCH** | `` | `(ram, 0x449e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x449d7a` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002d4, 4), (const, 0x36, 4)` | Integer addition |
| 180 | `0x449d7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x449d7a` | **CAST** | `(unique, 0x100002d4, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 182 | `0x449d7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x449d7d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 184 | `0x449d7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x449d81` | **CBRANCH** | `` | `(ram, 0x449e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x449d8a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448ee0, 8), (register, 0x14, 4)` | Direct function call |
| 187 | `0x449d8a` | **INDIRECT** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x449d8a` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x449d8a` | **INDIRECT** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x449d8a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x449d8a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x449d8a` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x449d8a` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x449d8a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x449d8a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x449d8a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x449d8a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x449d8a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000278, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x449d8a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x449d8a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x449d8a` | **COPY** | `(unique, 0x10000278, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x449d8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x449d91` | **CBRANCH** | `` | `(ram, 0x449e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x449d97` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 205 | `0x449d97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x449d97` | **PTRSUB** | `(unique, 0x100001e3, 4)` | `(const, 0x0, 4), (const, 0x96c095, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x449d9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x449d9c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x449da1` | **CBRANCH** | `` | `(ram, 0x449e29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x449da9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8), (stack, 0xffffffffffffffcc, 4), (stac...` | Direct function call |
| 211 | `0x449da9` | **INDIRECT** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x449da9` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x449da9` | **INDIRECT** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x449da9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x449da9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x449da9` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x449da9` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x449da9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x449da9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x449da9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x449da9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x449da9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x449da9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x449da9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x449da9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x449dae` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 227 | `0x449dae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x449dae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x449db1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 230 | `0x449db5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x449dbd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 232 | `0x449dbd` | **CBRANCH** | `` | `(ram, 0x449e3b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x449dbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e0, 4)` | Load value from memory address |
| 234 | `0x449dbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 235 | `0x449dbf` | **CAST** | `(unique, 0x100002e0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x449dc2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 237 | `0x449dc2` | **COPY** | `(unique, 0x1000027c, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x449dc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x449dc4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000274, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x449dc4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x449dc4` | **MULTIEQUAL** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x449dc4` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x449dc4` | **MULTIEQUAL** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (ram, 0x96ea78, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x449dc4` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x449dc4` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x449dc4` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x449dc4` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x449dc4` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x449dc4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x449dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x449dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x449dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x449dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000027c, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x449dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x449dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x449dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x449dc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x449dc7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 259 | `0x449dcc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x449dd1` | **CALL** | `(unique, 0x100002e4, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 261 | `0x449dd1` | **INDIRECT** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x449dd1` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x449dd1` | **INDIRECT** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x449dd1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x449dd1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x449dd1` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x449dd1` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x449dd1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x449dd1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x449dd1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x449dd1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x449dd1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x449dd1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x449dd1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x449dd1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x449dd1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x449dd1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x449dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e8, 4)` | Load value from memory address |
| 279 | `0x449dd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x449dd6` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x449dd9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 282 | `0x449dd9` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 283 | `0x449dd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 284 | `0x449dd9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x449ddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 286 | `0x449dea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x449dea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x449ded` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x449ded` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x449dfc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4487d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 291 | `0x449dfc` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x449dfc` | **INDIRECT** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x449dfc` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x449dfc` | **INDIRECT** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x449dfc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x449dfc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x449dfc` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x449dfc` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x449dfc` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x449dfc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x449dfc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x449dfc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x449dfc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x449dfc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x449dfc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x449dfc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x449dfc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x449e01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x449e03` | **CBRANCH** | `` | `(ram, 0x449e0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x449e05` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x449e0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x449e0e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 313 | `0x449e0e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 314 | `0x449e11` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 315 | `0x449e12` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 316 | `0x449e1b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 317 | `0x449e1b` | **CBRANCH** | `` | `(ram, 0x449dc4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 318 | `0x449e1b` | **COPY** | `(unique, 0x10000274, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x449e1d` | **SUBPIECE** | `(stack, 0xffffffffffffffdf, 1)` | `(unique, 0x1000026c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 320 | `0x449e1d` | **INT_RIGHT** | `(unique, 0x1000026c, 4)` | `(unique, 0x100002f0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 321 | `0x449e1d` | **CAST** | `(unique, 0x100002f0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x449e21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 323 | `0x449e27` | **CBRANCH** | `` | `(ram, 0x449e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x449e29` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x449e29` | **MULTIEQUAL** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x449e29` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x449e29` | **MULTIEQUAL** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (ram, 0x96ea78, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x449e29` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x449e29` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x449e29` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x449e29` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x449e29` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x449e29` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x449e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x449e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x449e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x449e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x449e2a` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x14, 4)` | Direct function call |
| 339 | `0x449e2a` | **INDIRECT** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x449e2a` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x449e2a` | **INDIRECT** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x449e2a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x449e2a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x449e2a` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x449e2a` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x449e2a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x449e2a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x449e2a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x449e2a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x449e2a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x449e2a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x449e2f` | **LOAD** | `(unique, 0x100002f4, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 353 | `0x449e2f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x449e39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 355 | `0x449e39` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 356 | `0x449e39` | **INDIRECT** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x449e39` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x449e39` | **INDIRECT** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x449e39` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x449e39` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x449e39` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x449e39` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x449e39` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x449e39` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x449e39` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x449e39` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x449e39` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x449e39` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x449e3b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x449e3b` | **MULTIEQUAL** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x449e3b` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x449e3b` | **MULTIEQUAL** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (ram, 0x96ea78, 4), (ram, 0x96ea78, 4...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x449e3b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x449e3b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x449e3b` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x449e3b` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x449e3b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x449e3b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x449e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x449e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x449e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x449e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x449e3f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 384 | `0x449e40` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 385 | `0x449e45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 386 | `0x449e4f` | **CBRANCH** | `` | `(ram, 0x449d43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x449e55` | **MULTIEQUAL** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x449e55` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x449e55` | **MULTIEQUAL** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (ram, 0x96ea78, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x449e55` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x449e55` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x449e55` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x449e55` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x449e55` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x449e55` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x449e5c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 397 | `0x449e5c` | **COPY** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4)` | Direct copy/assignment of a value |
| 398 | `0x449e5c` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 399 | `0x449e5c` | **COPY** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4)` | Direct copy/assignment of a value |
| 400 | `0x449e5c` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 401 | `0x449e5c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 402 | `0x449e5c` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 403 | `0x449e5c` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 404 | `0x449e5c` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 405 | `0x449e5c` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x44c8c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 407 | `0x44c8c7` | **CBRANCH** | `` | `(ram, 0x44ca33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x44c8cd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 409 | `0x44c8cd` | **INDIRECT** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x44c8cd` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x44c8cd` | **INDIRECT** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x44c8cd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x44c8cd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x44c8cd` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x44c8cd` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x44c8cd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x44c8cd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x44c8d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 419 | `0x44c8d4` | **CBRANCH** | `` | `(ram, 0x44ca33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x44c8e6` | **COPY** | `(ram, 0x96bfd8, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x44c8eb` | **COPY** | `(ram, 0xb6f844, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x44c8f5` | **COPY** | `(ram, 0xb6f848, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x44c901` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x96c048, 4)` | Pointer subtraction or struct field offset access |
| 424 | `0x44c901` | **COPY** | `(unique, 0x100001c6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x44c906` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000284, 4)` | Load value from memory address |
| 426 | `0x44c906` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x44c906` | **MULTIEQUAL** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x44c906` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(unique, 0x100001c6, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x44c906` | **MULTIEQUAL** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (ram, 0x96ea78, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x44c906` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x44c906` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x44c906` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x44c906` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x44c906` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x44c906` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x44c906` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 437 | `0x44c906` | **CAST** | `(unique, 0x10000284, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x44c909` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 439 | `0x44c90b` | **CBRANCH** | `` | `(ram, 0x44c915, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x44c910` | **CALL** | `` | `(ram, 0x44aa50, 8)` | Direct function call |
| 441 | `0x44c910` | **INDIRECT** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x44c910` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x44c910` | **INDIRECT** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x44c910` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x44c910` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x44c910` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x44c910` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x44c910` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x44c910` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x44c915` | **MULTIEQUAL** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x44c915` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x44c915` | **MULTIEQUAL** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (ram, 0x96ea78, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x44c915` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x44c915` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x44c915` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x44c915` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x44c915` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x44c915` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x44c915` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 460 | `0x44c915` | **COPY** | `(unique, 0x10000270, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x44c922` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000288, 4), (const, 0x96ea78, 4)` | Signed integer less-than (<) |
| 462 | `0x44c922` | **CBRANCH** | `` | `(ram, 0x44c906, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 463 | `0x44c922` | **CAST** | `(unique, 0x10000288, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x44c92a` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x1000010a, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 465 | `0x44c92d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 466 | `0x44c92d` | **SUBPIECE** | `(unique, 0x1000010a, 1)` | `(ram, 0xb7cb4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 467 | `0x44c932` | **CBRANCH** | `` | `(ram, 0x44ca33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x44c93e` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x96ea78, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 469 | `0x44c93f` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x31, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 470 | `0x44c948` | **CBRANCH** | `` | `(ram, 0x44c952, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x44c94c` | **COPY** | `(ram, 0x96ea78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x44c952` | **INT_MULT** | `(register, 0x8, 4)` | `(ram, 0x96ea78, 4), (const, 0xd8, 4)` | Integer multiplication |
| 473 | `0x44c952` | **MULTIEQUAL** | `(ram, 0x96ea78, 4)` | `(register, 0x8, 4), (ram, 0x96ea78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x44c958` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001df, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x44c958` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 476 | `0x44c958` | **PTRSUB** | `(unique, 0x100001df, 4)` | `(const, 0x0, 4), (const, 0x96c094, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x44c95e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 478 | `0x44c960` | **CBRANCH** | `` | `(ram, 0x44ca33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x44c96c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 480 | `0x44c96e` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 481 | `0x44c96e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x44c971` | **CBRANCH** | `` | `(ram, 0x44c978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x44c973` | **PTRSUB** | `(unique, 0x10000290, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 484 | `0x44c973` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x44c978` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 486 | `0x44c978` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 487 | `0x44c97a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 488 | `0x44c97a` | **FLOAT_SUB** | `(unique, 0x10000118, 4)` | `(unique, 0xa900, 4), (unique, 0x10000294, 4)` | Floating-point subtraction |
| 489 | `0x44c97a` | **PTRSUB** | `(unique, 0x100001c7, 4)` | `(const, 0x0, 4), (const, 0x96c070, 4)` | Pointer subtraction or struct field offset access |
| 490 | `0x44c97a` | **INT_MULT** | `(unique, 0x10000227, 4)` | `(ram, 0x96ea78, 4), (const, 0x36, 4)` | Integer multiplication |
| 491 | `0x44c97a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c7, 4), (unique, 0x10000227, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 492 | `0x44c97a` | **CAST** | `(unique, 0x10000294, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x44c980` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000118, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 494 | `0x44c98b` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 495 | `0x44c98b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x44c98e` | **CBRANCH** | `` | `(ram, 0x44c9a5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x44c990` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 498 | `0x44c992` | **CBRANCH** | `` | `(ram, 0x44c999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x44c994` | **PTRSUB** | `(unique, 0x100002a4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 500 | `0x44c994` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x44c999` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 502 | `0x44c999` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 503 | `0x44c99b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 504 | `0x44c99b` | **FLOAT_SUB** | `(unique, 0x10000128, 4)` | `(unique, 0xa900, 4), (unique, 0x100002a8, 4)` | Floating-point subtraction |
| 505 | `0x44c99b` | **PTRSUB** | `(unique, 0x100001cb, 4)` | `(const, 0x0, 4), (const, 0x96c070, 4)` | Pointer subtraction or struct field offset access |
| 506 | `0x44c99b` | **INT_MULT** | `(unique, 0x1000022f, 4)` | `(ram, 0x96ea78, 4), (const, 0x36, 4)` | Integer multiplication |
| 507 | `0x44c99b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001cb, 4), (unique, 0x1000022f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 508 | `0x44c99b` | **CAST** | `(unique, 0x100002a8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x44c9a1` | **FLOAT_NEG** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 510 | `0x44c9a3` | **BRANCH** | `` | `(ram, 0x44c9b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 511 | `0x44c9a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 512 | `0x44c9a7` | **CBRANCH** | `` | `(ram, 0x44c9ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x44c9a9` | **PTRSUB** | `(unique, 0x1000029c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 514 | `0x44c9a9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x44c9ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 516 | `0x44c9ae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 517 | `0x44c9b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 518 | `0x44c9b0` | **FLOAT_SUB** | `(unique, 0x10000138, 4)` | `(unique, 0xa900, 4), (unique, 0x100002a0, 4)` | Floating-point subtraction |
| 519 | `0x44c9b0` | **PTRSUB** | `(unique, 0x100001cf, 4)` | `(const, 0x0, 4), (const, 0x96c070, 4)` | Pointer subtraction or struct field offset access |
| 520 | `0x44c9b0` | **INT_MULT** | `(unique, 0x10000237, 4)` | `(ram, 0x96ea78, 4), (const, 0x36, 4)` | Integer multiplication |
| 521 | `0x44c9b0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001cf, 4), (unique, 0x10000237, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 522 | `0x44c9b0` | **CAST** | `(unique, 0x100002a0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x44c9b6` | **MULTIEQUAL** | `(unique, 0x10000130, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000138, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 524 | `0x44c9be` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000130, 4), (const, 0x42200000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 525 | `0x44c9c1` | **CBRANCH** | `` | `(ram, 0x44ca28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x44c9c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 527 | `0x44c9c5` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 528 | `0x44c9c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x44c9c8` | **CBRANCH** | `` | `(ram, 0x44c9cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x44c9ca` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 531 | `0x44c9cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x44c9cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x44c9cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x44c9d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 535 | `0x44c9d2` | **FLOAT_SUB** | `(unique, 0x10000150, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b4, 4)` | Floating-point subtraction |
| 536 | `0x44c9d2` | **PTRSUB** | `(unique, 0x100001d3, 4)` | `(const, 0x0, 4), (const, 0x96c078, 4)` | Pointer subtraction or struct field offset access |
| 537 | `0x44c9d2` | **INT_MULT** | `(unique, 0x1000023f, 4)` | `(ram, 0x96ea78, 4), (const, 0x36, 4)` | Integer multiplication |
| 538 | `0x44c9d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d3, 4), (unique, 0x1000023f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 539 | `0x44c9d2` | **CAST** | `(unique, 0x100002b0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 540 | `0x44c9d2` | **CAST** | `(unique, 0x100002b4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x44c9d8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000150, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 542 | `0x44c9e3` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 543 | `0x44c9e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x44c9e6` | **CBRANCH** | `` | `(ram, 0x44c9fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x44c9e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 546 | `0x44c9ea` | **CBRANCH** | `` | `(ram, 0x44c9f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x44c9ec` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 548 | `0x44c9f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x44c9f1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x44c9f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x44c9f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 552 | `0x44c9f4` | **FLOAT_SUB** | `(unique, 0x10000160, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002c8, 4)` | Floating-point subtraction |
| 553 | `0x44c9f4` | **PTRSUB** | `(unique, 0x100001d7, 4)` | `(const, 0x0, 4), (const, 0x96c078, 4)` | Pointer subtraction or struct field offset access |
| 554 | `0x44c9f4` | **INT_MULT** | `(unique, 0x10000247, 4)` | `(ram, 0x96ea78, 4), (const, 0x36, 4)` | Integer multiplication |
| 555 | `0x44c9f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d7, 4), (unique, 0x10000247, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 556 | `0x44c9f4` | **CAST** | `(unique, 0x100002c4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 557 | `0x44c9f4` | **CAST** | `(unique, 0x100002c8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x44c9fa` | **FLOAT_NEG** | `(unique, 0x10000164, 4)` | `(unique, 0x10000160, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 559 | `0x44c9fc` | **BRANCH** | `` | `(ram, 0x44ca10, 1)` | Unconditional jump to target address |
| | | | | | |
| 560 | `0x44c9fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 561 | `0x44ca00` | **CBRANCH** | `` | `(ram, 0x44ca07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x44ca02` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 563 | `0x44ca07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x44ca07` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x44ca07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 566 | `0x44ca0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 567 | `0x44ca0a` | **FLOAT_SUB** | `(unique, 0x10000170, 4)` | `(unique, 0x100002bc, 4), (unique, 0x100002c0, 4)` | Floating-point subtraction |
| 568 | `0x44ca0a` | **PTRSUB** | `(unique, 0x100001db, 4)` | `(const, 0x0, 4), (const, 0x96c078, 4)` | Pointer subtraction or struct field offset access |
| 569 | `0x44ca0a` | **INT_MULT** | `(unique, 0x1000024f, 4)` | `(ram, 0x96ea78, 4), (const, 0x36, 4)` | Integer multiplication |
| 570 | `0x44ca0a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001db, 4), (unique, 0x1000024f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 571 | `0x44ca0a` | **CAST** | `(unique, 0x100002bc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 572 | `0x44ca0a` | **CAST** | `(unique, 0x100002c0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x44ca10` | **MULTIEQUAL** | `(unique, 0x10000168, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000170, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 574 | `0x44ca18` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000168, 4), (const, 0x42200000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 575 | `0x44ca1b` | **CBRANCH** | `` | `(ram, 0x44ca28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x44ca33` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 577 | `0x44ca33` | **COPY** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4)` | Direct copy/assignment of a value |
| 578 | `0x44ca33` | **MULTIEQUAL** | `(ram, 0x96bfd8, 4)` | `(ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4), (ram, 0x96bfd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x44ca33` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 580 | `0x44ca33` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x44ca33` | **COPY** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4)` | Direct copy/assignment of a value |
| 582 | `0x44ca33` | **MULTIEQUAL** | `(ram, 0x96ea78, 4)` | `(ram, 0x96ea78, 4), (ram, 0x96ea78, 4), (ram, 0x96ea78, 4...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x44ca33` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 584 | `0x44ca33` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x44ca33` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 586 | `0x44ca33` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x44ca33` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 588 | `0x44ca33` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x44ca33` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 590 | `0x44ca33` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x44ca33` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 592 | `0x44ca33` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x44ca33` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 594 | `0x44ca33` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESS** | Floating-point less-than |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
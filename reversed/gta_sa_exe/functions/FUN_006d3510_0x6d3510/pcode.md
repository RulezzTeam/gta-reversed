# P-code Listing: `FUN_006d3510`

> **Function:** `FUN_006d3510` | **Entry:** `0x6d3510` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0059c080` | `0x59c080` | — | [method.md](../FUN_0059c080_0x59c080/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `FUN_0074a490` | `0x74a490` | — | [method.md](../FUN_0074a490_0x74a490/method.md) | No |
| `FUN_007f0b00` | `0x7f0b00` | — | [method.md](../FUN_007f0b00_0x7f0b00/method.md) | No |
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |
| `FUN_00732290` | `0x732290` | — | [method.md](../FUN_00732290_0x732290/method.md) | No |
| `FUN_007322b0` | `0x7322b0` | — | [method.md](../FUN_007322b0_0x7322b0/method.md) | No |
| `FUN_0074c790` | `0x74c790` | — | [method.md](../FUN_0074c790_0x74c790/method.md) | No |
| `FUN_007328a0` | `0x7328a0` | — | [method.md](../FUN_007328a0_0x7328a0/method.md) | No |
| `FUN_004c88f0` | `0x4c88f0` | — | [method.md](../FUN_004c88f0_0x4c88f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3517` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6d351d` | **CBRANCH** | `` | `(ram, 0x6d3526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6d351f` | **COPY** | `(ram, 0xa9b0b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6d3526` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x6d352b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x6d3532` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 6 | `0x6d3532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6d3532` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x6d3532` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6d3532` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6d3532` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6d3532` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6d3532` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6d3532` | **COPY** | `(unique, 0x10000113, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 14 | `0x6d3532` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6d353b` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x6d353b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6d353b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6d3542` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 19 | `0x6d3549` | **CALL** | `` | `(ram, 0x59c080, 8), (register, 0x1c, 4)` | Direct function call |
| 20 | `0x6d3549` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6d3549` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6d3549` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6d3549` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6d3549` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x6d354e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000113, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x6d3551` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 27 | `0x6d3551` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6d3554` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x6d3554` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6d3556` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6d3556` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x6d3559` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 33 | `0x6d3559` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x6d3559` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6d3559` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6d355c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x6d355c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x6d3560` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 39 | `0x6d3560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 40 | `0x6d3560` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6d3560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6d3563` | **CALL** | `` | `(ram, 0x7f18a0, 8), (register, 0x1c, 4)` | Direct function call |
| 43 | `0x6d3563` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6d3563` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6d3563` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6d3563` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6d3563` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x6d356c` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 49 | `0x6d356c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x6d356c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6d3571` | **CALL** | `` | `(ram, 0x74a490, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 52 | `0x6d3571` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6d3571` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6d3571` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6d3571` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6d3571` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x6d3580` | **CALL** | `` | `(ram, 0x7f0b00, 8), (stack, 0xc, 4), (unique, 0x17200, 4)` | Direct function call |
| 58 | `0x6d3580` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6d3580` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6d3580` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6d3580` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6d3580` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x6d358a` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 64 | `0x6d358a` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6d358a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6d358a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6d358a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6d358a` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x6d3593` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x6d3595` | **CBRANCH** | `` | `(ram, 0x6d359b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x6d3597` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x6d3599` | **BRANCH** | `` | `(ram, 0x6d359d, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x6d359b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x6d359d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x6d359e` | **CALL** | `` | `(ram, 0x732290, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 76 | `0x6d359e` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6d359e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6d359e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6d359e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6d359e` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x6d35ac` | **CALL** | `` | `(ram, 0x7322b0, 8), (register, 0x0, 4), (const, 0x800, 4)` | Direct function call |
| 82 | `0x6d35ac` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6d35ac` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6d35ac` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6d35ac` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6d35ac` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x6d35b7` | **CALL** | `` | `(ram, 0x7322b0, 8), (register, 0x0, 4), (const, 0x400, 4)` | Direct function call |
| 88 | `0x6d35b7` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6d35b7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6d35b7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6d35b7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6d35b7` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x6d35bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x6d35c1` | **INT_AND** | `(unique, 0x10000133, 4)` | `(unique, 0x1000012f, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 95 | `0x6d35c1` | **CAST** | `(unique, 0x1000012f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 96 | `0x6d35c1` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6d35c6` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 98 | `0x6d35c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x6d35c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6d35cf` | **CALL** | `` | `(ram, 0x74c790, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 101 | `0x6d35cf` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6d35cf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6d35cf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6d35cf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6d35cf` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6d35cf` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4), (const, 0x4c77c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x6d35d4` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 108 | `0x6d35db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x6d35dd` | **CBRANCH** | `` | `(ram, 0x6d35f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x6d35e5` | **CALL** | `` | `(ram, 0x7328a0, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 111 | `0x6d35e5` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6d35e5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6d35e5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6d35e5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6d35e5` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6d35e5` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0x733f80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x6d35ed` | **CALL** | `` | `(ram, 0x7322b0, 8), (register, 0x0, 4), (const, 0x40, 4)` | Direct function call |
| 118 | `0x6d35ed` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6d35ed` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6d35ed` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6d35ed` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6d35ed` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x6d35f5` | **BRANCH** | `` | `(ram, 0x6d3605, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x6d35fd` | **CALL** | `` | `(ram, 0x7328a0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 125 | `0x6d35fd` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6d35fd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6d35fd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6d35fd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6d35fd` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6d35fd` | **PTRSUB** | `(unique, 0x100000ff, 4)` | `(const, 0x0, 4), (const, 0x733240, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x6d3605` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6d3605` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6d3605` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6d3605` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6d3605` | **MULTIEQUAL** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (stack, 0x10, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x6d3608` | **CALL** | `` | `(ram, 0x4c88f0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 137 | `0x6d3608` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6d3608` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6d3608` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6d3608` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6d3608` | **INDIRECT** | `(stack, 0x10, 1)` | `(stack, 0x10, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x6d3611` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x6d3615` | **COPY** | `(ram, 0xa9b0b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x6d3620` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x6d3620` | **COPY** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00573ee0`

> **Function:** `FUN_00573ee0` | **Entry:** `0x573ee0` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_007193a0` | `0x7193a0` | — | [method.md](../FUN_007193a0_0x7193a0/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| char * | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573ee0` | **SUBPIECE** | `(stack, 0x18, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x573ee4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x573eec` | **CBRANCH** | `` | `(ram, 0x573efc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x573eee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x573ef4` | **CALL** | `` | `(ram, 0x727b60, 8), (stack, 0x4, 4), (unique, 0x7600, 4)` | Direct function call |
| 5 | `0x573ef4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x573ef4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x573ef4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x573ef4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x573efc` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x573efc` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x573efc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x573efc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x573f00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x573f02` | **CBRANCH** | `` | `(ram, 0x574009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x573f08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 16 | `0x573f08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x573f0b` | **CBRANCH** | `` | `(ram, 0x574009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x573f11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x573f11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x573f15` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0x573f15` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x573f15` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x573f15` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x573f15` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x573f22` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0xe1, 1), (stack, 0xc, 1)` | Integer subtraction |
| | | | | | |
| 26 | `0x573f33` | **CALL** | `(unique, 0x10000140, 4)` | `(ram, 0x7170c0, 8), (register, 0x0, 1), (register, 0x0, 1...` | Direct function call |
| 27 | `0x573f33` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x573f33` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x573f33` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x573f33` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x573f33` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x573f38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x573f3b` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 34 | `0x573f3b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x573f3b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x573f3b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x573f3b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x573f52` | **CALL** | `(unique, 0x10000144, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 39 | `0x573f52` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x573f52` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x573f52` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x573f52` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x573f52` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x573f57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x573f5a` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 46 | `0x573f5a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x573f5a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x573f5a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x573f5a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x573f61` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 51 | `0x573f61` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x573f61` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x573f61` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x573f61` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x573f68` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 56 | `0x573f68` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x573f68` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x573f68` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x573f68` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x573f6f` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x0, 4)` | Direct function call |
| 61 | `0x573f6f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x573f6f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x573f6f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x573f6f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x573f74` | **INT2FLOAT** | `(unique, 0x100000e0, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 66 | `0x573f7d` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000e0, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x573f83` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x573f8d` | **INT2FLOAT** | `(unique, 0x100000ec, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 69 | `0x573f93` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000ec, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x573f9c` | **CALL** | `` | `(ram, 0x7193a0, 8), (unique, 0x100000e8, 4), (unique, 0x1...` | Direct function call |
| 71 | `0x573f9c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x573f9c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x573f9c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x573f9c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x573fa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x573fa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x573fa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x573fa4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 79 | `0x573fa4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x573faf` | **CBRANCH** | `` | `(ram, 0x573fba, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x573fb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x573fb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x573fb8` | **BRANCH** | `` | `(ram, 0x573fc1, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x573fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x573fba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x573fc1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x573fc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0x8, 4)` | Direct function call |
| 88 | `0x573fc7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x573fc7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x573fc7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x573fc7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x573fcc` | **INT2FLOAT** | `(unique, 0x10000108, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 93 | `0x573fd6` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000108, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x573fdc` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x573fe2` | **FLOAT_SUB** | `(unique, 0x100000fc, 4)` | `(stack, 0x14, 4), (unique, 0x100000f8, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x573fea` | **INT2FLOAT** | `(unique, 0x10000124, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 97 | `0x573ff0` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0x10000124, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x573ff6` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0x10000110, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x573ffc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 100 | `0x573ffc` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x574001` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000118, 4), (unique, 0x1...` | Direct function call |
| 102 | `0x574001` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x574001` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x574001` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x574001` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x574009` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x574009` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x57400b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 109 | `0x57400b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 110 | `0x57400b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
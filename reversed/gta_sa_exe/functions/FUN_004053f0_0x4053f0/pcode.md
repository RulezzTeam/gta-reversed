# P-code Listing: `FUN_004053f0`

> **Function:** `FUN_004053f0` | **Entry:** `0x4053f0` | **Total ops:** 153

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00404700` | `0x404700` | — | [method.md](../FUN_00404700_0x404700/method.md) | No |
| `FUN_004042d0` | `0x4042d0` | — | [method.md](../FUN_004042d0_0x4042d0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_0050ae20` | `0x50ae20` | — | [method.md](../FUN_0050ae20_0x50ae20/method.md) | No |
| `FUN_00579330` | `0x579330` | — | [method.md](../FUN_00579330_0x579330/method.md) | No |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4053f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9654b0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4053fa` | **CBRANCH** | `` | `(ram, 0x405519, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x405402` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x405402` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x405402` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x405402` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x40540a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x40540c` | **CBRANCH** | `` | `(ram, 0x40541e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x40540c` | **COPY** | `(unique, 0x100000de, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x405410` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x405410` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x405410` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x405410` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x405415` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 14 | `0x405415` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x405415` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x405415` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x40541c` | **BRANCH** | `` | `(ram, 0x405423, 1)` | Unconditional jump to target address |
| 18 | `0x40541c` | **COPY** | `(unique, 0x100000da, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x405423` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| 20 | `0x405423` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000de, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x405423` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x405423` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x405423` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x405429` | **CBRANCH** | `` | `(ram, 0x405519, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x40543a` | **CALL** | `` | `(ram, 0x404700, 8), (stack, 0x4, 4), (const, 0xffffffff, 4)` | Direct function call |
| 26 | `0x40543a` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x40543a` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x40543a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x405447` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x40544c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x405451` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x9601f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x405456` | **BRANCH** | `` | `(ram, 0x405460, 1)` | Unconditional jump to target address |
| 33 | `0x405456` | **COPY** | `(unique, 0x100000d6, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x405460` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x405460` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d6, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x405460` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x405460` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x405460` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x405460` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x405460` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x405460` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x405460` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x405463` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 44 | `0x405463` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 45 | `0x405463` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 46 | `0x405463` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x405467` | **CBRANCH** | `` | `(ram, 0x405502, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 48 | `0x405467` | **COPY** | `(unique, 0x100000c2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x40546d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x40546f` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 51 | `0x40546f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x405471` | **CBRANCH** | `` | `(ram, 0x405502, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x405471` | **COPY** | `(unique, 0x100000c6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x405477` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Integer addition |
| 55 | `0x405477` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x405477` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x40547a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x40547c` | **CBRANCH** | `` | `(ram, 0x405502, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x40547c` | **COPY** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x405482` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x18, 4), (const, 0x2e, 4)` | Integer addition |
| 61 | `0x405482` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x405482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x405485` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x405487` | **CBRANCH** | `` | `(ram, 0x405502, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x405487` | **COPY** | `(unique, 0x100000ce, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x40548d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x40548f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x40548f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x405497` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x4054a6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4042d0, 8), (unique, 0x7600, 4), (const, 0xc33e00...` | Direct function call |
| 71 | `0x4054a6` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4054a6` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4054a6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4054a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4054a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x4054ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x4054ad` | **CBRANCH** | `` | `(ram, 0x4054f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4054af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 79 | `0x4054af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x4054b3` | **CBRANCH** | `` | `(ram, 0x4054f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4054b5` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x62a7, 4)` | Integer addition |
| | | | | | |
| 82 | `0x4054be` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x6800, 4), (const, 0x18, 4)` | Direct function call |
| 83 | `0x4054be` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4054be` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4054be` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4054be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4054be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x4054cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae20, 8)` | Direct function call |
| 89 | `0x4054cb` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4054cb` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4054cb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4054cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4054cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x4054d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x4054d2` | **CBRANCH** | `` | `(ram, 0x4054e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4054e0` | **CALL** | `` | `(ram, 0x579330, 8), (unique, 0x100000b1, 4), (const, 0x0,...` | Direct function call |
| 97 | `0x4054e0` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4054e0` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4054e0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4054e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4054e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4054e0` | **COPY** | `(unique, 0x100000b1, 4)` | `(const, 0x858a18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4054e5` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| 104 | `0x4054e5` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4054e5` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4054e5` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4054e5` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4054e5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4054e5` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4054e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4054e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4054e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4054e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x4054ec` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x1, 4)` | Direct function call |
| 115 | `0x4054ec` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4054ec` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4054ec` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4054ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4054ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x4054f4` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 121 | `0x4054f4` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4054f4` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4054f4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4054f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4054f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x4054f9` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(register, 0x18, 4), (const, 0x2e, 4)` | Integer addition |
| 127 | `0x4054f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x4054f9` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4054f9` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x4054f9` | **INDIRECT** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4054f9` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4054f9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4054f9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4054f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4054fd` | **COPY** | `(unique, 0x100000d2, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x405502` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x405502` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000c6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x405502` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x405502` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x405502` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x405505` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 142 | `0x405506` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 143 | `0x40550f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000f6, 4), (const, 0x9615dc, 4)` | Signed integer less-than (<) |
| 144 | `0x40550f` | **CBRANCH** | `` | `(ram, 0x405460, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 145 | `0x40550f` | **CAST** | `(unique, 0x100000f6, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x405519` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x405519` | **MULTIEQUAL** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1), (ram, 0x9654b0, 1), (ram, 0x9654b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x405519` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x40551c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 150 | `0x40551c` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| 151 | `0x40551c` | **COPY** | `(ram, 0x9654b0, 1)` | `(ram, 0x9654b0, 1)` | Direct copy/assignment of a value |
| 152 | `0x40551c` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
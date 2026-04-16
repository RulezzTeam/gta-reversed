# P-code Listing: `FUN_006fc180`

> **Function:** `FUN_006fc180` | **Entry:** `0x6fc180` | **Total ops:** 376

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| char | char | — |
| ushort | ushort | — |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc189` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6fc18c` | **CBRANCH** | `` | `(ram, 0x6fc1d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6fc18e` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x6fc18e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x6fc18e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6fc191` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x6fc193` | **CBRANCH** | `` | `(ram, 0x6fc1a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6fc197` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 8 | `0x6fc197` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6fc197` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x6fc19c` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x6fc19c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6fc19c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6fc1a3` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 14 | `0x6fc1a3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6fc1a3` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x6fc1a8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6fc1a8` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (ram, 0xc3e038, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x6fc1ac` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x6fc1ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6fc1ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6fc1b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x6fc1b6` | **CALL** | `(unique, 0x10000291, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 23 | `0x6fc1b6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6fc1b6` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6fc1b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6fc1bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x6fc1bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6fc1bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6fc1c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6fc1c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6fc1d2` | **BRANCH** | `` | `(ram, 0x6fc1ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x6fc1da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x6fc1dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6fc1dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x6fc1df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6fc1df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x6fc1ee` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x6fc1ee` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (ram, 0xc3e038, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6fc1ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6fc1ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6fc1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x6fc1f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x6fc1f6` | **CBRANCH** | `` | `(ram, 0x6fc203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x6fc1f8` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 45 | `0x6fc1f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6fc201` | **BRANCH** | `` | `(ram, 0x6fc20e, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x6fc208` | **PTRSUB** | `(unique, 0x10000295, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x6fc208` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6fc20e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x6fc20e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6fc20e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6fc211` | **FLOAT_SUB** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x6fc215` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6fc215` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x6fc218` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 56 | `0x6fc21c` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x100000a1, 4), (unique, 0x10000049, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x6fc21e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x6fc220` | **FLOAT_SUB** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x6fc224` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x6fc226` | **FLOAT_SUB** | `(unique, 0x10000095, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x6fc22a` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000089, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x6fc22c` | **FLOAT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000051, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x6fc232` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x6fc236` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000071, 4), (unique, 0x10000065, 4)` | Floating-point less-than |
| | | | | | |
| 65 | `0x6fc23d` | **CBRANCH** | `` | `(ram, 0x6fc4bb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6fc248` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x40, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x6fc24a` | **CBRANCH** | `` | `(ram, 0x6fc2d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6fc250` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x6fc252` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 70 | `0x6fc252` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6fc255` | **CBRANCH** | `` | `(ram, 0x6fc25c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6fc257` | **PTRSUB** | `(unique, 0x100002a1, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x6fc257` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6fc25c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 75 | `0x6fc25c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x6fc25e` | **FLOAT_SUB** | `(unique, 0x100000b9, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 77 | `0x6fc262` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x6fc262` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x6fc265` | **FLOAT_SUB** | `(unique, 0x1000013d, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 80 | `0x6fc269` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x6fc269` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x6fc26c` | **FLOAT_SUB** | `(unique, 0x10000115, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x6fc272` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000115, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x6fc276` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0x1000013d, 4), (unique, 0x1000013d, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x6fc278` | **FLOAT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x10000129, 4), (unique, 0x1000010d, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x6fc27c` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000b9, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x6fc27e` | **FLOAT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d9, 4), (unique, 0x10000105, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x6fc280` | **FLOAT_SQRT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000dd, 4)` | Floating-point square root |
| | | | | | |
| 89 | `0x6fc28c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e5, 4), (const, 0x420c0000, 4)` | Floating-point less-than |
| | | | | | |
| 90 | `0x6fc297` | **CBRANCH** | `` | `(ram, 0x6fc4ba, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x6fc2a1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e5, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| | | | | | |
| 92 | `0x6fc2ac` | **CBRANCH** | `` | `(ram, 0x6fc2d6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x6fc2cb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 94 | `0x6fc2cb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6fc2cb` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x6fc2d4` | **BRANCH** | `` | `(ram, 0x6fc2da, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x6fc2da` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x6fc2da` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (ram, 0xc3e038, 4), (ram, 0xc3e038, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6fc2da` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(register, 0x0, 1), (stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x6fc2de` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x6fc2e0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| 102 | `0x6fc2e0` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x6fc2e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x6fc2e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 105 | `0x6fc2e6` | **PTRSUB** | `(unique, 0x100001b7, 4)` | `(const, 0x0, 4), (const, 0xc3e064, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x6fc2e6` | **INT_MULT** | `(unique, 0x10000257, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Integer multiplication |
| 107 | `0x6fc2e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b7, 4), (unique, 0x10000257, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x6fc2ec` | **CBRANCH** | `` | `(ram, 0x6fc2f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x6fc2ee` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 110 | `0x6fc2ef` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x40, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 111 | `0x6fc2f3` | **CBRANCH** | `` | `(ram, 0x6fc2e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x6fc2f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x40, 2)` | Integer equality comparison (==) |
| 113 | `0x6fc2f5` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x6fc2fb` | **CBRANCH** | `` | `(ram, 0x6fc470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x6fc301` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x6fc303` | **CBRANCH** | `` | `(ram, 0x6fc4ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x6fc309` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x6fc30b` | **BRANCH** | `` | `(ram, 0x6fc310, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x6fc310` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| 120 | `0x6fc310` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x6fc316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x6fc316` | **PTRSUB** | `(unique, 0x100001bb, 4)` | `(const, 0x0, 4), (const, 0xc3e064, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x6fc316` | **INT_MULT** | `(unique, 0x1000025f, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer multiplication |
| 124 | `0x6fc316` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001bb, 4), (unique, 0x1000025f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x6fc31c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x6fc31e` | **CBRANCH** | `` | `(ram, 0x6fc327, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x6fc320` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 128 | `0x6fc321` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x40, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 129 | `0x6fc325` | **CBRANCH** | `` | `(ram, 0x6fc310, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x6fc327` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x40, 2)` | Integer equality comparison (==) |
| 131 | `0x6fc327` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x6fc32b` | **CBRANCH** | `` | `(ram, 0x6fc4ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x6fc335` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 134 | `0x6fc338` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 135 | `0x6fc33b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x6fc33d` | **CBRANCH** | `` | `(ram, 0x6fc348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x6fc33f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ef, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x6fc33f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x6fc33f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6fc33f` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6fc33f` | **PTRSUB** | `(unique, 0x100001ef, 4)` | `(const, 0x0, 4), (const, 0xc3e088, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x6fc346` | **BRANCH** | `` | `(ram, 0x6fc34f, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x6fc348` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f3, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6fc348` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 145 | `0x6fc348` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6fc348` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6fc348` | **PTRSUB** | `(unique, 0x100001f3, 4)` | `(const, 0x0, 4), (const, 0xc3e088, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x6fc34f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000207, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6fc34f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x6fc34f` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 151 | `0x6fc34f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 152 | `0x6fc34f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6fc34f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6fc34f` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6fc34f` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (ram, 0xc3e038, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6fc34f` | **PTRSUB** | `(unique, 0x10000207, 4)` | `(const, 0x0, 4), (const, 0xc3e08c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x6fc356` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000217, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x6fc356` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x6fc356` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 160 | `0x6fc356` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 161 | `0x6fc356` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6fc356` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6fc356` | **PTRSUB** | `(unique, 0x10000217, 4)` | `(const, 0x0, 4), (const, 0xc3e08e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x6fc362` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc3e038, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 165 | `0x6fc363` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000213, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x6fc363` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 167 | `0x6fc363` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6fc363` | **PTRSUB** | `(unique, 0x10000213, 4)` | `(const, 0x0, 4), (const, 0xc3e08d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x6fc369` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 170 | `0x6fc369` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6fc369` | **PTRSUB** | `(unique, 0x100001bf, 4)` | `(const, 0x0, 4), (const, 0xc3e064, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x6fc369` | **INT_MULT** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer multiplication |
| 173 | `0x6fc369` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001bf, 4), (unique, 0x10000267, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x6fc374` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6fc374` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6fc374` | **MULTIEQUAL** | `(ram, 0xc3e038, 4)` | `(register, 0x0, 4), (ram, 0xc3e038, 4), (ram, 0xc3e038, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x6fc378` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001df, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x6fc378` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 1)` | Store value to memory address |
| 179 | `0x6fc378` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6fc378` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6fc378` | **PTRSUB** | `(unique, 0x100001df, 4)` | `(const, 0x0, 4), (const, 0xc3e084, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x6fc382` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e3, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x6fc382` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 1)` | Store value to memory address |
| 184 | `0x6fc382` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6fc382` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6fc382` | **PTRSUB** | `(unique, 0x100001e3, 4)` | `(const, 0x0, 4), (const, 0xc3e085, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x6fc38c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e7, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x6fc38c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 1)` | Store value to memory address |
| 189 | `0x6fc38c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6fc38c` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6fc38c` | **PTRSUB** | `(unique, 0x100001e7, 4)` | `(const, 0x0, 4), (const, 0xc3e086, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x6fc396` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6fc396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 1)` | Store value to memory address |
| 194 | `0x6fc396` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6fc396` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6fc396` | **PTRSUB** | `(unique, 0x100001eb, 4)` | `(const, 0x0, 4), (const, 0xc3e087, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x6fc39c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 198 | `0x6fc39f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ab, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x6fc39f` | **PTRSUB** | `(unique, 0x100001ab, 4)` | `(const, 0x0, 4), (const, 0xc3e058, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x6fc3a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a5, 4), (unique, 0x17...` | Store value to memory address |
| 201 | `0x6fc3a5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6fc3a5` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6fc3a5` | **CAST** | `(unique, 0x100002a5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x6fc3a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x6fc3a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x6fc3aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x6fc3aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a9, 4), (unique, 0x17...` | Store value to memory address |
| 208 | `0x6fc3aa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6fc3aa` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6fc3aa` | **PTRSUB** | `(unique, 0x100001af, 4)` | `(const, 0x0, 4), (const, 0xc3e05c, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x6fc3aa` | **CAST** | `(unique, 0x100002a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6fc3ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x6fc3ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x6fc3b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x6fc3b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ad, 4), (unique, 0x17...` | Store value to memory address |
| 216 | `0x6fc3b0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6fc3b0` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6fc3b0` | **PTRSUB** | `(unique, 0x100001b3, 4)` | `(const, 0x0, 4), (const, 0xc3e060, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x6fc3b0` | **CAST** | `(unique, 0x100002ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6fc3b7` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002b1, 4), (register, 0x4, 4)` | Integer addition |
| 221 | `0x6fc3b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 4)` | Store value to memory address |
| 222 | `0x6fc3b7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6fc3b7` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6fc3b7` | **PTRSUB** | `(unique, 0x100001cb, 4)` | `(const, 0x0, 4), (const, 0xc3e06c, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x6fc3b7` | **CAST** | `(unique, 0x100002b1, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| 226 | `0x6fc3b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6fc3c1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001cf, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x6fc3c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b9, 4), (stack, 0x3c, 4)` | Store value to memory address |
| 229 | `0x6fc3c1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6fc3c1` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6fc3c1` | **PTRSUB** | `(unique, 0x100001cf, 4)` | `(const, 0x0, 4), (const, 0xc3e070, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x6fc3c1` | **CAST** | `(unique, 0x100002b9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x6fc3cb` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x100002bd, 4), (register, 0x4, 4)` | Integer addition |
| 234 | `0x6fc3cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 4)` | Store value to memory address |
| 235 | `0x6fc3cb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6fc3cb` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6fc3cb` | **PTRSUB** | `(unique, 0x100001d3, 4)` | `(const, 0x0, 4), (const, 0xc3e074, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x6fc3cb` | **CAST** | `(unique, 0x100002bd, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| 239 | `0x6fc3cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6fc3d5` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002c5, 4), (register, 0x4, 4)` | Integer addition |
| 241 | `0x6fc3d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x28, 4)` | Store value to memory address |
| 242 | `0x6fc3d5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6fc3d5` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6fc3d5` | **PTRSUB** | `(unique, 0x100001c7, 4)` | `(const, 0x0, 4), (const, 0xc3e068, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x6fc3d5` | **CAST** | `(unique, 0x100002c5, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| 246 | `0x6fc3d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6fc3df` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ff, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 248 | `0x6fc3df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x2c, 1)` | Store value to memory address |
| 249 | `0x6fc3df` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6fc3df` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6fc3df` | **PTRSUB** | `(unique, 0x100001ff, 4)` | `(const, 0x0, 4), (const, 0xc3e08a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x6fc3e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000203, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x6fc3e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x30, 1)` | Store value to memory address |
| 254 | `0x6fc3e9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6fc3e9` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6fc3e9` | **PTRSUB** | `(unique, 0x10000203, 4)` | `(const, 0x0, 4), (const, 0xc3e08b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x6fc3ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x6fc3ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 259 | `0x6fc3ef` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(const, 0x0, 4), (const, 0xc3e08c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x6fc3f5` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (stack, 0x34, 1)` | Bitwise exclusive OR |
| | | | | | |
| 261 | `0x6fc3f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001fb, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 262 | `0x6fc3f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 263 | `0x6fc3f9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6fc3f9` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6fc3f9` | **PTRSUB** | `(unique, 0x100001fb, 4)` | `(const, 0x0, 4), (const, 0xc3e089, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x6fc3ff` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 267 | `0x6fc401` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 268 | `0x6fc401` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x6fc401` | **INT_XOR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| 270 | `0x6fc401` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 271 | `0x6fc401` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6fc401` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6fc401` | **PTRSUB** | `(unique, 0x1000020f, 4)` | `(const, 0x0, 4), (const, 0xc3e08c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x6fc40b` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x100002cd, 4), (register, 0x4, 4)` | Integer addition |
| 275 | `0x6fc40b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x44, 4)` | Store value to memory address |
| 276 | `0x6fc40b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6fc40b` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6fc40b` | **PTRSUB** | `(unique, 0x100001d7, 4)` | `(const, 0x0, 4), (const, 0xc3e078, 4)` | Pointer subtraction or struct field offset access |
| 279 | `0x6fc40b` | **CAST** | `(unique, 0x100002cd, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| 280 | `0x6fc40b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x6fc415` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001db, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 282 | `0x6fc415` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d5, 4), (stack, 0x4c, 4)` | Store value to memory address |
| 283 | `0x6fc415` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6fc415` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6fc415` | **PTRSUB** | `(unique, 0x100001db, 4)` | `(const, 0x0, 4), (const, 0xc3e080, 4)` | Pointer subtraction or struct field offset access |
| 286 | `0x6fc415` | **CAST** | `(unique, 0x100002d5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x6fc422` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0x54, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 288 | `0x6fc428` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 289 | `0x6fc42b` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0x50, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 290 | `0x6fc42e` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 291 | `0x6fc430` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x6fc430` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x6fc430` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(const, 0x0, 4), (const, 0xc3e08e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x6fc436` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 295 | `0x6fc438` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf4, 1)` | Bitwise AND |
| | | | | | |
| 296 | `0x6fc43b` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 297 | `0x6fc441` | **INT_AND** | `(register, 0xc, 1)` | `(stack, 0x40, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 298 | `0x6fc444` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 299 | `0x6fc446` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x6fc448` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021f, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x6fc448` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 302 | `0x6fc448` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6fc448` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6fc448` | **PTRSUB** | `(unique, 0x1000021f, 4)` | `(const, 0x0, 4), (const, 0xc3e08e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x6fc44e` | **CBRANCH** | `` | `(ram, 0x6fc4a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x6fc450` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 307 | `0x6fc452` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000223, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x6fc452` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 309 | `0x6fc452` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6fc452` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6fc452` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(const, 0x0, 4), (const, 0xc3e08e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x6fc458` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x100002d9, 4), (register, 0x4, 4)` | Integer addition |
| 313 | `0x6fc458` | **PTRSUB** | `(unique, 0x1000022b, 4)` | `(const, 0x0, 4), (const, 0xc3e090, 4)` | Pointer subtraction or struct field offset access |
| 314 | `0x6fc458` | **CAST** | `(unique, 0x100002d9, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| 315 | `0x6fc458` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x6fc461` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 317 | `0x6fc461` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6fc461` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x6fc463` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 320 | `0x6fc463` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6fc463` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x6fc46f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 323 | `0x6fc46f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 324 | `0x6fc46f` | **COPY** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x6fc470` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 326 | `0x6fc473` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 327 | `0x6fc476` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f7, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x6fc476` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x6fc476` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 330 | `0x6fc476` | **PTRSUB** | `(unique, 0x100001f7, 4)` | `(const, 0x0, 4), (const, 0xc3e088, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x6fc47d` | **CBRANCH** | `` | `(ram, 0x6fc374, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x6fc483` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 333 | `0x6fc485` | **CBRANCH** | `` | `(ram, 0x6fc374, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x6fc492` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc3e038, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 335 | `0x6fc494` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 336 | `0x6fc494` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6fc494` | **PTRSUB** | `(unique, 0x100001c3, 4)` | `(const, 0x0, 4), (const, 0xc3e064, 4)` | Pointer subtraction or struct field offset access |
| 338 | `0x6fc494` | **INT_MULT** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer multiplication |
| 339 | `0x6fc494` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c3, 4), (unique, 0x10000277, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x6fc49e` | **COPY** | `(ram, 0xc3e038, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x6fc4a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 342 | `0x6fc4a7` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 343 | `0x6fc4a7` | **COPY** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x6fc4a8` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x1000019f, 1), (register, 0xc, 1)` | Bitwise OR |
| 345 | `0x6fc4a8` | **INT_OR** | `(unique, 0x1000019f, 1)` | `(register, 0x0, 1), (unique, 0x100001aa, 1)` | Bitwise OR |
| 346 | `0x6fc4a8` | **INT_AND** | `(unique, 0x100001aa, 1)` | `(unique, 0x17000, 1), (const, 0xe4, 1)` | Bitwise AND |
| | | | | | |
| 347 | `0x6fc4aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000227, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 348 | `0x6fc4aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 349 | `0x6fc4aa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6fc4aa` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6fc4aa` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(const, 0x0, 4), (const, 0xc3e08e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 352 | `0x6fc4b0` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x100002e1, 4), (register, 0x4, 4)` | Integer addition |
| 353 | `0x6fc4b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 354 | `0x6fc4b0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6fc4b0` | **INDIRECT** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6fc4b0` | **PTRSUB** | `(unique, 0x1000022f, 4)` | `(const, 0x0, 4), (const, 0xc3e090, 4)` | Pointer subtraction or struct field offset access |
| 357 | `0x6fc4b0` | **CAST** | `(unique, 0x100002e1, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| 358 | `0x6fc4b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x6fc4bb` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 360 | `0x6fc4bb` | **COPY** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x6fc4c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 362 | `0x6fc4c1` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 363 | `0x6fc4c1` | **COPY** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4)` | Direct copy/assignment of a value |
| 364 | `0x6fc4c1` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 365 | `0x6fc4c1` | **COPY** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4)` | Direct copy/assignment of a value |
| 366 | `0x6fc4c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 367 | `0x6fc4c1` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 368 | `0x6fc4c1` | **COPY** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4)` | Direct copy/assignment of a value |
| 369 | `0x6fc4c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 370 | `0x6fc4c1` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 371 | `0x6fc4c1` | **COPY** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4)` | Direct copy/assignment of a value |
| 372 | `0x6fc4c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 373 | `0x6fc4c1` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 374 | `0x6fc4c1` | **COPY** | `(ram, 0xc3e038, 4)` | `(ram, 0xc3e038, 4)` | Direct copy/assignment of a value |
| 375 | `0x6fc4c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SQRT** | Floating-point square root |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |
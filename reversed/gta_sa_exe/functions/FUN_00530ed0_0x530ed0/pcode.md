# P-code Listing: `FUN_00530ed0`

> **Function:** `FUN_00530ed0` | **Entry:** `0x530ed0` | **Total ops:** 126

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0052f7b0` | `0x52f7b0` | — | [method.md](../FUN_0052f7b0_0x52f7b0/method.md) | No |
| `FUN_0052fab0` | `0x52fab0` | — | [method.md](../FUN_0052fab0_0x52fab0/method.md) | No |
| `FUN_0052f9e0` | `0x52f9e0` | — | [method.md](../FUN_0052f9e0_0x52f9e0/method.md) | No |
| `FUN_0052fca0` | `0x52fca0` | — | [method.md](../FUN_0052fca0_0x52fca0/method.md) | No |
| `FUN_0052fa20` | `0x52fa20` | — | [method.md](../FUN_0052fa20_0x52fa20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| bool | bool | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530ed0` | **COPY** | `(unique, 0x10000138, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x530edc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x530ee0` | **COPY** | `(unique, 0x10000065, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x530ee2` | **CBRANCH** | `` | `(ram, 0x530ee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x530ee4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x530ee7` | **CBRANCH** | `` | `(ram, 0x530ef3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x530ee9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x530eef` | **CBRANCH** | `` | `(ram, 0x530ef3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x530ef1` | **COPY** | `(unique, 0x10000064, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x530ef3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 10 | `0x530ef3` | **MULTIEQUAL** | `(unique, 0x10000063, 1)` | `(unique, 0x10000065, 1), (unique, 0x10000065, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x530ef6` | **CBRANCH** | `` | `(ram, 0x530f03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x530ef8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x530efa` | **CBRANCH** | `` | `(ram, 0x530f10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x530f00` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x530f00` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x530f03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x530f06` | **CBRANCH** | `` | `(ram, 0x530f10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x530f08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x530f0a` | **CBRANCH** | `` | `(ram, 0x531053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x530f12` | **CBRANCH** | `` | `(ram, 0x531053, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x530f1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 22 | `0x530f1b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x530f2a` | **INT_AND** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x530f2f` | **COPY** | `(unique, 0x1000012b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x530f34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 26 | `0x530f34` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x530f3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x530f3e` | **CBRANCH** | `` | `(ram, 0x530f6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x530f42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 30 | `0x530f42` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x530f4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x530f4c` | **CBRANCH** | `` | `(ram, 0x530f6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x530f4e` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 34 | `0x530f4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x530f4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 36 | `0x530f4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x530f55` | **CBRANCH** | `` | `(ram, 0x530f6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x530f57` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 39 | `0x530f57` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x530f57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 41 | `0x530f57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x530f5f` | **SUBPIECE** | `(stack, 0x9, 3)` | `(unique, 0x10000138, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x530f5f` | **PIECE** | `(stack, 0x8, 4)` | `(stack, 0x9, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 44 | `0x530f64` | **CBRANCH** | `` | `(ram, 0x530f6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x530f66` | **INT_LEFT** | `(stack, 0x8, 4)` | `(unique, 0x10000125, 4), (const, 0x8, 4)` | Left bit shift |
| 46 | `0x530f66` | **INT_ZEXT** | `(unique, 0x10000125, 4)` | `(stack, 0x9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x530f6b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x530f6b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x530f6b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x530f78` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x530f78` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x530f78` | **INT_MULT** | `(unique, 0x10000130, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 53 | `0x530f78` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000130, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x530f7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x530f83` | **CBRANCH** | `` | `(ram, 0x530fa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x530f85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x530f89` | **CBRANCH** | `` | `(ram, 0x530fa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x530f8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x530f8f` | **CBRANCH** | `` | `(ram, 0x530fa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x530f91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x530f95` | **CBRANCH** | `` | `(ram, 0x530fa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x530f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x530f9b` | **CBRANCH** | `` | `(ram, 0x530fa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x530f9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x530fa1` | **CBRANCH** | `` | `(ram, 0x530fa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x530fa3` | **COPY** | `(unique, 0x1000012a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x530fa8` | **MULTIEQUAL** | `(unique, 0x10000129, 1)` | `(unique, 0x1000012b, 1), (unique, 0x1000012a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x530fad` | **BRANCHIND** | `` | `(unique, 0x10000138, 4)` | Indirect (computed) branch; target from registe... |
| 69 | `0x530fad` | **COPY** | `(unique, 0x10000148, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x530fb6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 71 | `0x530fb6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x530fc0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 73 | `0x530fc3` | **BRANCH** | `` | `(ram, 0x530ff1, 1)` | Unconditional jump to target address |
| 74 | `0x530fc3` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x530fc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 76 | `0x530fc7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x530fd1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xd8, 4)` | Integer addition |
| | | | | | |
| 78 | `0x530fd7` | **BRANCH** | `` | `(ram, 0x530ff1, 1)` | Unconditional jump to target address |
| 79 | `0x530fd7` | **COPY** | `(unique, 0x10000140, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x530fdb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 81 | `0x530fdb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x530fe5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xa8, 4)` | Integer addition |
| | | | | | |
| 83 | `0x530feb` | **BRANCH** | `` | `(ram, 0x530ff1, 1)` | Unconditional jump to target address |
| 84 | `0x530feb` | **COPY** | `(unique, 0x1000013c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x530ff1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000013c, 4), (unique, 0x10000140, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x530ff1` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x530ff5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x530ff7` | **CBRANCH** | `` | `(ram, 0x531052, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x530ff9` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 90 | `0x530ffd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x531004` | **CBRANCH** | `` | `(ram, 0x53100d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x531006` | **CALL** | `` | `(ram, 0x52f7b0, 8), (stack, 0x4, 4), (unique, 0x10000138,...` | Direct function call |
| 93 | `0x531006` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x53100b` | **BRANCH** | `` | `(ram, 0x531039, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x53100d` | **CALL** | `` | `(ram, 0x52fab0, 8), (stack, 0x4, 4), (unique, 0x10000138,...` | Direct function call |
| 96 | `0x53100d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x53101d` | **CBRANCH** | `` | `(ram, 0x531034, 1), (unique, 0x10000129, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x53101f` | **CALL** | `` | `(ram, 0x52f9e0, 8), (stack, 0x4, 4), (unique, 0x10000138,...` | Direct function call |
| 99 | `0x53101f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x531027` | **CALL** | `` | `(ram, 0x52fca0, 8), (stack, 0x4, 4), (unique, 0x10000138,...` | Direct function call |
| 101 | `0x531027` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x531031` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x531031` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x531034` | **CALL** | `` | `(ram, 0x52fa20, 8), (stack, 0x4, 4), (unique, 0x10000138,...` | Direct function call |
| 105 | `0x531034` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x531039` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xcb0, 4)` | Integer addition |
| 107 | `0x531039` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x10000138, 4), (const, 0x8, 4)` | Integer multiplication |
| 108 | `0x531039` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 109 | `0x531039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 110 | `0x531039` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 111 | `0x531039` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x531039` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x531040` | **CBRANCH** | `` | `(ram, 0x531048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x531042` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x18, 4), (const, 0x1e, 4)` | Integer addition |
| 115 | `0x531042` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 116 | `0x531042` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x531042` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x531048` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x53104d` | **CALL** | `` | `(ram, 0x52fca0, 8), (stack, 0x4, 4), (unique, 0x10000138,...` | Direct function call |
| 120 | `0x53104d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x531053` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x531057` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 123 | `0x531057` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 124 | `0x531057` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 125 | `0x531057` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
# P-code Listing: `FUN_007e7530`

> **Function:** `FUN_007e7530` | **Entry:** `0x7e7530` | **Total ops:** 260

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d61a0` | `0x7d61a0` | — | [method.md](../FUN_007d61a0_0x7d61a0/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007decf0` | `0x7decf0` | — | [method.md](../FUN_007decf0_0x7decf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e7539` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(stack, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 1 | `0x7e7539` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x7e7539` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e7540` | **CALL** | `` | `(ram, 0x7d61a0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x7e7545` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(stack, 0x4, 4), (const, 0x123, 4)` | Integer addition |
| 5 | `0x7e7545` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x7e7545` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7e754e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7e7550` | **CBRANCH** | `` | `(ram, 0x7e75ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7e7552` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 10 | `0x7e7552` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7e7552` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 12 | `0x7e7552` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x7e7552` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7e7556` | **CBRANCH** | `` | `(ram, 0x7e757c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7e7558` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 16 | `0x7e7558` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x7e7558` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7e756e` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 19 | `0x7e7572` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Unsigned integer division |
| | | | | | |
| 20 | `0x7e7574` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 21 | `0x7e7574` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 22 | `0x7e7574` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7e757a` | **BRANCH** | `` | `(ram, 0x7e7588, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x7e757c` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 25 | `0x7e757c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x7e757c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7e7582` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 28 | `0x7e7582` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x7e7582` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7e7588` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 31 | `0x7e7588` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x7e7588` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7e7590` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(stack, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 34 | `0x7e7590` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x7e7590` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x7e7590` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x7e7590` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7e759b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x7e759b` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0x88318c, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x7e759b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ed, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x7e75a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x7e75a1` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0x8831a8, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x7e75a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f1, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7e75a7` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 45 | `0x7e75a9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x7e75a9` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 47 | `0x7e75af` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000146, 4)` | Unsigned integer division |
| 48 | `0x7e75af` | **CAST** | `(unique, 0x10000142, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 49 | `0x7e75af` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7e75b3` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(stack, 0x4, 4), (const, 0x129, 4)` | Integer addition |
| 51 | `0x7e75b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x7e75b3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x7e75b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7e75b9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 55 | `0x7e75bc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 56 | `0x7e75bf` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 57 | `0x7e75bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 58 | `0x7e75bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7e75c5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 60 | `0x7e75c8` | **BRANCH** | `` | `(ram, 0x7e75e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x7e75ca` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 62 | `0x7e75ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x7e75ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7e75d0` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 65 | `0x7e75d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x7e75d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7e75d6` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 68 | `0x7e75d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x7e75d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7e75dc` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 71 | `0x7e75dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 72 | `0x7e75dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7e75e2` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 74 | `0x7e75e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 75 | `0x7e75e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7e75e8` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 77 | `0x7e75e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7e75e8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7e75e8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7e75e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7e75eb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 82 | `0x7e75ee` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 83 | `0x7e75ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 84 | `0x7e75ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7e75f4` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(stack, 0x4, 4), (const, 0x129, 4)` | Integer addition |
| 86 | `0x7e75f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x7e75f4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x7e75f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7e75fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x7e75fa` | **INT_AND** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x7e75fd` | **CBRANCH** | `` | `(ram, 0x7e760d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x7e75ff` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(stack, 0x4, 4), (const, 0x127, 4)` | Integer addition |
| 93 | `0x7e75ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x7e75ff` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 95 | `0x7e75ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7e7606` | **CBRANCH** | `` | `(ram, 0x7e760d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7e7608` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x7e760d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x7e760f` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| 100 | `0x7e760f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x7e7615` | **CBRANCH** | `` | `(ram, 0x7e7677, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7e7617` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 103 | `0x7e7617` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x7e7617` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7e761d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x7e7620` | **CBRANCH** | `` | `(ram, 0x7e7637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x7e7624` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 108 | `0x7e7624` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x7e7624` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 110 | `0x7e7624` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7e762b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 112 | `0x7e762e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 113 | `0x7e762e` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 114 | `0x7e7635` | **BRANCH** | `` | `(ram, 0x7e7677, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x7e7637` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x7e7639` | **CBRANCH** | `` | `(ram, 0x7e7653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7e763e` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 118 | `0x7e763e` | **CBRANCH** | `` | `(ram, 0x7e7645, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7e7640` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7e7645` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 121 | `0x7e7645` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x7e7645` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 123 | `0x7e7645` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7e7645` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7e764d` | **CBRANCH** | `` | `(ram, 0x7e7677, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7e764f` | **INT_MULT** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 127 | `0x7e7651` | **BRANCH** | `` | `(ram, 0x7e7677, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x7e7653` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x7e7656` | **CBRANCH** | `` | `(ram, 0x7e7677, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7e7658` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 131 | `0x7e7658` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x7e7658` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 133 | `0x7e7658` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x7e7660` | **CBRANCH** | `` | `(ram, 0x7e7677, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7e7662` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 136 | `0x7e766e` | **INT_DIV** | `(unique, 0x100000c7, 4)` | `(unique, 0x6d00, 4), (const, 0x3, 4)` | Unsigned integer division |
| | | | | | |
| 137 | `0x7e7677` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6f00, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x7e7679` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8000, 4)` | Bitwise AND |
| 139 | `0x7e7679` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x7e767f` | **CBRANCH** | `` | `(ram, 0x7e76be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7e7681` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 142 | `0x7e7681` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x7e7681` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7e7687` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x7e768a` | **CBRANCH** | `` | `(ram, 0x7e7693, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x7e768c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7e7691` | **BRANCH** | `` | `(ram, 0x7e76be, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x7e7693` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x7e7695` | **CBRANCH** | `` | `(ram, 0x7e76a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x7e769c` | **INT_LESS** | `(unique, 0x19000, 1)` | `(const, 0x8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 151 | `0x7e769c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x19000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 152 | `0x7e769f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 153 | `0x7e76a0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 154 | `0x7e76a3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 155 | `0x7e76a6` | **BRANCH** | `` | `(ram, 0x7e76bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x7e76a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x7e76ab` | **CBRANCH** | `` | `(ram, 0x7e76be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x7e76b2` | **INT_LESS** | `(unique, 0x19000, 1)` | `(const, 0x20, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 159 | `0x7e76b2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x19000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 160 | `0x7e76b5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 161 | `0x7e76b6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| | | | | | |
| 162 | `0x7e76b9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 163 | `0x7e76be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x7e76be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7e76be` | **INT_AND** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 166 | `0x7e76c1` | **CBRANCH** | `` | `(ram, 0x7e7718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7e76c3` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(stack, 0x4, 4), (const, 0x11a, 4)` | Integer addition |
| 168 | `0x7e76c3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x7e76c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 170 | `0x7e76c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7e76cb` | **CBRANCH** | `` | `(ram, 0x7e76d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x7e76cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x7e76cf` | **CBRANCH** | `` | `(ram, 0x7e7707, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x7e76d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x7e76d3` | **CBRANCH** | `` | `(ram, 0x7e7707, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x7e76d5` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 177 | `0x7e76d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x7e76d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7e76db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x7e76de` | **CBRANCH** | `` | `(ram, 0x7e7707, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x7e76e3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000182, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 182 | `0x7e76e3` | **CBRANCH** | `` | `(ram, 0x7e76f6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 183 | `0x7e76e3` | **CAST** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7e76e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x7e76ea` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 186 | `0x7e76ed` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 187 | `0x7e76ed` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 188 | `0x7e76f4` | **BRANCH** | `` | `(ram, 0x7e7718, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x7e76f9` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x7e76fb` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x7e76fb` | **INT_2COMP** | `(unique, 0x10000073, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 192 | `0x7e76fd` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000073, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 193 | `0x7e7700` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 194 | `0x7e7705` | **BRANCH** | `` | `(ram, 0x7e7718, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x7e770c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x10, 4), (unique, 0x1000017e, 4)` | Signed integer less-than (<) |
| 196 | `0x7e770c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x19000, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x7e770c` | **CAST** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7e770f` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 199 | `0x7e7710` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| | | | | | |
| 200 | `0x7e7713` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 201 | `0x7e7718` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 202 | `0x7e7718` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x7e7718` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6f00, 4), (register, 0x4, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x7e771e` | **CBRANCH** | `` | `(ram, 0x7e7733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 205 | `0x7e771e` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x7e7724` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(stack, 0x4, 4), (const, 0x65, 4)` | Integer addition |
| 207 | `0x7e7724` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x7e7724` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 209 | `0x7e7724` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7e7727` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 211 | `0x7e7727` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x7e7727` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x7e7727` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7e772a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 215 | `0x7e772d` | **INT_SUB** | `(unique, 0x67500, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| 216 | `0x7e772d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x67500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x7e772f` | **INT_SLESSEQUAL** | `(unique, 0x18a00, 1)` | `(unique, 0x1000018e, 4), (unique, 0x10000192, 4)` | Signed integer less-than-or-equal (<=) |
| 218 | `0x7e772f` | **CBRANCH** | `` | `(ram, 0x7e7733, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 219 | `0x7e772f` | **BOOL_AND** | `(unique, 0x100000ea, 1)` | `(register, 0x206, 1), (unique, 0x18a00, 1)` | Boolean AND |
| 220 | `0x7e772f` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x7e772f` | **CAST** | `(unique, 0x1000018e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 222 | `0x7e772f` | **CAST** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7e7731` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x7e7733` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x7, 4)` | Integer addition |
| 225 | `0x7e7733` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x7e7736` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| | | | | | |
| 227 | `0x7e7739` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 228 | `0x7e773c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 229 | `0x7e773f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 230 | `0x7e7742` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 231 | `0x7e7745` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000196, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 232 | `0x7e7745` | **CAST** | `(unique, 0x10000196, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x7e7748` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 234 | `0x7e7748` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 235 | `0x7e774e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x7400, 4)` | Direct function call |
| | | | | | |
| 236 | `0x7e7753` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 237 | `0x7e7753` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 238 | `0x7e7753` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7e7759` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 240 | `0x7e7759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x7e7759` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7e775f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 243 | `0x7e7762` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 244 | `0x7e7767` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 245 | `0x7e7767` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x7e7767` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7e776d` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 248 | `0x7e776d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 249 | `0x7e776d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x7e7773` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 251 | `0x7e7779` | **CALL** | `` | `(ram, 0x7decf0, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 252 | `0x7e777e` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 253 | `0x7e777e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x7e777e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x7e7784` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 256 | `0x7e7786` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 257 | `0x7e7786` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 258 | `0x7e7786` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x7e778d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_DIV** | Unsigned integer division |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BOOL_AND** | Boolean AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
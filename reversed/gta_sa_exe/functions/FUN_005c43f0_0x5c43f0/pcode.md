# P-code Listing: `FUN_005c43f0`

> **Function:** `FUN_005c43f0` | **Entry:** `0x5c43f0` | **Total ops:** 237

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte[260] | byte[260 | — |
| char | char | — |
| byte | byte | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c4400` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x5c4408` | **CBRANCH** | `` | `(ram, 0x5c440f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5c440d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 3 | `0x5c440d` | **CBRANCH** | `` | `(ram, 0x5c442a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5c4416` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x5c4418` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x5c4418` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x32, 4)` | Store value to memory address |
| 7 | `0x5c4418` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5c441b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5c441d` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x5c441d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 11 | `0x5c441d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5c4420` | **LOAD** | `(unique, 0x1000019e, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 13 | `0x5c4420` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5c4423` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 15 | `0x5c4423` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x5c4423` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x5c4428` | **BRANCH** | `` | `(ram, 0x5c4431, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x5c4431` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x5c4438` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x5c443a` | **CBRANCH** | `` | `(ram, 0x5c4446, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5c443c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 22 | `0x5c443c` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0xc, 4), (const, 0x16, 4)` | Integer addition |
| 23 | `0x5c443c` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000c5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5c4444` | **BRANCH** | `` | `(ram, 0x5c444e, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x5c4446` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 26 | `0x5c4446` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(stack, 0xc, 4), (const, 0x1a, 4)` | Integer addition |
| 27 | `0x5c4446` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000d1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5c444e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x5c4452` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x5c4454` | **CBRANCH** | `` | `(ram, 0x5c4468, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5c4456` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x5c4458` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x5c4458` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x32, 4)` | Store value to memory address |
| 34 | `0x5c4458` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5c445b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x5c445d` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x5c445d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 38 | `0x5c445d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5c4460` | **LOAD** | `(unique, 0x100001aa, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 40 | `0x5c4460` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5c4463` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 42 | `0x5c4463` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x5c4463` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5c4468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x5c446f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 46 | `0x5c446f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x5c4472` | **CBRANCH** | `` | `(ram, 0x5c4486, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5c4474` | **LOAD** | `(unique, 0x100001ae, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5c4474` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5c4474` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5c447f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 52 | `0x5c447f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 53 | `0x5c447f` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x5c4484` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 55 | `0x5c4486` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 56 | `0x5c4486` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x5c4491` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5c4493` | **COPY** | `(stack, 0xfffffffffffffaec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5c4497` | **BRANCH** | `` | `(ram, 0x5c44a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x5c44a0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5c44a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaec, 4)` | `(stack, 0xfffffffffffffaec, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5c44a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x5c44a4` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(stack, 0xfffffffffffffaec, 4), (stack, 0xfffffffffffffaf...` | Integer addition |
| 64 | `0x5c44a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 65 | `0x5c44a4` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x5c44a4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5c44ac` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 68 | `0x5c44b5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x100, 4), (unique, 0x100001b6, 4)` | Signed integer less-than (<) |
| 69 | `0x5c44b5` | **CBRANCH** | `` | `(ram, 0x5c44c8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5c44b5` | **CAST** | `(unique, 0x100001b6, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5c44b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x5c44b9` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x5c44b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 74 | `0x5c44b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5c44c0` | **LOAD** | `(unique, 0x100001be, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 76 | `0x5c44c0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5c44c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 78 | `0x5c44c3` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 79 | `0x5c44c3` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x5c44c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x5c44c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x5c44ca` | **CBRANCH** | `` | `(ram, 0x5c44f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5c44cc` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0xfffffffffffffaec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 84 | `0x5c44cc` | **PIECE** | `(register, 0xc, 2)` | `(register, 0xc, 1), (register, 0xc, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 85 | `0x5c44d4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000066, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x5c44d4` | **INT_RIGHT** | `(unique, 0x10000066, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 87 | `0x5c44d7` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x5c44d7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000e5, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x5c44e0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0xc, 2), (register, 0xc, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 90 | `0x5c44e3` | **COPY** | `(unique, 0x1000018e, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x5c44e7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x5c44e7` | **CBRANCH** | `` | `(ram, 0x5c44e9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5c44e7` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 94 | `0x5c44e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c2, 4), (register, 0x...` | Store value to memory address |
| 95 | `0x5c44e7` | **BRANCH** | `` | `(ram, 0x5c44e7, 1)` | Unconditional jump to target address |
| 96 | `0x5c44e7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5c44e7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000018e, 4), (unique, 0x10000192, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5c44e7` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5c44e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5c44e7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x5c44e7` | **COPY** | `(unique, 0x10000192, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 102 | `0x5c44e7` | **CAST** | `(unique, 0x100001c2, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5c44eb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Bitwise AND |
| 104 | `0x5c44eb` | **COPY** | `(unique, 0x10000186, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x5c44ee` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x5c44ee` | **CBRANCH** | `` | `(ram, 0x5c44f0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5c44ee` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 108 | `0x5c44ee` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x5c44ee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0xc, 1)` | Store value to memory address |
| 110 | `0x5c44ee` | **BRANCH** | `` | `(ram, 0x5c44ee, 1)` | Unconditional jump to target address |
| 111 | `0x5c44ee` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5c44ee` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000186, 4), (unique, 0x1000018a, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5c44ee` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5c44ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5c44ee` | **COPY** | `(unique, 0x1000018a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x5c44f7` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 117 | `0x5c44f9` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffaec, 4), (const, 0x1, 4)` | Integer addition |
| 118 | `0x5c44f9` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5c44f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x5c4501` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 121 | `0x5c4501` | **CBRANCH** | `` | `(ram, 0x5c44a0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x5c4503` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x5c4503` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5c4503` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x5c4503` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000f9, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x5c450c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x5c450e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5c4510` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x5c4516` | **INT_ZEXT** | `(unique, 0x1000007b, 4)` | `(stack, 0xfffffffffffffaf8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 130 | `0x5c4519` | **CBRANCH** | `` | `(ram, 0x5c4576, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5c451b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x5c4520` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 133 | `0x5c4520` | **INT_ZEXT** | `(unique, 0x10000172, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x5c4520` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5c4520` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000007b, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5c4520` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x1000016a, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5c4520` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x5c4523` | **INT_EQUAL** | `(unique, 0x10000169, 1)` | `(unique, 0x10000172, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x5c4525` | **CBRANCH** | `` | `(ram, 0x5c4542, 1), (unique, 0x10000169, 1)` | Conditional branch based on boolean condition |
| 140 | `0x5c4525` | **MULTIEQUAL** | `(unique, 0x1000016a, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5c4525` | **MULTIEQUAL** | `(unique, 0x1000016e, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5c4525` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x5c4530` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 144 | `0x5c4530` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x1000016a, 4), (const, 0x1, 4)` | Integer addition |
| 145 | `0x5c4530` | **PTRSUB** | `(unique, 0x1000010d, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x5c4530` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000109, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x5c4535` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100001...` | Store value to memory address |
| 148 | `0x5c4535` | **PTRSUB** | `(unique, 0x1000011d, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x5c4535` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000011d, 4), (unique, 0x1000016a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x5c453c` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x1000016a, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 151 | `0x5c453d` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000016e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 152 | `0x5c4549` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 153 | `0x5c4549` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 154 | `0x5c4549` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 155 | `0x5c454d` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x1000016e, 4)` | Signed integer less-than-or-equal (<=) |
| 156 | `0x5c454d` | **CBRANCH** | `` | `(ram, 0x5c4567, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x5c4556` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 158 | `0x5c4558` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 159 | `0x5c4558` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 160 | `0x5c4558` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5c455f` | **LOAD** | `(unique, 0x100001ca, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 162 | `0x5c455f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x5c4562` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 164 | `0x5c4562` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 165 | `0x5c4567` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 166 | `0x5c4567` | **PTRSUB** | `(unique, 0x1000012d, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x5c4567` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000012d, 4), (unique, 0x1000016a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x5c456b` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x5c456b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000013d, 4), (unique, 0x1000016a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x5c456f` | **INT_LEFT** | `(register, 0x1c, 4)` | `(unique, 0x1000016e, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 171 | `0x5c4571` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 172 | `0x5c4572` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x5c4574` | **CBRANCH** | `` | `(ram, 0x5c4520, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x5c457c` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Integer addition |
| 175 | `0x5c457c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5c4582` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x5c4587` | **COPY** | `(unique, 0x1000017e, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x5c4589` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x5c4589` | **CBRANCH** | `` | `(ram, 0x5c458b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5c4589` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 181 | `0x5c4589` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x5c4589` | **BRANCH** | `` | `(ram, 0x5c4589, 1)` | Unconditional jump to target address |
| 183 | `0x5c4589` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5c4589` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000182, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5c4589` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5c4589` | **COPY** | `(unique, 0x10000182, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x5c4592` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x5c4594` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x5c4594` | **INT_2COMP** | `(unique, 0x1000009f, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 190 | `0x5c4596` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000009f, 4), (const, 0xffffff10, 4)` | Bitwise AND |
| | | | | | |
| 191 | `0x5c459b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Integer addition |
| | | | | | |
| 192 | `0x5c45a8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x5c45ac` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 194 | `0x5c45ac` | **CBRANCH** | `` | `(ram, 0x5c45fb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x5c45b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x5c45b4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x11, 4)` | Integer addition |
| 197 | `0x5c45b4` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 198 | `0x5c45b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 199 | `0x5c45b4` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x5c45b4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5c45c1` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100001d6, 4), (unique, 0x100001da, 4)` | Signed integer less-than (<) |
| 202 | `0x5c45c1` | **CBRANCH** | `` | `(ram, 0x5c45c9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 203 | `0x5c45c1` | **CAST** | `(unique, 0x100001d6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 204 | `0x5c45c1` | **CAST** | `(unique, 0x100001da, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x5c45c3` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(register, 0x1c, 4), (unique, 0x100001de, 4)` | Integer addition |
| 206 | `0x5c45c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 207 | `0x5c45c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 208 | `0x5c45c3` | **CAST** | `(unique, 0x100001de, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 209 | `0x5c45c3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x5c45c7` | **CBRANCH** | `` | `(ram, 0x5c45e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x5c45d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 212 | `0x5c45d2` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x5c45d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 214 | `0x5c45d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x5c45d9` | **LOAD** | `(unique, 0x100001ea, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 216 | `0x5c45d9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x5c45dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 218 | `0x5c45dc` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 219 | `0x5c45e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 220 | `0x5c45e1` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x5c45e1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000151, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x5c45e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 223 | `0x5c45e8` | **PTRSUB** | `(unique, 0x10000161, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x5c45e8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000161, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x5c45ec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 226 | `0x5c45ec` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 227 | `0x5c45ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 228 | `0x5c45ec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x5c45f3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 230 | `0x5c45f6` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x1c, 4), (unique, 0x100001f2, 4)` | Integer addition |
| 231 | `0x5c45f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 232 | `0x5c45f6` | **CAST** | `(unique, 0x100001f2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 233 | `0x5c45f6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x5c45f9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 235 | `0x5c45f9` | **CBRANCH** | `` | `(ram, 0x5c45b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x5c4605` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
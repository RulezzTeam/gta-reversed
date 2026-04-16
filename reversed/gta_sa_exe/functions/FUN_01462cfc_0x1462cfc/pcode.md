# P-code Listing: `FUN_01462cfc`

> **Function:** `FUN_01462cfc` | **Entry:** `0x1462cfc` | **Total ops:** 184

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01461adc` | `0x1461adc` | — | [method.md](../FUN_01461adc_0x1461adc/method.md) | No |
| `?` | `(const, 0x9090d6eb, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| byte[808] | byte[808 | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1462d0b` | **COPY** | `(stack, 0xfffffffffffffcc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1462d15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1462d19` | **CBRANCH** | `` | `(ram, 0x1462d21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1462d1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1462d1f` | **CBRANCH** | `` | `(ram, 0x1462d2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1462d21` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1462d26` | **BRANCH** | `` | `(ram, 0x1462fa7, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x1462d2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1462d3c` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 9 | `0x1462d3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x1462d3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1462d4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1461adc, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x1462d4c` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1462d4c` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1462d4c` | **INDIRECT** | `(stack, 0xfffffffffffffcd5, 1)` | `(stack, 0xfffffffffffffcd5, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1462d4c` | **INDIRECT** | `(stack, 0xfffffffffffffcd6, 1)` | `(stack, 0xfffffffffffffcd6, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1462d4c` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x1462d56` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x1462d62` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffccc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1462d76` | **CALLIND** | `(register, 0x0, 1)` | `(const, 0x9090d6eb, 4), (register, 0x0, 4), (const, 0x240...` | Indirect (virtual/computed) function call |
| 20 | `0x1462d76` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1462d76` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1462d76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1462d76` | **INDIRECT** | `(stack, 0xfffffffffffffcd5, 1)` | `(stack, 0xfffffffffffffcd5, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1462d76` | **INDIRECT** | `(stack, 0xfffffffffffffcd6, 1)` | `(stack, 0xfffffffffffffcd6, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1462d76` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1462d89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x1462d8b` | **CBRANCH** | `` | `(ram, 0x1462fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1462d91` | **COPY** | `(stack, 0xfffffffffffffcb8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1462d9b` | **COPY** | `(unique, 0x10000071, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x1462d9b` | **COPY** | `(unique, 0x1000013a, 4)` | `(stack, 0xfffffffffffffcb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1462da2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1462da2` | **MULTIEQUAL** | `(unique, 0x10000070, 1)` | `(unique, 0x10000071, 1), (unique, 0x1000006c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x1462da8` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x1462db8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x63, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 35 | `0x1462db8` | **CBRANCH** | `` | `(ram, 0x1462dc4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1462dd0` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0xfffffffffffffcc4, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 37 | `0x1462dd0` | **CBRANCH** | `` | `(ram, 0x1462f7e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1462dd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x1462ddd` | **CBRANCH** | `` | `(ram, 0x1462e1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x1462ded` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffcd5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x1462def` | **CBRANCH** | `` | `(ram, 0x1462e1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1462dff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffcd6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x1462e01` | **CBRANCH** | `` | `(ram, 0x1462e1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1462e11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x1462e13` | **CBRANCH** | `` | `(ram, 0x1462e1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1462e15` | **COPY** | `(unique, 0x1000006f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x1462e1c` | **MULTIEQUAL** | `(unique, 0x1000006c, 1)` | `(unique, 0x10000070, 1), (unique, 0x10000070, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x1462e2b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 49 | `0x1462e2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 50 | `0x1462e2b` | **PTRSUB** | `(unique, 0x10000082, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x1462e2b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000082, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x1462e32` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 53 | `0x1462e32` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 54 | `0x1462e32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 55 | `0x1462e32` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x1462e3b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 57 | `0x1462e3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 58 | `0x1462e3b` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x7b00, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x1462e3b` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x1462e3b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000092, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x1462e42` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 62 | `0x1462e51` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x1462e51` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 64 | `0x1462e51` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 65 | `0x1462e51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x1462e51` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x1462e55` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 68 | `0x1462e57` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 69 | `0x1462e62` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x1462e62` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 71 | `0x1462e62` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 72 | `0x1462e62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 73 | `0x1462e62` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x1462e6c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 75 | `0x1462e6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 76 | `0x1462e6c` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x7b00, 4), (const, 0x1, 4)` | Integer addition |
| 77 | `0x1462e6c` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x1462e6c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a2, 4), (unique, 0x1000009e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x1462e7c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 80 | `0x1462e88` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x1462e88` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 82 | `0x1462e88` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 83 | `0x1462e88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 84 | `0x1462e88` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x1462e8c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 86 | `0x1462e8f` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 87 | `0x1462e9a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 88 | `0x1462e9a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 89 | `0x1462e9a` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 90 | `0x1462e9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 1)` | Store value to memory address |
| 91 | `0x1462e9a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x1462ead` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 93 | `0x1462ead` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 94 | `0x1462ead` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x7b00, 4), (const, 0x2, 4)` | Integer addition |
| 95 | `0x1462ead` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x1462ead` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000ae, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x1462eb4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 98 | `0x1462eb4` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 99 | `0x1462eb4` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 100 | `0x1462eb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 101 | `0x1462eb4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x1462ec7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 103 | `0x1462ec7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 104 | `0x1462ec7` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x7b00, 4), (const, 0x3, 4)` | Integer addition |
| 105 | `0x1462ec7` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x1462ec7` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000be, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x1462ece` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 108 | `0x1462ece` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 109 | `0x1462ece` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 110 | `0x1462ece` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 111 | `0x1462ece` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x1462edb` | **CBRANCH** | `` | `(ram, 0x1462f21, 1), (unique, 0x1000006c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x1462ee3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 114 | `0x1462ee3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 115 | `0x1462ee3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x1462ee3` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x7b00, 4), (const, 0x5, 4)` | Integer addition |
| 117 | `0x1462ee3` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x1462ee3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000ce, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x1462eeb` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1194, 4)` | Integer multiplication |
| | | | | | |
| 120 | `0x1462ef7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 121 | `0x1462ef7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 122 | `0x1462ef7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x1462ef7` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x7b00, 4), (const, 0x6, 4)` | Integer addition |
| 124 | `0x1462ef7` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x1462ef7` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000de, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x1462eff` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4b, 4)` | Integer multiplication |
| | | | | | |
| 127 | `0x1462f02` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 128 | `0x1462f0a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 129 | `0x1462f0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 130 | `0x1462f0a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x1462f0a` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x7b00, 4), (const, 0x7, 4)` | Integer addition |
| 132 | `0x1462f0a` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x1462f0a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x1462f12` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xffffff6a, 4)` | Integer addition |
| 135 | `0x1462f12` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 136 | `0x1462f1f` | **BRANCH** | `` | `(ram, 0x1462f5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x1462f27` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 138 | `0x1462f27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 139 | `0x1462f27` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 140 | `0x1462f27` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x7b00, 4), (const, 0x5, 4)` | Integer addition |
| 141 | `0x1462f27` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x1462f27` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000102, 4), (unique, 0x100000fe, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x1462f2f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 144 | `0x1462f38` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 145 | `0x1462f38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 146 | `0x1462f38` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x1462f38` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x7b00, 4), (const, 0x6, 4)` | Integer addition |
| 148 | `0x1462f38` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x1462f38` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000112, 4), (unique, 0x1000010e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x1462f40` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 151 | `0x1462f43` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 152 | `0x1462f4b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 153 | `0x1462f4b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 154 | `0x1462f4b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x1462f4b` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x7b00, 4), (const, 0x7, 4)` | Integer addition |
| 156 | `0x1462f4b` | **PTRSUB** | `(unique, 0x10000122, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x1462f4b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000122, 4), (unique, 0x1000011e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x1462f53` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 159 | `0x1462f5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x1462f6a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 161 | `0x1462f6a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 162 | `0x1462f6a` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 163 | `0x1462f6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 164 | `0x1462f6a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x1462f74` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 166 | `0x1462f7a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 167 | `0x1462f8b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 168 | `0x1462f8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 169 | `0x1462f8b` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x7b00, 4), (const, 0x2, 4)` | Integer addition |
| 170 | `0x1462f8b` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x1462f8b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000132, 4), (unique, 0x1000012e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x1462f93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xaa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x1462f98` | **CBRANCH** | `` | `(ram, 0x1462da2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 174 | `0x1462f98` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x1462f9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x1462fa0` | **BRANCH** | `` | `(ram, 0x1462fa7, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x1462fa2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x1462fa7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1462fa7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 180 | `0x1462fa7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x1462faa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 182 | `0x1462faa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 183 | `0x1462faa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
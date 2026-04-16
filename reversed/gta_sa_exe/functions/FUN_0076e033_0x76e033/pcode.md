# P-code Listing: `FUN_0076e033`

> **Function:** `FUN_0076e033` | **Entry:** `0x76e033` | **Total ops:** 598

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
| `FUN_0076f59e` | `0x76f59e` | — | [method.md](../FUN_0076f59e_0x76f59e/method.md) | No |
| `FUN_0076d9f0` | `0x76d9f0` | — | [method.md](../FUN_0076d9f0_0x76d9f0/method.md) | No |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `FUN_0076e6ef` | `0x76e6ef` | — | [method.md](../FUN_0076e6ef_0x76e6ef/method.md) | No |
| `FUN_0076c7e8` | `0x76c7e8` | — | [method.md](../FUN_0076c7e8_0x76c7e8/method.md) | No |
| `FUN_0076ccad` | `0x76ccad` | — | [method.md](../FUN_0076ccad_0x76ccad/method.md) | No |
| `FUN_0076b5ef` | `0x76b5ef` | — | [method.md](../FUN_0076b5ef_0x76b5ef/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int * | int | — |
| char * | char | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76e03d` | **BRANCH** | `` | `(ram, 0x76e268, 1)` | Unconditional jump to target address |
| 1 | `0x76e03d` | **COPY** | `(unique, 0x1000028a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 2 | `0x76e03d` | **COPY** | `(unique, 0x1000028e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x76e042` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 4 | `0x76e042` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x76e042` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x76e045` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x76e047` | **CBRANCH** | `` | `(ram, 0x76e053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x76e049` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x76e049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x76e049` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x76e049` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x76e04d` | **CBRANCH** | `` | `(ram, 0x76e279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x76e053` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 14 | `0x76e053` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x76e053` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x76e056` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x76e058` | **CBRANCH** | `` | `(ram, 0x76e095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x76e05f` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x76e060` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x76e060` | **COPY** | `(unique, 0x10000256, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 21 | `0x76e060` | **COPY** | `(unique, 0x1000027e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x76e063` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x76e063` | **CBRANCH** | `` | `(ram, 0x76e065, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x76e063` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x76e063` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 26 | `0x76e063` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 27 | `0x76e063` | **BRANCH** | `` | `(ram, 0x76e063, 1)` | Unconditional jump to target address |
| 28 | `0x76e063` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x76e063` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000256, 4), (unique, 0x1000025a, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x76e063` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000027e, 4), (unique, 0x10000282, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x76e063` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x76e063` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x76e063` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x76e063` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x76e063` | **COPY** | `(unique, 0x1000025a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 36 | `0x76e063` | **COPY** | `(unique, 0x10000282, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x76e065` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 38 | `0x76e065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x76e065` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x76e068` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0x76e068` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x76e068` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x76e06b` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 44 | `0x76e06b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 45 | `0x76e06b` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x76e06b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x76e06e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x76e06e` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x76e06e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x76e072` | **LOAD** | `(unique, 0x100002c6, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 51 | `0x76e072` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x76e078` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 53 | `0x76e078` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 54 | `0x76e078` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x76e078` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x76e078` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x76e07a` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 58 | `0x76e07a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x76e07a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x76e07d` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 61 | `0x76e07d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x76e07d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x76e083` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 64 | `0x76e083` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x76e083` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x76e086` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 67 | `0x76e086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x76e086` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x76e089` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 70 | `0x76e089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x76e089` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x76e08c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 73 | `0x76e08c` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x76e08c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x76e08f` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 76 | `0x76e08f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x76e08f` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x76e08f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x76e093` | **BRANCH** | `` | `(ram, 0x76e0b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x76e09b` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 81 | `0x76e09b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x76e09b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x76e0a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| 84 | `0x76e0a1` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x76e0a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x76e0a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x76e0a6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002b6, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 88 | `0x76e0a6` | **CAST** | `(unique, 0x100002b6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x76e0a8` | **CBRANCH** | `` | `(ram, 0x76e32f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x76e0b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 91 | `0x76e0b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 92 | `0x76e0b1` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x76e0b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x76e0b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x76e0b4` | **CBRANCH** | `` | `(ram, 0x76e1d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x76e0bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x76e0bf` | **COPY** | `(register, 0x18, 4)` | `(const, 0x872aa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x76e0c4` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x76e0c5` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 100 | `0x76e0c5` | **COPY** | `(unique, 0x1000024e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 101 | `0x76e0c5` | **COPY** | `(unique, 0x10000276, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x76e0c7` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x76e0c7` | **CBRANCH** | `` | `(ram, 0x76e0c9, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 104 | `0x76e0c7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x76e0c7` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x100002de, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x76e0c7` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x76e0c7` | **LOAD** | `(unique, 0x1000022a, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 108 | `0x76e0c7` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 109 | `0x76e0c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 110 | `0x76e0c7` | **CBRANCH** | `` | `(ram, 0x76e0c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 111 | `0x76e0c7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x76e0c7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000024e, 4), (unique, 0x10000252, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x76e0c7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000276, 4), (unique, 0x1000027a, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x76e0c7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x76e0c7` | **SUBPIECE** | `(unique, 0x15500, 1)` | `(unique, 0x1000022a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 116 | `0x76e0c7` | **COPY** | `(unique, 0x10000252, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 117 | `0x76e0c7` | **COPY** | `(unique, 0x1000027a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 118 | `0x76e0c7` | **CAST** | `(unique, 0x100002de, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 119 | `0x76e0c7` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x76e0c9` | **CBRANCH** | `` | `(ram, 0x76e1d1, 1), (unique, 0x10000227, 1)` | Conditional branch based on boolean condition |
| 121 | `0x76e0c9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x76e0c9` | **BOOL_NEGATE** | `(unique, 0x10000227, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 123 | `0x76e0d1` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 124 | `0x76e0d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x76e0d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x76e0d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x76e0d4` | **CBRANCH** | `` | `(ram, 0x76e1d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x76e0e0` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 129 | `0x76e0e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x76e0e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x76e0e6` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 132 | `0x76e0e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x76e0e6` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(unique, 0x10000286, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x76e0e6` | **COPY** | `(unique, 0x10000286, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 135 | `0x76e0e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x76e0e9` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 137 | `0x76e0e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x76e0e9` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x76e0e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x76e0ec` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 141 | `0x76e0ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 142 | `0x76e0ec` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x76e0ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x76e0ef` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 145 | `0x76e0ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 146 | `0x76e0ef` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x76e0ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x76e0f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76d9f0, 8)` | Direct function call |
| 149 | `0x76e0f2` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x76e0f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x76e0f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x76e0f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x76e0f9` | **CBRANCH** | `` | `(ram, 0x76e0fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x76e0fb` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 155 | `0x76e0fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 156 | `0x76e0fb` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x76e0fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x76e0fe` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 159 | `0x76e0fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x76e0fe` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x76e0fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x76e103` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x76e105` | **CBRANCH** | `` | `(ram, 0x76e10c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x76e107` | **LOAD** | `(unique, 0x10000306, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 165 | `0x76e107` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000306, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x76e10a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 167 | `0x76e10a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 168 | `0x76e10a` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x76e10a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x76e10a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x76e10c` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 172 | `0x76e10c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x76e10c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 174 | `0x76e10c` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x76e10c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x76e10c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x76e10c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x76e10f` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 179 | `0x76e10f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 180 | `0x76e10f` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x76e10f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x76e112` | **CBRANCH** | `` | `(ram, 0x76e166, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x76e114` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 184 | `0x76e114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x76e114` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 186 | `0x76e114` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x76e117` | **CBRANCH** | `` | `(ram, 0x76e166, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x76e11c` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 189 | `0x76e11c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x76e120` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 191 | `0x76e120` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x76e120` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x76e126` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 194 | `0x76e126` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x76e126` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x76e126` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x76e12b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000031e, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 198 | `0x76e12b` | **CAST** | `(unique, 0x1000031e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x76e12d` | **CBRANCH** | `` | `(ram, 0x76e32f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x76e133` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x76e135` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x76e138` | **CBRANCH** | `` | `(ram, 0x76e163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x76e13a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x76e13d` | **CBRANCH** | `` | `(ram, 0x76e163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x76e13f` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 206 | `0x76e13f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x76e13f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 208 | `0x76e13f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x76e143` | **CBRANCH** | `` | `(ram, 0x76e15e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x76e152` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 211 | `0x76e156` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| 212 | `0x76e156` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x76e156` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x76e156` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x76e156` | **COPY** | `(unique, 0x100001ca, 4)` | `(const, 0x877b40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x76e15e` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 217 | `0x76e15e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 218 | `0x76e15e` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x76e15e` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x76e15e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x76e15e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x76e15e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x76e161` | **BRANCH** | `` | `(ram, 0x76e166, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x76e163` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 225 | `0x76e163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 226 | `0x76e163` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x76e163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x76e166` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 229 | `0x76e166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x76e166` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x76e166` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4), (ram, 0xc95858, 4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x76e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x76e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x76e166` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x76e16a` | **CBRANCH** | `` | `(ram, 0x76e1a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x76e16f` | **CALL** | `` | `(ram, 0x76e6ef, 8)` | Direct function call |
| 237 | `0x76e16f` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x76e16f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x76e16f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x76e174` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 241 | `0x76e174` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x76e174` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x76e177` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x76e179` | **CBRANCH** | `` | `(ram, 0x76e180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x76e17b` | **LOAD** | `(unique, 0x10000336, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 246 | `0x76e17b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x76e17e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 248 | `0x76e17e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 249 | `0x76e17e` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x76e17e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x76e17e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x76e180` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x76e180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x76e180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x76e183` | **INT_ADD** | `(unique, 0x1000033a, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 256 | `0x76e183` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 257 | `0x76e183` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x76e183` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x76e187` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 260 | `0x76e18b` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 261 | `0x76e18b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x76e18b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x76e191` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 264 | `0x76e191` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x76e191` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x76e191` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x76e196` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000342, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 268 | `0x76e196` | **CAST** | `(unique, 0x10000342, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x76e198` | **CBRANCH** | `` | `(ram, 0x76e32f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x76e19e` | **INT_ADD** | `(unique, 0x10000346, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 271 | `0x76e19e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 272 | `0x76e19e` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x76e19e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x76e1a1` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 275 | `0x76e1a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x76e1a1` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x76e1a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x76e1a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x76e1a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x76e1a4` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 281 | `0x76e1a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 282 | `0x76e1a4` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x76e1a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x76e1a7` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 285 | `0x76e1a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x76e1a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x76e1aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x76e1ac` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 289 | `0x76e1ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 290 | `0x76e1ac` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x76e1ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x76e1af` | **CBRANCH** | `` | `(ram, 0x76e268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x76e1ba` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 294 | `0x76e1ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x76e1bd` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 296 | `0x76e1bd` | **COPY** | `(unique, 0x10000236, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 297 | `0x76e1bd` | **COPY** | `(unique, 0x1000025e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x76e1be` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 299 | `0x76e1be` | **CBRANCH** | `` | `(ram, 0x76e1c0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 300 | `0x76e1be` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 301 | `0x76e1be` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 302 | `0x76e1be` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 303 | `0x76e1be` | **BRANCH** | `` | `(ram, 0x76e1be, 1)` | Unconditional jump to target address |
| 304 | `0x76e1be` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x76e1be` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000236, 4), (unique, 0x1000023a, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x76e1be` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000025e, 4), (unique, 0x10000262, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x76e1be` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x76e1be` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x76e1be` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 310 | `0x76e1be` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 311 | `0x76e1be` | **COPY** | `(unique, 0x1000023a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 312 | `0x76e1be` | **COPY** | `(unique, 0x10000262, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x76e1c0` | **INT_ADD** | `(unique, 0x1000035e, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 314 | `0x76e1c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x76e1c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x76e1c3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x76e1c5` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 318 | `0x76e1c5` | **INT_2COMP** | `(unique, 0x1000010e, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 319 | `0x76e1c7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000010e, 4), (const, 0x80004005, 4)` | Bitwise AND |
| | | | | | |
| 320 | `0x76e1d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x76e1d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x76e1d6` | **CBRANCH** | `` | `(ram, 0x76e29b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x76e1dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 324 | `0x76e1df` | **CBRANCH** | `` | `(ram, 0x76e20e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x76e1e1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 326 | `0x76e1e5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x76e1e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x76e1e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x76e1ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c7e8, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 330 | `0x76e1ee` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x76e1ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x76e1ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x76e1f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x76e1f5` | **CBRANCH** | `` | `(ram, 0x76e20b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x76e202` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76ccad, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 336 | `0x76e202` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x76e202` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x76e202` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x76e207` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x76e209` | **CBRANCH** | `` | `(ram, 0x76e268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x76e20e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 342 | `0x76e20e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 343 | `0x76e20e` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x76e20e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x76e20e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 346 | `0x76e211` | **CBRANCH** | `` | `(ram, 0x76e252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x76e213` | **LOAD** | `(unique, 0x1000038a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x76e213` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x76e213` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x76e218` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877b34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x76e21d` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x76e21e` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 353 | `0x76e21e` | **COPY** | `(unique, 0x10000246, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 354 | `0x76e21e` | **COPY** | `(unique, 0x1000026e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x76e220` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 356 | `0x76e220` | **CBRANCH** | `` | `(ram, 0x76e222, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 357 | `0x76e220` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 358 | `0x76e220` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 359 | `0x76e220` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 360 | `0x76e220` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 361 | `0x76e220` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 362 | `0x76e220` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 363 | `0x76e220` | **CBRANCH** | `` | `(ram, 0x76e220, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 364 | `0x76e220` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x76e220` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000246, 4), (unique, 0x1000024a, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x76e220` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000026e, 4), (unique, 0x10000272, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x76e220` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x76e220` | **COPY** | `(unique, 0x1000024a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 369 | `0x76e220` | **COPY** | `(unique, 0x10000272, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x76e222` | **CBRANCH** | `` | `(ram, 0x76e232, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 371 | `0x76e222` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 372 | `0x76e224` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0xa, 4)` | Store value to memory address |
| 373 | `0x76e224` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x76e22a` | **INT_ADD** | `(unique, 0x1000039a, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 375 | `0x76e22a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x76e22a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x76e22d` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 378 | `0x76e22d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x76e22d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x76e230` | **BRANCH** | `` | `(ram, 0x76e24f, 1)` | Unconditional jump to target address |
| | | | | | |
| 381 | `0x76e232` | **LOAD** | `(unique, 0x1000038e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x76e232` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 383 | `0x76e232` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x76e237` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877b28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x76e23c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x76e23d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 387 | `0x76e23d` | **COPY** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 388 | `0x76e23d` | **COPY** | `(unique, 0x10000266, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x76e23f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 390 | `0x76e23f` | **CBRANCH** | `` | `(ram, 0x76e241, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 391 | `0x76e23f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 392 | `0x76e23f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 393 | `0x76e23f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 394 | `0x76e23f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 395 | `0x76e23f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 396 | `0x76e23f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 397 | `0x76e23f` | **CBRANCH** | `` | `(ram, 0x76e23f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 398 | `0x76e23f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x76e23f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000023e, 4), (unique, 0x10000242, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x76e23f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000266, 4), (unique, 0x1000026a, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x76e23f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x76e23f` | **COPY** | `(unique, 0x10000242, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 403 | `0x76e23f` | **COPY** | `(unique, 0x1000026a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x76e241` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 405 | `0x76e241` | **CBRANCH** | `` | `(ram, 0x76e252, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 406 | `0x76e241` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x76e243` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Store value to memory address |
| 408 | `0x76e243` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 409 | `0x76e249` | **INT_ADD** | `(unique, 0x10000392, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 410 | `0x76e249` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x76e249` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x76e24c` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 413 | `0x76e24c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x76e24c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x76e24f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 416 | `0x76e24f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x76e24f` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x76e24f` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x76e24f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x76e252` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x76e254` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 422 | `0x76e254` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 423 | `0x76e257` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 424 | `0x76e25c` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 425 | `0x76e25c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x76e25c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 427 | `0x76e25c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x76e25f` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 429 | `0x76e25f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 430 | `0x76e25f` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x76e25f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x76e262` | **CBRANCH** | `` | `(ram, 0x76e2eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x76e268` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 434 | `0x76e268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x76e268` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 436 | `0x76e268` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4), (ram, 0xc95858, 4...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x76e268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000028a, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x76e268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000028e, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x76e268` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x76e26c` | **CBRANCH** | `` | `(ram, 0x76e042, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x76e272` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x76e277` | **BRANCH** | `` | `(ram, 0x76e27b, 1)` | Unconditional jump to target address |
| | | | | | |
| 443 | `0x76e279` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x76e27b` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 445 | `0x76e27b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x76e27b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x76e27b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x76e27e` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 449 | `0x76e27e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x76e27e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x76e284` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 452 | `0x76e284` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x76e284` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x76e287` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 455 | `0x76e287` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x76e287` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x76e28a` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 458 | `0x76e28a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x76e28a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x76e28d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 461 | `0x76e28d` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x76e28d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x76e290` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0xd, 4)` | Store value to memory address |
| 464 | `0x76e290` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x76e29b` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 466 | `0x76e29b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x76e29b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x76e29e` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 469 | `0x76e29e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x76e29e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 471 | `0x76e29e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x76e2a2` | **CBRANCH** | `` | `(ram, 0x76e2bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x76e2af` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 474 | `0x76e2b3` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| 475 | `0x76e2b3` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x76e2b3` | **COPY** | `(unique, 0x100001c6, 4)` | `(const, 0x877b10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x76e2bb` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 478 | `0x76e2bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x76e2bb` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x76e2bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x76e2be` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 482 | `0x76e2be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x76e2be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 484 | `0x76e2be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x76e2c2` | **CBRANCH** | `` | `(ram, 0x76e32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x76e2c4` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 487 | `0x76e2c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x76e2c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x76e2ca` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 490 | `0x76e2ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 491 | `0x76e2ca` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x76e2ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x76e2cd` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 494 | `0x76e2cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 495 | `0x76e2cd` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x76e2cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x76e2d2` | **CALL** | `` | `(ram, 0x76b5ef, 8), (const, 0x1, 4)` | Direct function call |
| 498 | `0x76e2d2` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 499 | `0x76e2d7` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 500 | `0x76e2d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x76e2d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x76e2da` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 503 | `0x76e2da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 504 | `0x76e2da` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x76e2da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x76e2e0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0xc, 4)` | Store value to memory address |
| 507 | `0x76e2e0` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x76e2e6` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 509 | `0x76e2e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 510 | `0x76e2e6` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x76e2e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x76e2eb` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 513 | `0x76e2eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x76e2eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x76e2ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 516 | `0x76e2f0` | **CBRANCH** | `` | `(ram, 0x76e32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x76e2f2` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 518 | `0x76e2f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x76e2f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 520 | `0x76e2f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x76e2f5` | **CBRANCH** | `` | `(ram, 0x76e32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x76e2f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 523 | `0x76e2f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 524 | `0x76e2fa` | **CBRANCH** | `` | `(ram, 0x76e31f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x76e2fc` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x100003b2, 4), (const, 0x9, 4)` | Integer addition |
| 526 | `0x76e2fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x76e2fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 528 | `0x76e2fc` | **CAST** | `(unique, 0x100003b2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 529 | `0x76e2fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x76e300` | **CBRANCH** | `` | `(ram, 0x76e31f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x76e302` | **LOAD** | `(unique, 0x1000022e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x76e302` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 1)` | Integer equality comparison (==) |
| 533 | `0x76e302` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 534 | `0x76e302` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000022e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 535 | `0x76e306` | **CBRANCH** | `` | `(ram, 0x76e30b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x76e308` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 537 | `0x76e308` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x76e308` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 539 | `0x76e308` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 540 | `0x76e308` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x76e308` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x76e30b` | **LOAD** | `(unique, 0x10000232, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x76e30b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7d, 1)` | Integer equality comparison (==) |
| 544 | `0x76e30b` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x76e30b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 546 | `0x76e30b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000232, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 547 | `0x76e30f` | **CBRANCH** | `` | `(ram, 0x76e31f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x76e311` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 549 | `0x76e311` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x76e311` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x76e314` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 552 | `0x76e314` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x76e314` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x76e317` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 555 | `0x76e319` | **CBRANCH** | `` | `(ram, 0x76e31f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x76e31b` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 557 | `0x76e31c` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 558 | `0x76e31c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 559 | `0x76e31c` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x76e31c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x76e31f` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 562 | `0x76e31f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x76e31f` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4), (ram, 0xc95858, 4...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x76e31f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x76e322` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 566 | `0x76e322` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 567 | `0x76e322` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 568 | `0x76e322` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x76e325` | **CBRANCH** | `` | `(ram, 0x76e32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x76e327` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0xd, 4)` | Store value to memory address |
| 571 | `0x76e327` | **INDIRECT** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 572 | `0x76e32d` | **MULTIEQUAL** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4), (ram, 0xc95858, 4), (ram, 0xc95858, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 573 | `0x76e32f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 574 | `0x76e32f` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 575 | `0x76e32f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 576 | `0x76e32f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 577 | `0x76e32f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 578 | `0x76e32f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 579 | `0x76e32f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 580 | `0x76e32f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 581 | `0x76e32f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x76e333` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 583 | `0x76e333` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 584 | `0x76e333` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 585 | `0x76e333` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 586 | `0x76e333` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 587 | `0x76e333` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 588 | `0x76e333` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 589 | `0x76e333` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 590 | `0x76e333` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 591 | `0x76e333` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 592 | `0x76e333` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 593 | `0x76e333` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 594 | `0x76e333` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 595 | `0x76e333` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 596 | `0x76e333` | **COPY** | `(ram, 0xc95858, 4)` | `(ram, 0xc95858, 4)` | Direct copy/assignment of a value |
| 597 | `0x76e333` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
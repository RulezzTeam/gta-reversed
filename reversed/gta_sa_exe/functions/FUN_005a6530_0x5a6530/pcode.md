# P-code Listing: `FUN_005a6530`

> **Function:** `FUN_005a6530` | **Entry:** `0x5a6530` | **Total ops:** 347

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074ca90` | `0x74ca90` | — | [method.md](../FUN_0074ca90_0x74ca90/method.md) | No |
| `FUN_0074c690` | `0x74c690` | — | [method.md](../FUN_0074c690_0x74c690/method.md) | No |
| `FUN_0074c6c0` | `0x74c6c0` | — | [method.md](../FUN_0074c6c0_0x74c6c0/method.md) | No |
| `FUN_0074c200` | `0x74c200` | — | [method.md](../FUN_0074c200_0x74c200/method.md) | No |
| `FUN_0074c800` | `0x74c800` | — | [method.md](../FUN_0074c800_0x74c800/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_005a56e0` | `0x5a56e0` | — | [method.md](../FUN_005a56e0_0x5a56e0/method.md) | No |
| `FUN_007c7800` | `0x7c7800` | — | [method.md](../FUN_007c7800_0x7c7800/method.md) | No |
| `FUN_007c77f0` | `0x7c77f0` | — | [method.md](../FUN_007c77f0_0x7c77f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| uint | uint | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a6541` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a6543` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5a6545` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5a6547` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5a6549` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5a654b` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5a654f` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5a6553` | **CBRANCH** | `` | `(ram, 0x5a657d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5a6553` | **COPY** | `(unique, 0x100001ae, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5a6560` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5a6560` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5a6560` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5a6567` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x5a6567` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x18, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5a656a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5a656c` | **CBRANCH** | `` | `(ram, 0x5a6574, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5a656e` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x5a656e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5a656e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 19 | `0x5a656e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5a6571` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 21 | `0x5a6571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5a6571` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 23 | `0x5a6571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5a6574` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x5a6574` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5a6574` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x5a6575` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 28 | `0x5a6577` | **CBRANCH** | `` | `(ram, 0x5a6560, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5a6577` | **COPY** | `(unique, 0x100001b2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5a657d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5a657d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100001ae, 4), (unique, 0x100001b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5a6581` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74ca90, 8), (stack, 0xffffffffffffff84, 4), (regi...` | Direct function call |
| 33 | `0x5a6581` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5a6581` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5a6581` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5a6581` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5a658f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 38 | `0x5a6591` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 39 | `0x5a6591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5a6591` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5a6594` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 42 | `0x5a6594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5a6594` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5a6597` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x5a6597` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x5a6597` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5a659a` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 48 | `0x5a659a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5a659a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5a659d` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 51 | `0x5a659d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5a659d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5a65ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x5a65c4` | **CBRANCH** | `` | `(ram, 0x5a6717, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5a65d8` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x1c, 4), (unique, 0x100001f2, 4)` | Integer subtraction |
| 56 | `0x5a65d8` | **CAST** | `(unique, 0x100001f2, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5a65da` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5a65e2` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 59 | `0x5a65e2` | **COPY** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5a65e6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5a65e6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5a65e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5a65e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5a65e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001ca, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5a65e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5a65e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5a65e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5a65e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5a65e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5a65e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5a65e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5a65e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x5a65ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff8c, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x5a65ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x5a65ee` | **CBRANCH** | `` | `(ram, 0x5a66fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5a65ee` | **COPY** | `(unique, 0x100001ce, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5a65f4` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 78 | `0x5a65f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x5a65f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5a65f7` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x5a65f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5a65f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5a65fa` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 84 | `0x5a65fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x5a65fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5a6601` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5a6609` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 88 | `0x5a6609` | **CBRANCH** | `` | `(ram, 0x5a668d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5a6609` | **COPY** | `(unique, 0x1000019e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 90 | `0x5a6609` | **COPY** | `(unique, 0x100001a6, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x5a660f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5a6611` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 93 | `0x5a6611` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5a6611` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5a6611` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5a6611` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5a6611` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5a6611` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5a6611` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5a6618` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 101 | `0x5a6618` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5a661a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x5a661c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff90, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 104 | `0x5a661e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x5a661e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x5a6621` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 107 | `0x5a6621` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x5a6624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x5a6624` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x5a6627` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 111 | `0x5a6627` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5a662a` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 113 | `0x5a662a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x5a662a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5a6631` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 116 | `0x5a6631` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5a6633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x5a6635` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff7c, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 119 | `0x5a6637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x5a6637` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x5a663a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 122 | `0x5a663a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x5a663d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x5a663d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x5a6640` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 126 | `0x5a6640` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x5a6643` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 128 | `0x5a6643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x5a6643` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5a6646` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 131 | `0x5a6646` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 132 | `0x5a6646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 133 | `0x5a6646` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x5a664d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff9c, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 135 | `0x5a664f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 136 | `0x5a664f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 137 | `0x5a664f` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 138 | `0x5a664f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 139 | `0x5a664f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5a6657` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 141 | `0x5a6657` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x5a665f` | **PTRADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x5a6661` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x5a666c` | **PTRADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x5a6676` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 146 | `0x5a6677` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 147 | `0x5a667f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 148 | `0x5a667f` | **CBRANCH** | `` | `(ram, 0x5a6611, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5a667f` | **COPY** | `(unique, 0x100001a2, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 150 | `0x5a667f` | **COPY** | `(unique, 0x100001aa, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x5a668d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000019e, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5a668d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100001a6, 4), (unique, 0x100001aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5a668d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5a668d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5a668d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x5a6693` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 157 | `0x5a6693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x5a6693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5a6696` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 160 | `0x5a6696` | **CBRANCH** | `` | `(ram, 0x5a66ef, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5a6696` | **COPY** | `(unique, 0x100001b6, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 162 | `0x5a6696` | **COPY** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x5a66a0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5a66a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5a66a0` | **MULTIEQUAL** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001be, 4), (unique, 0x100001c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5a66a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5a66a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5a66a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5a66a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5a66a0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001c6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x5a66a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x5a66a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x5a66a8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x5a66a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x5a66ae` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 176 | `0x5a66b1` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (register, 0x14, 2)` | Integer addition |
| 177 | `0x5a66b1` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 178 | `0x5a66b4` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (register, 0x14, 2)` | Integer addition |
| | | | | | |
| 179 | `0x5a66b7` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x14, 2)` | Integer addition |
| | | | | | |
| 180 | `0x5a66bf` | **CALL** | `` | `(ram, 0x74c690, 8), (register, 0x0, 4), (register, 0xc, 4...` | Direct function call |
| 181 | `0x5a66bf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5a66bf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5a66bf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5a66bf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x5a66cc` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x4, 4), (unique, 0x10000222, 4)` | Integer addition |
| 186 | `0x5a66cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 187 | `0x5a66cc` | **CAST** | `(unique, 0x10000222, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Type cast without changing bit representation |
| 188 | `0x5a66cc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5a66d2` | **CALL** | `` | `(ram, 0x74c6c0, 8), (register, 0x0, 4), (register, 0xc, 4...` | Direct function call |
| 190 | `0x5a66d2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5a66d2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5a66d2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5a66d2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x5a66de` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 195 | `0x5a66e1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x5a66e4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xffffffff, 4)` | Integer addition |
| 197 | `0x5a66e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x5a66e9` | **CBRANCH** | `` | `(ram, 0x5a66a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 199 | `0x5a66e9` | **COPY** | `(unique, 0x100001ba, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 200 | `0x5a66e9` | **COPY** | `(unique, 0x100001be, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x5a66ef` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5a66ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001b6, 4), (unique, 0x100001ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5a66ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5a66ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5a66ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5a66ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x5a66f7` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 208 | `0x5a66f9` | **COPY** | `(unique, 0x100001d2, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x5a66fd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5a66fd` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5a66fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5a66fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5a66fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5a66fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100001ce, 4), (unique, 0x100001d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5a66fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5a66fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5a66fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5a66fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5a66fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x5a6705` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x5a6708` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1, 4)` | Integer subtraction |
| 222 | `0x5a6708` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x5a6711` | **CBRANCH** | `` | `(ram, 0x5a65e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x5a6717` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x5a6717` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5a6717` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5a6717` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5a6717` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x5a671d` | **CALL** | `` | `(ram, 0x74c200, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 230 | `0x5a671d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5a671d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5a671d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5a671d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x5a6726` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 235 | `0x5a6726` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5a6729` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 237 | `0x5a672f` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 238 | `0x5a672f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 239 | `0x5a672f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x5a6736` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 241 | `0x5a6736` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 242 | `0x5a6736` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x5a673e` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 244 | `0x5a673e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 245 | `0x5a673e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x5a6741` | **CALL** | `` | `(ram, 0x74c800, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 247 | `0x5a674c` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 248 | `0x5a6750` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 249 | `0x5a675c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 250 | `0x5a6764` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 251 | `0x5a6766` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x6d00, 4)` | Direct function call |
| | | | | | |
| 252 | `0x5a6772` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 253 | `0x5a6776` | **LOAD** | `(unique, 0x1000023a, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 254 | `0x5a6776` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5a6788` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x5a678a` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x5a678e` | **CBRANCH** | `` | `(ram, 0x5a6860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x5a6794` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5a6794` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5a6794` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x5a679b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 262 | `0x5a679b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x18, 4), (stack, 0xffffffffffffff80, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x5a679e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x5a67a0` | **CBRANCH** | `` | `(ram, 0x5a684c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x5a67a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 266 | `0x5a67ac` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 267 | `0x5a67ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x5a67ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x5a67ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 270 | `0x5a67c3` | **CALL** | `` | `(ram, 0x5a56e0, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 271 | `0x5a67cf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x5a67d3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 273 | `0x5a67d3` | **CBRANCH** | `` | `(ram, 0x5a684c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x5a67d5` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x5a67d7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5a67d7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5a67d7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5a67d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x5a67d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7800, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 280 | `0x5a67dd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 281 | `0x5a67dd` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 282 | `0x5a67dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 283 | `0x5a67dd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 284 | `0x5a67dd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x5a67e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 286 | `0x5a67e1` | **PTRSUB** | `(unique, 0x1000014a, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x5a67e1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000014a, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x5a67e5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 289 | `0x5a67e5` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 290 | `0x5a67e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 291 | `0x5a67ea` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4)` | Integer addition |
| 292 | `0x5a67ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x5a67ea` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x5a67ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x5a67ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 296 | `0x5a67ee` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x5a67ee` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000015a, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x5a67f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 299 | `0x5a67f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 300 | `0x5a67f5` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 301 | `0x5a67f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x5a67f5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x5a67f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x5a67f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 305 | `0x5a67f9` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0x5a67f9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000016a, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x5a67fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x5a67fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 309 | `0x5a6800` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4)` | Integer addition |
| 310 | `0x5a6800` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x5a6800` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 312 | `0x5a6800` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x5a6804` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 314 | `0x5a6804` | **PTRSUB** | `(unique, 0x1000017a, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x5a6804` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000017a, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x5a6809` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x5a6809` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 318 | `0x5a680c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c77f0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 319 | `0x5a6815` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| 320 | `0x5a6815` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x5a6817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 322 | `0x5a6819` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff7c, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 323 | `0x5a681b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x5a681b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x5a681e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 326 | `0x5a681e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x5a6821` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x5a6821` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x5a6824` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 330 | `0x5a6824` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x5a6827` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x5a6827` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x5a682a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 334 | `0x5a682a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x5a682f` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x5a6835` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x5a6840` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 338 | `0x5a6841` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 339 | `0x5a6846` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 340 | `0x5a6846` | **CBRANCH** | `` | `(ram, 0x5a67d7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x5a684c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5a684c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x5a6853` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 344 | `0x5a6854` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (stack, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 345 | `0x5a685a` | **CBRANCH** | `` | `(ram, 0x5a6794, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x5a686a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
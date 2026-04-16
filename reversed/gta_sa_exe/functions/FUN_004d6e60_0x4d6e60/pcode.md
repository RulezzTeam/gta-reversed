# P-code Listing: `FUN_004d6e60`

> **Function:** `FUN_004d6e60` | **Entry:** `0x4d6e60` | **Total ops:** 428

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072ddc0` | `0x72ddc0` | — | [method.md](../FUN_0072ddc0_0x72ddc0/method.md) | No |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |
| `FUN_004d80b0` | `0x4d80b0` | — | [method.md](../FUN_004d80b0_0x4d80b0/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_004d7f20` | `0x4d7f20` | — | [method.md](../FUN_004d7f20_0x4d7f20/method.md) | No |
| `FUN_00558fa0` | `0x558fa0` | — | [method.md](../FUN_00558fa0_0x558fa0/method.md) | No |
| `FUN_0040154a` | `0x40154a` | — | [method.md](../FUN_0040154a_0x40154a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| short | short | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6e6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4d6e6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014e, 4)` | Load value from memory address |
| 2 | `0x4d6e6f` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d6e73` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4d6e76` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x4d6e85` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x4d6e85` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4d6e85` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4d6e85` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4d6e85` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4d6e85` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4d6e85` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4d6e85` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4d6e88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4d6e88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x4d6e88` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4d6e88` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4d6e88` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4d6e88` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4d6e88` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4d6e88` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4d6e88` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4d6e8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4d6e8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 24 | `0x4d6e8c` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4d6e8c` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4d6e8c` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4d6e8c` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4d6e8c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4d6e8c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4d6e8c` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4d6e97` | **CBRANCH** | `` | `(ram, 0x4d6ea2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4d6e9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4d6e9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x4d6e9b` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4d6e9b` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4d6e9b` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4d6e9b` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4d6e9b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4d6e9b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4d6e9b` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x4d6e9e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 42 | `0x4d6e9e` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4d6e9e` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4d6e9e` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4d6e9e` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4d6e9e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4d6e9e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4d6e9e` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x4d6ea0` | **BRANCH** | `` | `(ram, 0x4d6ef3, 1)` | Unconditional jump to target address |
| 50 | `0x4d6ea0` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4d6eb0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xc812f4, 4)` | Floating-point less-than |
| | | | | | |
| 52 | `0x4d6eb3` | **CBRANCH** | `` | `(ram, 0x4d6efc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4d6eba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x4d6ebc` | **CBRANCH** | `` | `(ram, 0x4d6eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4d6ebe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddc0, 8)` | Direct function call |
| 56 | `0x4d6ebe` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4d6ebe` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4d6ebe` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4d6ebe` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4d6ebe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4d6ebe` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4d6ebe` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4d6ebe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4d6ebe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4d6ebe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x4d6ec3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x4d6ec5` | **CBRANCH** | `` | `(ram, 0x4d6eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4d6ec7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddb0, 8)` | Direct function call |
| 69 | `0x4d6ec7` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4d6ec7` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4d6ec7` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4d6ec7` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4d6ec7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4d6ec7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4d6ec7` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4d6ec7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4d6ec7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4d6ec7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x4d6ecc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x4d6ece` | **CBRANCH** | `` | `(ram, 0x4d6eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4d6ed2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xa7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x4d6ef3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 83 | `0x4d6ef3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000014a, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4d6ef3` | **MULTIEQUAL** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (ram, 0xb6dc6c, 4), (ram, 0xb6dc6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4d6ef3` | **MULTIEQUAL** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (ram, 0xb6dc94, 4), (ram, 0xb6dc94, 4...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4d6ef3` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4d6ef3` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4d6ef3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4d6ef3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4d6ef3` | **MULTIEQUAL** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (ram, 0xc812f4, 4), (ram, 0xc812f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4d6ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4d6ef3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4d6ef3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x4d6ef6` | **CBRANCH** | `` | `(ram, 0x4d718c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x4d6efc` | **MULTIEQUAL** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (ram, 0xb6dc6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4d6efc` | **MULTIEQUAL** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (ram, 0xb6dc94, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4d6efc` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4d6efc` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4d6efc` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4d6efc` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4d6efc` | **MULTIEQUAL** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (ram, 0xc812f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4d6efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4d6efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4d6efc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x4d6f03` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xb6dcc0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 106 | `0x4d6f03` | **CBRANCH** | `` | `(ram, 0x4d6f30, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4d6f0a` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xb6dc94, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 108 | `0x4d6f0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4d6f0d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000156, 4)` | Load value from memory address |
| 110 | `0x4d6f0d` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0xb6ebb0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x4d6f0d` | **CAST** | `(unique, 0x10000156, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x4d6f14` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(const, 0x0, 4), (const, 0xb6ebb4, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x4d6f14` | **INT_MULT** | `(unique, 0x1000011e, 4)` | `(ram, 0xb6dc94, 4), (const, 0x7, 4)` | Integer multiplication |
| 114 | `0x4d6f14` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000112, 4), (unique, 0x1000011e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x4d6f1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x4d6f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x4d6f20` | **PTRSUB** | `(unique, 0x10000116, 4)` | `(const, 0x0, 4), (const, 0xb6ebb8, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x4d6f20` | **INT_MULT** | `(unique, 0x10000126, 4)` | `(ram, 0xb6dc94, 4), (const, 0x7, 4)` | Integer multiplication |
| 119 | `0x4d6f20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4), (unique, 0x10000126, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x4d6f23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x4d6f23` | **PTRSUB** | `(unique, 0x1000011a, 4)` | `(const, 0x0, 4), (const, 0xb6ebbc, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x4d6f23` | **INT_MULT** | `(unique, 0x1000012e, 4)` | `(ram, 0xb6dc94, 4), (const, 0x7, 4)` | Integer multiplication |
| 123 | `0x4d6f23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000012e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x4d6f2e` | **BRANCH** | `` | `(ram, 0x4d6f4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x4d6f37` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xb6dcbc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 126 | `0x4d6f37` | **CBRANCH** | `` | `(ram, 0x4d718c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x4d6f45` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x18, 4)` | Integer multiplication |
| 128 | `0x4d6f45` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 129 | `0x4d6f45` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000152, 4)` | Load value from memory address |
| 130 | `0x4d6f45` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0xb6dcd8, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x4d6f45` | **CAST** | `(unique, 0x10000152, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4d6f4d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 133 | `0x4d6f4d` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4d6f4d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4d6f4d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4d6f4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x4d6f50` | **CBRANCH** | `` | `(ram, 0x4d718c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x4d6f6c` | **BRANCHIND** | `` | `(register, 0x4, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 139 | `0x4d6f78` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x4d6f82` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x4d6f8c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 142 | `0x4d6f8c` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4d6f8c` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4d6f8c` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4d6f8c` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4d6f8c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4d6f8c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4d6f8c` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x4d6f8e` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x4d6f98` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x4d6fa2` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x4d6fb6` | **BRANCH** | `` | `(ram, 0x4d7028, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x4d6fb8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x4d6fbd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x4d6fc7` | **CALL** | `` | `(ram, 0x4d80b0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 156 | `0x4d6fc7` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4d6fc7` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4d6fc7` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4d6fc7` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4d6fc7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4d6fc7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4d6fc7` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4d6fc7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4d6fc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4d6fc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x4d6fd3` | **CALL** | `(unique, 0x1000015a, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 167 | `0x4d6fd3` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4d6fd3` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4d6fd3` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4d6fd3` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4d6fd3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4d6fd3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4d6fd3` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4d6fd3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4d6fd3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4d6fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4d6fd3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000015a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4d6fd8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 179 | `0x4d6fd8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x4d6fdf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 181 | `0x4d6fe2` | **CALL** | `` | `(ram, 0x4d7f20, 8), (unique, 0xa900, 4)` | Direct function call |
| 182 | `0x4d6fe2` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4d6fe2` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4d6fe2` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4d6fe2` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4d6fe2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4d6fe2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4d6fe2` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4d6fe2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4d6fe2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4d6fe2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x4d6ff0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 193 | `0x4d6ff0` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4d6ff0` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4d6ff0` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4d6ff0` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4d6ff0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4d6ff0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4d6ff0` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x4d6ff6` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x4d7000` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x4d700a` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x4d7014` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x4d7019` | **PTRSUB** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 205 | `0x4d701e` | **PTRSUB** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 206 | `0x4d7028` | **CALL** | `` | `(ram, 0x4d80b0, 8), (stack, 0xffffffffffffffc4, 4), (stac...` | Direct function call |
| 207 | `0x4d7028` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4d7028` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4d7028` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4d7028` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4d7028` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4d7028` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4d7028` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4d7028` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4d7028` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4d7028` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x4d7034` | **CALL** | `(unique, 0x10000164, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 218 | `0x4d7034` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4d7034` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4d7034` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4d7034` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4d7034` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4d7034` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4d7034` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4d7034` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4d7034` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4d7034` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4d7034` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000164, 10)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x4d7039` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 230 | `0x4d7039` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x4d7040` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 232 | `0x4d7043` | **CALL** | `` | `(ram, 0x4d7f20, 8), (unique, 0xa900, 4)` | Direct function call |
| 233 | `0x4d7043` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4d7043` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4d7043` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4d7043` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4d7043` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4d7043` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4d7043` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4d7043` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4d7043` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4d7043` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x4d7055` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x4d70bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x4d70bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 246 | `0x4d70bd` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4d70bd` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4d70bd` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4d70bd` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4d70bd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4d70bd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4d70bd` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x4d70c0` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x4d70ca` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x4d70d4` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x4d70de` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x4d70e8` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x4d70f2` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x4d70fc` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 260 | `0x4d7106` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x4d7110` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x4d7117` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x4d711e` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 264 | `0x4d7125` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x4d712c` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x4d7133` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x4d713a` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x4d7141` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x4d7143` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x4d7143` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 271 | `0x4d7143` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4d7143` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4d7143` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4d7143` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4d7143` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4d7143` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4d7143` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x4d7146` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x4d7148` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x4d7148` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 281 | `0x4d7148` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4d7148` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4d7148` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4d7148` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4d7148` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4d7148` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4d7148` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x4d714c` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 289 | `0x4d714e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4d714e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 291 | `0x4d714e` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4d714e` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4d714e` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4d714e` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4d714e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4d714e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4d714e` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x4d7152` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 299 | `0x4d7154` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x4d7154` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 301 | `0x4d7154` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4d7154` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4d7154` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4d7154` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4d7154` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4d7154` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4d7154` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x4d7158` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 309 | `0x4d715a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 310 | `0x4d715a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 1)` | Store value to memory address |
| 311 | `0x4d715a` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4d715a` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4d715a` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4d715a` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4d715a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4d715a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4d715a` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x4d715e` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 319 | `0x4d7160` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x4d7160` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 1)` | Store value to memory address |
| 321 | `0x4d7160` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4d7160` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4d7160` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4d7160` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4d7160` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4d7160` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4d7160` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x4d7164` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 329 | `0x4d7166` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x4d7166` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7, 1)` | Store value to memory address |
| 331 | `0x4d7166` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4d7166` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4d7166` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4d7166` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4d7166` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4d7166` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4d7166` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x4d716a` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x4d716c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 340 | `0x4d716c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 341 | `0x4d716c` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4d716c` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4d716c` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4d716c` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4d716c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4d716c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4d716c` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x4d7170` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 349 | `0x4d7172` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x4d7172` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 1)` | Store value to memory address |
| 351 | `0x4d7172` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4d7172` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4d7172` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4d7172` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4d7172` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4d7172` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4d7172` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x4d7176` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 359 | `0x4d7178` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 360 | `0x4d7178` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 1)` | Store value to memory address |
| 361 | `0x4d7178` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4d7178` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4d7178` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4d7178` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4d7178` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4d7178` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4d7178` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x4d717c` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 369 | `0x4d717e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 370 | `0x4d717e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb, 1)` | Store value to memory address |
| 371 | `0x4d717e` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4d717e` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4d717e` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4d717e` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4d717e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4d717e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4d717e` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 378 | `0x4d7182` | **BRANCH** | `` | `(ram, 0x4d718c, 1)` | Unconditional jump to target address |
| | | | | | |
| 379 | `0x4d7184` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x558fa0, 8)` | Direct function call |
| 380 | `0x4d7184` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4d7184` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4d7184` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4d7184` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4d7184` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4d7184` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4d7184` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4d7184` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4d7184` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4d7184` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x4d7189` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 391 | `0x4d7189` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 392 | `0x4d7189` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4d7189` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4d7189` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4d7189` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4d7189` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4d7189` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4d7189` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x4d718c` | **MULTIEQUAL** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (ram, 0xb6dc6c, 4), (ram, 0xb6dc6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4d718c` | **MULTIEQUAL** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (ram, 0xb6dc94, 4), (ram, 0xb6dc94, 4...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4d718c` | **MULTIEQUAL** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4), (ram, 0xb6dcbc, 4...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4d718c` | **MULTIEQUAL** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4), (ram, 0xb6dcc0, 4...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x4d718c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4d718c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x4d718c` | **MULTIEQUAL** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (ram, 0xc812f4, 4), (ram, 0xc812f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4d718c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x4d718c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x4d718c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 409 | `0x4d7191` | **CALL** | `` | `(ram, 0x40154a, 8)` | Direct function call |
| 410 | `0x4d7191` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 411 | `0x4d7191` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4d7191` | **COPY** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4)` | Direct copy/assignment of a value |
| 413 | `0x4d7191` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4d7191` | **COPY** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4)` | Direct copy/assignment of a value |
| 415 | `0x4d7191` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4d7191` | **COPY** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| 417 | `0x4d7191` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4d7191` | **COPY** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4)` | Direct copy/assignment of a value |
| 419 | `0x4d7191` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4d7191` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 421 | `0x4d7191` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4d7191` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 423 | `0x4d7191` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4d7191` | **COPY** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4)` | Direct copy/assignment of a value |
| 425 | `0x4d7191` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4d7191` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4d7191` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
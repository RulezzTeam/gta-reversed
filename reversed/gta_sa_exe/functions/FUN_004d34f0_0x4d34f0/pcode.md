# P-code Listing: `FUN_004d34f0`

> **Function:** `FUN_004d34f0` | **Entry:** `0x4d34f0` | **Total ops:** 313

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d1490` | `0x4d1490` | — | [method.md](../FUN_004d1490_0x4d1490/method.md) | No |
| `FUN_004d41c0` | `0x4d41c0` | — | [method.md](../FUN_004d41c0_0x4d41c0/method.md) | No |
| `FUN_004ceb60` | `0x4ceb60` | — | [method.md](../FUN_004ceb60_0x4ceb60/method.md) | No |
| `FUN_00734820` | `0x734820` | — | [method.md](../FUN_00734820_0x734820/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_004cf190` | `0x4cf190` | — | [method.md](../FUN_004cf190_0x4cf190/method.md) | No |
| `FUN_004d1570` | `0x4d1570` | — | [method.md](../FUN_004d1570_0x4d1570/method.md) | No |
| `FUN_004d13d0` | `0x4d13d0` | — | [method.md](../FUN_004d13d0_0x4d13d0/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte * | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d34fe` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 1 | `0x4d34fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x4d34fe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d3502` | **LOAD** | `(unique, 0x10000260, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x4d3502` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d3507` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4d3509` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4d3511` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4d351f` | **CBRANCH** | `` | `(ram, 0x4d376d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4d351f` | **COPY** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d3525` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4d352a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x4d352a` | **COPY** | `(unique, 0x1000024c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4d3530` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4d3530` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000250, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4d3530` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x10000254, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4d3530` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4d3530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x4d3530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4d3530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x4d3537` | **LOAD** | `(unique, 0x10000264, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 21 | `0x4d3537` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4d353c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d1490, 8), (stack, 0x8, 4)` | Direct function call |
| 23 | `0x4d353c` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4d353c` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4d353c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x4d3541` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x4d3543` | **CBRANCH** | `` | `(ram, 0x4d359e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4d3545` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4d3545` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4d3548` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x4d3548` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4d3548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4d354b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x4d354d` | **CBRANCH** | `` | `(ram, 0x4d359e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4d3550` | **CALL** | `` | `(ram, 0x4d41c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x4d3550` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4d3550` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4d3550` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4d355b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0xc, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 40 | `0x4d355b` | **CBRANCH** | `` | `(ram, 0x4d356b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4d3561` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4ceb60, 8), (const, 0x0, 4)` | Direct function call |
| 42 | `0x4d3561` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4d3561` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4d3561` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4d3566` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 46 | `0x4d3566` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x4d3566` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001b9, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4d356a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x4d356b` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x1000026c, 4), (const, 0x2a, 4)` | Integer addition |
| 50 | `0x4d356b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4d356b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4d356b` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4d356b` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4d356b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4d356b` | **CAST** | `(unique, 0x1000026c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 56 | `0x4d356b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4d356e` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 58 | `0x4d3571` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| 59 | `0x4d3571` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4d3573` | **CBRANCH** | `` | `(ram, 0x4d3596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4d3575` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x4d3575` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x4d3578` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 64 | `0x4d3578` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4d3578` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4d357b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4d357b` | **FLOAT_DIV** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4), (unique, 0x10000278, 4)` | Floating-point division |
| 68 | `0x4d357b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4d357b` | **CAST** | `(unique, 0x10000278, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4d357e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4d357e` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4), (unique, 0x1000027c, 4)` | Floating-point multiplication |
| 72 | `0x4d357e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4d357e` | **CAST** | `(unique, 0x1000027c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4d3581` | **FLOAT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000087, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x4d358d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4d358d` | **FLOAT_ADD** | `(unique, 0x1000009f, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000280, 4)` | Floating-point addition |
| 77 | `0x4d358d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4d358d` | **CAST** | `(unique, 0x10000280, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4d3594` | **BRANCH** | `` | `(ram, 0x4d359e, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x4d3596` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4d359e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x4d359e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4d359e` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4d359e` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4d359e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4d359e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4d359e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x4d35a0` | **CBRANCH** | `` | `(ram, 0x4d3530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4d35a0` | **COPY** | `(unique, 0x10000250, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4d35a2` | **LOAD** | `(unique, 0x10000284, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 91 | `0x4d35a2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4d35a5` | **INT_NOTEQUAL** | `(unique, 0x10000225, 1)` | `(unique, 0x10000221, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x4d35a7` | **CBRANCH** | `` | `(ram, 0x4d360e, 1), (unique, 0x10000225, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4d35a7` | **MULTIEQUAL** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4d35a7` | **MULTIEQUAL** | `(unique, 0x10000226, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4d35a7` | **MULTIEQUAL** | `(unique, 0x1000022a, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x4d35b4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 98 | `0x4d35bc` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000288, 4), (const, 0x2a, 4)` | Integer addition |
| 99 | `0x4d35bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x4d35bc` | **CAST** | `(unique, 0x10000288, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| 101 | `0x4d35bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4d35c2` | **CBRANCH** | `` | `(ram, 0x4d35df, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x4d35c4` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 104 | `0x4d35c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x4d35c6` | **CBRANCH** | `` | `(ram, 0x4d3608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x4d35ca` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 107 | `0x4d35cd` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 108 | `0x4d35cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x4d35d0` | **CBRANCH** | `` | `(ram, 0x4d35d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x4d35d2` | **LOAD** | `(unique, 0x100002a4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x4d35d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4d35d2` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4d35d5` | **BRANCH** | `` | `(ram, 0x4d3601, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x4d35d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x4d35d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x4d35da` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 117 | `0x4d35da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x4d35da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4d35dd` | **BRANCH** | `` | `(ram, 0x4d3601, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x4d35df` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 121 | `0x4d35df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x4d35e1` | **CBRANCH** | `` | `(ram, 0x4d3608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x4d35e3` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x10000290, 4), (const, 0x2a, 4)` | Integer addition |
| 124 | `0x4d35e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4d35e3` | **CAST** | `(unique, 0x10000290, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| 126 | `0x4d35e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4d35e6` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 128 | `0x4d35e9` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 129 | `0x4d35e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x4d35ec` | **CBRANCH** | `` | `(ram, 0x4d35f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x4d35ee` | **LOAD** | `(unique, 0x1000029c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x4d35ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x4d35ee` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4d35f1` | **BRANCH** | `` | `(ram, 0x4d3601, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x4d35f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x4d35f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x4d35f6` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 138 | `0x4d35f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x4d35f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x4d35f9` | **FLOAT_DIV** | `(unique, 0x100000ca, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point division |
| | | | | | |
| 141 | `0x4d35fd` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000ca, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x4d3601` | **MULTIEQUAL** | `(unique, 0x100000b6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (unique, 0xa900...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4d3601` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x4d3605` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 145 | `0x4d3605` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x10000226, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4d3605` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(unique, 0x1000022a, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4d3605` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x4d3608` | **LOAD** | `(unique, 0x100002a8, 4)` | `(const, 0x1a1, 4), (unique, 0x10000221, 4)` | Load value from memory address |
| 149 | `0x4d3608` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x10000226, 4), (ram, 0xb4ea0c, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4d3608` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(unique, 0x1000022a, 4), (ram, 0xb5f878, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x4d3608` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4d360e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x4d360e` | **PTRSUB** | `(unique, 0x100001ed, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x4d360e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001ed, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x4d3616` | **LOAD** | `(unique, 0x100002ac, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x4d3616` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4d3616` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4d3619` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 159 | `0x4d3619` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 160 | `0x4d3619` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 161 | `0x4d3619` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x10000226, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4d3619` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(unique, 0x1000022a, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x4d361c` | **LOAD** | `(unique, 0x100002b0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x4d361c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4d361c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4d361f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x4d3621` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x4d3621` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x4d3628` | **INT_RIGHT** | `(unique, 0x10000184, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 170 | `0x4d362b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000184, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 171 | `0x4d362d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 172 | `0x4d362d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x4d3630` | **CBRANCH** | `` | `(ram, 0x4d3684, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4d3637` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (stack, 0x4, 4)` | Direct function call |
| 175 | `0x4d3637` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4d3637` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4d3637` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x4d363f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x4d3641` | **CBRANCH** | `` | `(ram, 0x4d366e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4d3643` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 181 | `0x4d3643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x4d3643` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4d3647` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| 184 | `0x4d3647` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4d3647` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4d3647` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x4d364f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x4d3656` | **CBRANCH** | `` | `(ram, 0x4d366e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x4d3658` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x4d3664` | **CALL** | `` | `(ram, 0x4cf190, 8), (unique, 0x100001a1, 4), (unique, 0x7...` | Direct function call |
| 191 | `0x4d3664` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4d3664` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4d3664` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4d3664` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0x4d2e40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x4d3669` | **BRANCH** | `` | `(ram, 0x4d3715, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x4d366e` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4d366e` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4d366e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4d366e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x4d367a` | **CALL** | `` | `(ram, 0x4cf190, 8), (unique, 0x100001a9, 4), (unique, 0x7...` | Direct function call |
| 201 | `0x4d367a` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4d367a` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4d367a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4d367a` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4), (const, 0x4d32d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 205 | `0x4d367f` | **BRANCH** | `` | `(ram, 0x4d3715, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x4d3688` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x4d368a` | **CBRANCH** | `` | `(ram, 0x4d36fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x4d368c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x4d368e` | **CBRANCH** | `` | `(ram, 0x4d369e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x4d3696` | **CALL** | `` | `(ram, 0x4d1570, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 211 | `0x4d3696` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4d3696` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4d3696` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x4d369e` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x4d369e` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4d369e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x4d36a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734820, 8), (stack, 0x4, 4)` | Direct function call |
| 218 | `0x4d36a3` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4d36a3` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4d36a3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x4d36ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x4d36ad` | **CBRANCH** | `` | `(ram, 0x4d36df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x4d36af` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 224 | `0x4d36af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x4d36af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4d36b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| 227 | `0x4d36b3` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4d36b3` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4d36b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x4d36bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x4d36c2` | **CBRANCH** | `` | `(ram, 0x4d36df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x4d36c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x4d36d0` | **CALL** | `` | `(ram, 0x4cf190, 8), (unique, 0x10000199, 4), (unique, 0x7...` | Direct function call |
| 234 | `0x4d36d0` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4d36d0` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4d36d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4d36d0` | **PTRSUB** | `(unique, 0x10000199, 4)` | `(const, 0x0, 4), (const, 0x4d2b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x4d36d5` | **LOAD** | `(unique, 0x100002c0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x4d36d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 240 | `0x4d36d5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x4d36d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 242 | `0x4d36da` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 243 | `0x4d36dd` | **BRANCH** | `` | `(ram, 0x4d3713, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x4d36df` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x4d36df` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x4d36df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x4d36df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 248 | `0x4d36eb` | **CALL** | `` | `(ram, 0x4cf190, 8), (unique, 0x100001a5, 4), (unique, 0x7...` | Direct function call |
| 249 | `0x4d36eb` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4d36eb` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4d36eb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4d36eb` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0x4d30a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 253 | `0x4d36f0` | **LOAD** | `(unique, 0x100002bc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x4d36f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 255 | `0x4d36f0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x4d36f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 257 | `0x4d36f5` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 258 | `0x4d36f8` | **BRANCH** | `` | `(ram, 0x4d3713, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x4d36fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x4d3706` | **CALL** | `` | `(ram, 0x4cf190, 8), (unique, 0x1000019d, 4), (unique, 0x7...` | Direct function call |
| 261 | `0x4d3706` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4d3706` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4d3706` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4d3706` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0x4d2e10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x4d370b` | **LOAD** | `(unique, 0x100002b4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x4d370b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0x4d370b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x4d370e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 269 | `0x4d3710` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 270 | `0x4d3713` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| 271 | `0x4d3713` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4d3713` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4d3713` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4d3713` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4d3713` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4d3713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4d3713` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x4d3715` | **LOAD** | `(unique, 0x100002c8, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 279 | `0x4d3715` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4d3715` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4d3715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4d3715` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x4d3718` | **INT_NOTEQUAL** | `(unique, 0x10000232, 1)` | `(unique, 0x1000022e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x4d371a` | **CBRANCH** | `` | `(ram, 0x4d375c, 1), (unique, 0x10000232, 1)` | Conditional branch based on boolean condition |
| 285 | `0x4d371a` | **MULTIEQUAL** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4d371a` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(ram, 0xb4ea0c, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x4d371a` | **MULTIEQUAL** | `(unique, 0x10000237, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x4d371a` | **MULTIEQUAL** | `(unique, 0x1000023b, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 289 | `0x4d3724` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 290 | `0x4d372f` | **CBRANCH** | `` | `(ram, 0x4d373d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x4d3735` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 292 | `0x4d373b` | **BRANCH** | `` | `(ram, 0x4d374e, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x4d3745` | **FLOAT_DIV** | `(unique, 0x10000166, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | Floating-point division |
| | | | | | |
| 294 | `0x4d374e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x4d3751` | **CALL** | `` | `(ram, 0x4d13d0, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 296 | `0x4d3751` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x10000233, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4d3751` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(unique, 0x10000237, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4d3751` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000023b, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x4d3756` | **LOAD** | `(unique, 0x100002cc, 4)` | `(const, 0x1a1, 4), (unique, 0x1000022e, 4)` | Load value from memory address |
| 300 | `0x4d3756` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x4d3760` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 302 | `0x4d3760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x4d3760` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x4d3764` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 305 | `0x4d3764` | **INDIRECT** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x10000233, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4d3764` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(unique, 0x10000237, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4d3764` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000023b, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x4d376d` | **MULTIEQUAL** | `(ram, 0xb4ea0c, 4)` | `(unique, 0x10000254, 4), (ram, 0xb4ea0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4d376d` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x4d3773` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 311 | `0x4d3773` | **COPY** | `(ram, 0xb4ea0c, 4)` | `(ram, 0xb4ea0c, 4)` | Direct copy/assignment of a value |
| 312 | `0x4d3773` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_004d4330`

> **Function:** `FUN_004d4330` | **Entry:** `0x4d4330` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_004cefc0` | `0x4cefc0` | — | [method.md](../FUN_004cefc0_0x4cefc0/method.md) | No |
| `FUN_004cea50` | `0x4cea50` | — | [method.md](../FUN_004cea50_0x4cea50/method.md) | No |
| `FUN_004d41c0` | `0x4d41c0` | — | [method.md](../FUN_004d41c0_0x4d41c0/method.md) | No |
| `FUN_004ceb70` | `0x4ceb70` | — | [method.md](../FUN_004ceb70_0x4ceb70/method.md) | No |
| `FUN_004ceb40` | `0x4ceb40` | — | [method.md](../FUN_004ceb40_0x4ceb40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d4330` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d4332` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83bd4b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4d433d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4d433d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4d434b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x3c, 4)` | Direct function call |
| 5 | `0x4d434b` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4d434b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000007e, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4d434b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4d434b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4d434b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4d434b` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4d4357` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4d4361` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4d4369` | **CBRANCH** | `` | `(ram, 0x4d4378, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d436f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cefc0, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 15 | `0x4d436f` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4d436f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4d436f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4d436f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4d436f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x4d4376` | **BRANCH** | `` | `(ram, 0x4d437a, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x4d4378` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4d437a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4d437a` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4d437a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4d437a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4d437a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x4d4381` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4d4389` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x18, 4), (const, 0x2e, 4)` | Integer addition |
| 29 | `0x4d4389` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 30 | `0x4d4389` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4d4389` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4d4389` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4d438d` | **CALL** | `` | `(ram, 0x4cea50, 8)` | Direct function call |
| 34 | `0x4d438d` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4d438d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4d438d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4d438d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4d438d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4d4393` | **CALL** | `` | `(ram, 0x4d41c0, 8), (stack, 0x8, 4)` | Direct function call |
| 40 | `0x4d4393` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4d4393` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4d4393` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4d4393` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4d4393` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4d4398` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x18, 4), (const, 0x2e, 4)` | Integer addition |
| 46 | `0x4d4398` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4d4398` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4d43a1` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 49 | `0x4d43a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 50 | `0x4d43a1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4d43a4` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x4d43aa` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 53 | `0x4d43aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x4d43ad` | **CBRANCH** | `` | `(ram, 0x4d43c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4d43af` | **LOAD** | `(unique, 0x1000008e, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 56 | `0x4d43af` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4d43b1` | **INT_NOTEQUAL** | `(unique, 0x10000075, 1)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x4d43b3` | **CBRANCH** | `` | `(ram, 0x4d43c9, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4d43b3` | **MULTIEQUAL** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x4d43b5` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x10000092, 4), (const, 0x2a, 4)` | Integer addition |
| 61 | `0x4d43b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x4d43b5` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| 63 | `0x4d43b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4d43b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x4d43bb` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 66 | `0x4d43be` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 67 | `0x4d43be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x4d43c1` | **CBRANCH** | `` | `(ram, 0x4d43fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4d43c3` | **LOAD** | `(unique, 0x1000009e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000071, 4)` | Load value from memory address |
| 70 | `0x4d43c3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4d43cd` | **CALL** | `` | `(ram, 0x4ceb70, 8), (const, 0x0, 4)` | Direct function call |
| 72 | `0x4d43cd` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4d43cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4d43cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4d43cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4d43cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x4d43d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 78 | `0x4d43d2` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4d43d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x4d43d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x4d43d6` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 82 | `0x4d43d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4d43d9` | **CBRANCH** | `` | `(ram, 0x4d43de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4d43db` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x4d43db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 86 | `0x4d43db` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4d43db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4d43de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 89 | `0x4d43de` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x4d43e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 91 | `0x4d43e0` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x4d43e6` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 93 | `0x4d43e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 94 | `0x4d43e6` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4d43e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4d43e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 97 | `0x4d43e9` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4d43e9` | **CAST** | `(unique, 0x100000ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4d43ec` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x4d43f0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4d43fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 102 | `0x4d43fa` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| 103 | `0x4d43fa` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x4d43fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x4d43fd` | **CBRANCH** | `` | `(ram, 0x4d43c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x4d4402` | **CALL** | `` | `(ram, 0x4ceb40, 8), (unique, 0x6600, 4)` | Direct function call |
| 107 | `0x4d4402` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4d4402` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4d4402` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4d4402` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4d4402` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x4d4407` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x18, 4), (const, 0x2e, 4)` | Integer addition |
| 113 | `0x4d4407` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x4d4407` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 115 | `0x4d4407` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 116 | `0x4d4407` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4d4407` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4d440b` | **BRANCH** | `` | `(ram, 0x4d43d2, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |
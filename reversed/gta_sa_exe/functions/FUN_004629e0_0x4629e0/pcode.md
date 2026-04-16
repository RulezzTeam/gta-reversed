# P-code Listing: `FUN_004629e0`

> **Function:** `FUN_004629e0` | **Entry:** `0x4629e0` | **Total ops:** 250

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00402033` | `0x402033` | — | [method.md](../FUN_00402033_0x402033/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_004619c0` | `0x4619c0` | — | [method.md](../FUN_004619c0_0x4619c0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float * | float | — |
| int | int | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4629e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837c73, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4629ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4629ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x462a01` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x462a08` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x462a16` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x462a1d` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x462a26` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x462a2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9 | `0x462a2e` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x462a2e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x462a2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000020e, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x462a2e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x462a2e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x462a2e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x462a2e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x462a2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x462a2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x462a2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x462a2e` | **COPY** | `(unique, 0x1000020e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x462a36` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 21 | `0x462a36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x462a36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 23 | `0x462a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x462a3a` | **CBRANCH** | `` | `(ram, 0x462d98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x462a43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 26 | `0x462a43` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x462a43` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x462a43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x462a43` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x462a43` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x462a43` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x462a43` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x462a43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x462a43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x462a43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x462a4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x462a4d` | **CBRANCH** | `` | `(ram, 0x462d98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x462a58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43584, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x462a5a` | **CBRANCH** | `` | `(ram, 0x462a6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x462a5c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x51, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x462a66` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa43438, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x462a66` | **COPY** | `(unique, 0x10000206, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x462a6b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x462a6b` | **CBRANCH** | `` | `(ram, 0x462a6d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x462a6b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x462a6b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100001...` | Store value to memory address |
| 47 | `0x462a6b` | **BRANCH** | `` | `(ram, 0x462a6b, 1)` | Unconditional jump to target address |
| 48 | `0x462a6b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x462a6b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000206, 4), (unique, 0x1000020a, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x462a6b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x462a6b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x462a6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x462a6b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x462a6b` | **PTRSUB** | `(unique, 0x100001ee, 4)` | `(const, 0x0, 4), (const, 0x1010101, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x462a6b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x462a6b` | **COPY** | `(unique, 0x1000020a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x462a6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024a, 4), (const, 0x1, 1)` | Store value to memory address |
| 58 | `0x462a6d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x462a6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x462a6d` | **CAST** | `(unique, 0x1000024a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x462a6e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x462a6e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x462a9b` | **COPY** | `(ram, 0xa43584, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x462aa6` | **CALL** | `` | `(ram, 0x402033, 8)` | Direct function call |
| 65 | `0x462aa6` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x462aa6` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x462aa6` | **COPY** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1)` | Direct copy/assignment of a value |
| 68 | `0x462aa6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x462aa6` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 70 | `0x462aa6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x462aa6` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 72 | `0x462aa6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x462aa6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x462aa6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x462aa6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x462aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x462aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x462aa6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x462d98` | **COPY** | `(ram, 0xa43584, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x462d98` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x462d98` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x462d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x462d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x462d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x462d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x462d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x462d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x462d98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x462da5` | **INT_AND** | `(register, 0x18, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x462da8` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 91 | `0x462dab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001da, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 92 | `0x462dab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x462dab` | **PTRSUB** | `(unique, 0x100001da, 4)` | `(const, 0x0, 4), (const, 0xa43ad0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x462db1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x462db3` | **CBRANCH** | `` | `(ram, 0x4632f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x462db9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ba, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 97 | `0x462db9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000216, 4)` | Load value from memory address |
| 98 | `0x462db9` | **PTRSUB** | `(unique, 0x100001ba, 4)` | `(const, 0x0, 4), (const, 0xa43ac0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x462db9` | **CAST** | `(unique, 0x10000216, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x462dbf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffd70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x462dc6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 102 | `0x462dc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021a, 4)` | Load value from memory address |
| 103 | `0x462dc6` | **FLOAT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 104 | `0x462dc6` | **PTRSUB** | `(unique, 0x100001d2, 4)` | `(const, 0x0, 4), (const, 0xa43acc, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x462dc6` | **CAST** | `(unique, 0x1000021a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x462dce` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 107 | `0x462dce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021e, 4)` | Load value from memory address |
| 108 | `0x462dce` | **PTRSUB** | `(unique, 0x100001b2, 4)` | `(const, 0x0, 4), (const, 0xa43abc, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x462dce` | **CAST** | `(unique, 0x1000021e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x462dd5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 111 | `0x462dd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000222, 4)` | Load value from memory address |
| 112 | `0x462dd5` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 113 | `0x462dd5` | **PTRSUB** | `(unique, 0x100001ca, 4)` | `(const, 0x0, 4), (const, 0xa43ac8, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x462dd5` | **CAST** | `(unique, 0x10000222, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x462ddb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 116 | `0x462ddb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000226, 4)` | Load value from memory address |
| 117 | `0x462ddb` | **PTRSUB** | `(unique, 0x100001c2, 4)` | `(const, 0x0, 4), (const, 0xa43ac4, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x462ddb` | **CAST** | `(unique, 0x10000226, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x462de1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001aa, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 120 | `0x462de1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000022a, 4)` | Load value from memory address |
| 121 | `0x462de1` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 122 | `0x462de1` | **PTRSUB** | `(unique, 0x100001aa, 4)` | `(const, 0x0, 4), (const, 0xa43ab8, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x462de1` | **CAST** | `(unique, 0x1000022a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x462ded` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x10000075, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x462df7` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x1000009d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x462e05` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000c9, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x462e0f` | **CALL** | `(unique, 0x1000022e, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 128 | `0x462e0f` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x462e0f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x462e0f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x462e0f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x462e0f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x462e0f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x462e0f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x462e0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x462e0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x462e0f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x462e0f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x462e1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x462e1b` | **FLOAT_SUB** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000089, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 141 | `0x462e1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x462e22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x462e22` | **FLOAT_SUB** | `(unique, 0x10000169, 4)` | `(unique, 0x100000b5, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 144 | `0x462e22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x462e29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 146 | `0x462e29` | **FLOAT_SUB** | `(unique, 0x10000141, 4)` | `(unique, 0x100000d5, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 147 | `0x462e2d` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x10000141, 4), (unique, 0x10000141, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x462e31` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x10000169, 4), (unique, 0x10000169, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x462e33` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000139, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x462e37` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e5, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x462e39` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000131, 4)` | Floating-point addition |
| | | | | | |
| 152 | `0x462e41` | **FLOAT_SQRT** | `(unique, 0x10000121, 4)` | `(unique, 0x10000109, 4)` | Floating-point square root |
| | | | | | |
| 153 | `0x462e43` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42b40000, 4), (unique, 0x10000121, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 154 | `0x462e4e` | **CBRANCH** | `` | `(ram, 0x4632ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x462e54` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001de, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 156 | `0x462e54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x462e54` | **PTRSUB** | `(unique, 0x100001de, 4)` | `(const, 0x0, 4), (const, 0xa43ad1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x462e5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x462e5c` | **CBRANCH** | `` | `(ram, 0x4632f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x462e62` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ea, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 161 | `0x462e62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x462e62` | **PTRSUB** | `(unique, 0x100001ea, 4)` | `(const, 0x0, 4), (const, 0xa43ad2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x462e69` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001c6, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 164 | `0x462e69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000232, 4)` | Load value from memory address |
| 165 | `0x462e69` | **PTRSUB** | `(unique, 0x100001c6, 4)` | `(const, 0x0, 4), (const, 0xa43ac4, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x462e69` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x462e70` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ce, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 168 | `0x462e70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000236, 4)` | Load value from memory address |
| 169 | `0x462e70` | **PTRSUB** | `(unique, 0x100001ce, 4)` | `(const, 0x0, 4), (const, 0xa43ac8, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x462e70` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x462e7d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001d6, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 172 | `0x462e7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023a, 4)` | Load value from memory address |
| 173 | `0x462e7d` | **PTRSUB** | `(unique, 0x100001d6, 4)` | `(const, 0x0, 4), (const, 0xa43acc, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x462e7d` | **CAST** | `(unique, 0x1000023a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x462e89` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ae, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 176 | `0x462e89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023e, 4)` | Load value from memory address |
| 177 | `0x462e89` | **PTRSUB** | `(unique, 0x100001ae, 4)` | `(const, 0x0, 4), (const, 0xa43ab8, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x462e89` | **CAST** | `(unique, 0x1000023e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x462e8f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b6, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 180 | `0x462e8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000242, 4)` | Load value from memory address |
| 181 | `0x462e8f` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(const, 0x0, 4), (const, 0xa43abc, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x462e8f` | **CAST** | `(unique, 0x10000242, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x462e9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001be, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 184 | `0x462e9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000246, 4)` | Load value from memory address |
| 185 | `0x462e9c` | **PTRSUB** | `(unique, 0x100001be, 4)` | `(const, 0x0, 4), (const, 0xa43ac0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x462e9c` | **CAST** | `(unique, 0x10000246, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x462ea8` | **CALL** | `` | `(ram, 0x4619c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 188 | `0x462ea8` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x462ea8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x462ea8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x462ea8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x462ea8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x462ea8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x462ea8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x462ea8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x462ea8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x462ea8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x462eb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 199 | `0x462eb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 200 | `0x462eb0` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x462eb0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x462eb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x462eb0` | **PTRSUB** | `(unique, 0x100001e2, 4)` | `(const, 0x0, 4), (const, 0xa43ad1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x462eb7` | **BRANCH** | `` | `(ram, 0x4632f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x4632ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e6, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 206 | `0x4632ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 207 | `0x4632ee` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4632ee` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4632ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4632ee` | **PTRSUB** | `(unique, 0x100001e6, 4)` | `(const, 0x0, 4), (const, 0xa43ad1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x4632f5` | **MULTIEQUAL** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (ram, 0xa43584, 1), (ram, 0xa43584, 1...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4632f5` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4632f5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4632f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x4632f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4632f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x4632f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4632f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x4632f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4632f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x4632fc` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 222 | `0x463304` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 223 | `0x463304` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x463304` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x463304` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x463304` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x463304` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x463304` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x463304` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x463304` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x463304` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x463304` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x463310` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x46331b` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 235 | `0x46331b` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x46331b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x46331b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x46331b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x46331b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x46331b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x46331b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x46331b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x46331b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x46331b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x46332a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x463338` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 247 | `0x463338` | **COPY** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1)` | Direct copy/assignment of a value |
| 248 | `0x463338` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 249 | `0x463338` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
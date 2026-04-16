# P-code Listing: `FUN_0061bdf0`

> **Function:** `FUN_0061bdf0` | **Entry:** `0x61bdf0` | **Total ops:** 149

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4bb0` | `0x4c4bb0` | — | [method.md](../FUN_004c4bb0_0x4c4bb0/method.md) | No |
| `FUN_004d3fd0` | `0x4d3fd0` | — | [method.md](../FUN_004d3fd0_0x4d3fd0/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_0061a3d0` | `0x61a3d0` | — | [method.md](../FUN_0061a3d0_0x61a3d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| void * | void | — |
| short | short | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61bdf2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83f2d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x61bdfd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x61bdfd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x61be0d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000005...` | Store value to memory address |
| 4 | `0x61be0d` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x61be0d` | **INDIRECT** | `(ram, 0xa9b6f0, 4)` | `(ram, 0xa9b6f0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x61be0d` | **INDIRECT** | `(ram, 0xa9b6f4, 4)` | `(ram, 0xa9b6f4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x61be0d` | **INDIRECT** | `(ram, 0xa9b6f8, 4)` | `(ram, 0xa9b6f8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x61be0d` | **INDIRECT** | `(ram, 0xa9b6fc, 4)` | `(ram, 0xa9b6fc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x61be0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000080, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x61be0d` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x86d5dc, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x61be0d` | **COPY** | `(unique, 0x10000080, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x61be13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000084, 4)` | Load value from memory address |
| 13 | `0x61be13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x61be13` | **CAST** | `(unique, 0x10000084, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x61be16` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x61be16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x61be18` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x61be20` | **CBRANCH** | `` | `(ram, 0x61be37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x61be32` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| 20 | `0x61be32` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x61be32` | **INDIRECT** | `(ram, 0xa9b6f0, 4)` | `(ram, 0xa9b6f0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x61be32` | **INDIRECT** | `(ram, 0xa9b6f4, 4)` | `(ram, 0xa9b6f4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x61be32` | **INDIRECT** | `(ram, 0xa9b6f8, 4)` | `(ram, 0xa9b6f8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x61be32` | **INDIRECT** | `(ram, 0xa9b6fc, 4)` | `(ram, 0xa9b6fc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x61be32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x61be32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x61be32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x61be32` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x61be37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000088, 4)` | Load value from memory address |
| 30 | `0x61be37` | **MULTIEQUAL** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x61be37` | **MULTIEQUAL** | `(ram, 0xa9b6f0, 4)` | `(ram, 0xa9b6f0, 4), (ram, 0xa9b6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x61be37` | **MULTIEQUAL** | `(ram, 0xa9b6f4, 4)` | `(ram, 0xa9b6f4, 4), (ram, 0xa9b6f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x61be37` | **MULTIEQUAL** | `(ram, 0xa9b6f8, 4)` | `(ram, 0xa9b6f8, 4), (ram, 0xa9b6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x61be37` | **MULTIEQUAL** | `(ram, 0xa9b6fc, 4)` | `(ram, 0xa9b6fc, 4), (ram, 0xa9b6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x61be37` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x61be37` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x61be37` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x61be37` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x61be37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x61be37` | **CAST** | `(unique, 0x10000088, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x61be3a` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 42 | `0x61be3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x61be3c` | **CBRANCH** | `` | `(ram, 0x61be53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x61be4e` | **CALL** | `` | `(ram, 0x4c4bb0, 8)` | Direct function call |
| 45 | `0x61be4e` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x61be4e` | **INDIRECT** | `(ram, 0xa9b6f0, 4)` | `(ram, 0xa9b6f0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x61be4e` | **INDIRECT** | `(ram, 0xa9b6f4, 4)` | `(ram, 0xa9b6f4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x61be4e` | **INDIRECT** | `(ram, 0xa9b6f8, 4)` | `(ram, 0xa9b6f8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x61be4e` | **INDIRECT** | `(ram, 0xa9b6fc, 4)` | `(ram, 0xa9b6fc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x61be4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x61be4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x61be4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x61be4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x61be53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| 55 | `0x61be53` | **MULTIEQUAL** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x61be53` | **MULTIEQUAL** | `(ram, 0xa9b6f0, 4)` | `(ram, 0xa9b6f0, 4), (ram, 0xa9b6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x61be53` | **MULTIEQUAL** | `(ram, 0xa9b6f4, 4)` | `(ram, 0xa9b6f4, 4), (ram, 0xa9b6f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x61be53` | **MULTIEQUAL** | `(ram, 0xa9b6f8, 4)` | `(ram, 0xa9b6f8, 4), (ram, 0xa9b6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x61be53` | **MULTIEQUAL** | `(ram, 0xa9b6fc, 4)` | `(ram, 0xa9b6fc, 4), (ram, 0xa9b6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x61be53` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x61be53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x61be53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x61be53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x61be53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x61be53` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x61be56` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 67 | `0x61be56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x61be58` | **CBRANCH** | `` | `(ram, 0x61be67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x61be60` | **CALL** | `` | `(ram, 0x4d3fd0, 8), (ram, 0x8d2e38, 4)` | Direct function call |
| 70 | `0x61be60` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x61be60` | **INDIRECT** | `(ram, 0xa9b6f0, 4)` | `(ram, 0xa9b6f0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x61be60` | **INDIRECT** | `(ram, 0xa9b6f4, 4)` | `(ram, 0xa9b6f4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x61be60` | **INDIRECT** | `(ram, 0xa9b6f8, 4)` | `(ram, 0xa9b6f8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x61be60` | **INDIRECT** | `(ram, 0xa9b6fc, 4)` | `(ram, 0xa9b6fc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x61be60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x61be60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x61be60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x61be60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x61be65` | **BRANCH** | `` | `(ram, 0x61bec6, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x61be67` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 81 | `0x61be67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x61be69` | **CBRANCH** | `` | `(ram, 0x61be85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x61be71` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(ram, 0xa9b6f8, 4), (const, 0x8, 4)` | Integer addition |
| 84 | `0x61be71` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x61be71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 86 | `0x61be71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x61be76` | **CBRANCH** | `` | `(ram, 0x61be9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x61be7e` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(ram, 0xa9b6fc, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x61be7e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x61be7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 91 | `0x61be7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x61be83` | **BRANCH** | `` | `(ram, 0x61be9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x61be8a` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(ram, 0xa9b6f0, 4), (const, 0x8, 4)` | Integer addition |
| 94 | `0x61be8a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x61be8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 96 | `0x61be8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x61be8f` | **CBRANCH** | `` | `(ram, 0x61be9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x61be97` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(ram, 0xa9b6f4, 4), (const, 0x8, 4)` | Integer addition |
| 99 | `0x61be97` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x61be97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x61be9c` | **CBRANCH** | `` | `(ram, 0x61bec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 102 | `0x61be9c` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x61bea4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d2e38, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x61bea7` | **CBRANCH** | `` | `(ram, 0x61bec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x61beb3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x61beb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 107 | `0x61beb3` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0xb5d4b2, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x61beb3` | **INT_MULT** | `(unique, 0x10000075, 4)` | `(ram, 0x8d2e38, 4), (const, 0x10, 4)` | Integer multiplication |
| 109 | `0x61beb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000075, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x61beb8` | **CBRANCH** | `` | `(ram, 0x61bec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x61beba` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x8d2e38, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 112 | `0x61bec1` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x4, 4)` | Direct function call |
| 113 | `0x61bec1` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x61bec1` | **INDIRECT** | `(ram, 0xa9b6f0, 4)` | `(ram, 0xa9b6f0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x61bec1` | **INDIRECT** | `(ram, 0xa9b6f4, 4)` | `(ram, 0xa9b6f4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x61bec1` | **INDIRECT** | `(ram, 0xa9b6f8, 4)` | `(ram, 0xa9b6f8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x61bec1` | **INDIRECT** | `(ram, 0xa9b6fc, 4)` | `(ram, 0xa9b6fc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x61bec1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x61bec1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x61bec1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x61bec1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x61bec9` | **MULTIEQUAL** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4), (ram, 0x8d2e38, 4...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x61bec9` | **MULTIEQUAL** | `(ram, 0xa9b6f0, 4)` | `(ram, 0xa9b6f0, 4), (ram, 0xa9b6f0, 4), (ram, 0xa9b6f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x61bec9` | **MULTIEQUAL** | `(ram, 0xa9b6f4, 4)` | `(ram, 0xa9b6f4, 4), (ram, 0xa9b6f4, 4), (ram, 0xa9b6f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x61bec9` | **MULTIEQUAL** | `(ram, 0xa9b6f8, 4)` | `(ram, 0xa9b6f8, 4), (ram, 0xa9b6f8, 4), (ram, 0xa9b6f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x61bec9` | **MULTIEQUAL** | `(ram, 0xa9b6fc, 4)` | `(ram, 0xa9b6fc, 4), (ram, 0xa9b6fc, 4), (ram, 0xa9b6fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x61bec9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x61bec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x61bec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x61becb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x61bed3` | **CALL** | `` | `(ram, 0x61a3d0, 8)` | Direct function call |
| 132 | `0x61bed3` | **INDIRECT** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x61bed3` | **INDIRECT** | `(ram, 0xa9b6f0, 4)` | `(ram, 0xa9b6f0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x61bed3` | **INDIRECT** | `(ram, 0xa9b6f4, 4)` | `(ram, 0xa9b6f4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x61bed3` | **INDIRECT** | `(ram, 0xa9b6f8, 4)` | `(ram, 0xa9b6f8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x61bed3` | **INDIRECT** | `(ram, 0xa9b6fc, 4)` | `(ram, 0xa9b6fc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x61bed3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x61bed3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x61bed3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x61bed3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x61bedd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x61bee7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 143 | `0x61bee7` | **COPY** | `(ram, 0x8d2e38, 4)` | `(ram, 0x8d2e38, 4)` | Direct copy/assignment of a value |
| 144 | `0x61bee7` | **COPY** | `(ram, 0xa9b6f0, 4)` | `(ram, 0xa9b6f0, 4)` | Direct copy/assignment of a value |
| 145 | `0x61bee7` | **COPY** | `(ram, 0xa9b6f4, 4)` | `(ram, 0xa9b6f4, 4)` | Direct copy/assignment of a value |
| 146 | `0x61bee7` | **COPY** | `(ram, 0xa9b6f8, 4)` | `(ram, 0xa9b6f8, 4)` | Direct copy/assignment of a value |
| 147 | `0x61bee7` | **COPY** | `(ram, 0xa9b6fc, 4)` | `(ram, 0xa9b6fc, 4)` | Direct copy/assignment of a value |
| 148 | `0x61bee7` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
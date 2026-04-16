# P-code Listing: `FUN_004a9ae0`

> **Function:** `FUN_004a9ae0` | **Entry:** `0x4a9ae0` | **Total ops:** 94

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9810` | `0x4a9810` | — | [method.md](../FUN_004a9810_0x4a9810/method.md) | No |
| `FUN_004a8eb0` | `0x4a8eb0` | — | [method.md](../FUN_004a8eb0_0x4a8eb0/method.md) | No |
| `FUN_004a9c90` | `0x4a9c90` | — | [method.md](../FUN_004a9c90_0x4a9c90/method.md) | No |
| `FUN_004a18b0` | `0x4a18b0` | — | [method.md](../FUN_004a18b0_0x4a18b0/method.md) | No |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * * | void | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9ae0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4a9ae2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8398eb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4a9aed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4a9afa` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x4a9afa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4a9afa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4a9afd` | **INT_NOTEQUAL** | `(unique, 0x100000ab, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4a9b00` | **CBRANCH** | `` | `(ram, 0x4a9b13, 1), (unique, 0x100000ab, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4a9b00` | **MULTIEQUAL** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4a9b00` | **MULTIEQUAL** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4a9b00` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4a9b00` | **MULTIEQUAL** | `(unique, 0x100000b0, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x4a9b00` | **MULTIEQUAL** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000e8, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4a9b00` | **COPY** | `(unique, 0x100000d4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 14 | `0x4a9b00` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x100000dc, 4)` | Direct copy/assignment of a value |
| 15 | `0x4a9b00` | **COPY** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 16 | `0x4a9b00` | **COPY** | `(unique, 0x100000e8, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4a9b02` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000a7, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x4a9b02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4a9b02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4a9b08` | **CALL** | `` | `(ram, 0x4a9810, 8), (unique, 0x100000a7, 4)` | Direct function call |
| 21 | `0x4a9b08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a3, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4a9b08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000b4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4a9b08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000b0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4a9b08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000ac, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4a9b11` | **COPY** | `(unique, 0x100000d8, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 26 | `0x4a9b11` | **COPY** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4a9b15` | **CALL** | `` | `(ram, 0x4a8eb0, 8)` | Direct function call |
| 28 | `0x4a9b15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000a3, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4a9b15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000b4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4a9b15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000b0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4a9b15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000ac, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x4a9b20` | **CALL** | `` | `(ram, 0x4a9c90, 8)` | Direct function call |
| 33 | `0x4a9b20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4a9b20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4a9b20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4a9b20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x4a9b2a` | **CALL** | `` | `(ram, 0x4a8eb0, 8)` | Direct function call |
| 38 | `0x4a9b2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4a9b2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4a9b2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4a9b2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x4a9b34` | **CALL** | `(unique, 0x100000f4, 4)` | `(ram, 0x4a18b0, 8), (const, 0xea64, 4)` | Direct function call |
| 43 | `0x4a9b34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4a9b34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4a9b34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4a9b34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4a9b34` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4a9b40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x4a9b42` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4a9b4a` | **CBRANCH** | `` | `(ram, 0x4a9b6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4a9b5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x4a9b61` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3e8, 4)` | Store value to memory address |
| 53 | `0x4a9b61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x4a9b67` | **CALL** | `` | `(ram, 0x821d30, 8), (unique, 0x6600, 4), (const, 0x3c, 4)...` | Direct function call |
| 55 | `0x4a9b67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4a9b67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4a9b67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4a9b67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4a9b67` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0x4a94e0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a9b67` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0x4a94f0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x4a9b67` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4a9b6c` | **BRANCH** | `` | `(ram, 0x4a9b70, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x4a9b6e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x4a9b70` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 65 | `0x4a9b70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 66 | `0x4a9b70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4a9b70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4a9b70` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4a9b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4a9b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4a9b70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4a9b73` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4a9b7b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4a9b80` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 75 | `0x4a9b80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4a9b80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4a9b80` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4a9b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4a9b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4a9b80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4a9b80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4a9b83` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 83 | `0x4a9b88` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x0, 4)` | Direct function call |
| 84 | `0x4a9b88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4a9b88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4a9b88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4a9b88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x4a9b8d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 89 | `0x4a9b96` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0xea60, 4)` | Signed integer less-than (<) |
| 90 | `0x4a9b96` | **CBRANCH** | `` | `(ram, 0x4a9b80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4a9b9f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x4a9ba9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 93 | `0x4a9ba9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
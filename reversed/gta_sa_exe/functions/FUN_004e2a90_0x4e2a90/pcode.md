# P-code Listing: `FUN_004e2a90`

> **Function:** `FUN_004e2a90` | **Entry:** `0x4e2a90` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f28a0` | `0x4f28a0` | — | [method.md](../FUN_004f28a0_0x4f28a0/method.md) | No |
| `FUN_004f2cb0` | `0x4f2cb0` | — | [method.md](../FUN_004f2cb0_0x4f2cb0/method.md) | No |
| `FUN_004f29a0` | `0x4f29a0` | — | [method.md](../FUN_004f29a0_0x4f29a0/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e2a92` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83bfb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4e2a9d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4e2a9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e2a9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4e2ab4` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 5 | `0x4e2ab4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x4e2ab4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4e2abb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4e2abe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4e2ac9` | **CBRANCH** | `` | `(ram, 0x4e2b3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e2ae8` | **CALL** | `` | `(ram, 0x4f28a0, 8), (const, 0x5, 4), (const, 0x13, 4), (c...` | Direct function call |
| 11 | `0x4e2ae8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000009c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4e2ae8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4e2ae8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4e2ae8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4e2ae8` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4e2aed` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 17 | `0x4e2aed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x4e2aed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4e2af3` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x4e2af3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x4e2af3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4e2af6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x4e2af8` | **CBRANCH** | `` | `(ram, 0x4e2aff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4e2afa` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 25 | `0x4e2afa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4e2afd` | **BRANCH** | `` | `(ram, 0x4e2b02, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x4e2aff` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x4e2aff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4e2b02` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x4e2b1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x4e2b27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4e2b27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x4e2b2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4e2b2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x4e2b35` | **CALL** | `` | `(ram, 0x4f2cb0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 36 | `0x4e2b35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e2b35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e2b35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e2b35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x4e2b3a` | **BRANCH** | `` | `(ram, 0x4e2b81, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x4e2b3c` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 42 | `0x4e2b3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x4e2b3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4e2b42` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x4e2b42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4e2b42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4e2b45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x4e2b47` | **CBRANCH** | `` | `(ram, 0x4e2b4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4e2b49` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 50 | `0x4e2b49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4e2b4c` | **BRANCH** | `` | `(ram, 0x4e2b51, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x4e2b4e` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x4e2b4e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4e2b51` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x4e2b61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x4e2b6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4e2b6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4e2b6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4e2b6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x4e2b7c` | **CALL** | `` | `(ram, 0x4f29a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 61 | `0x4e2b7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000098, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e2b7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e2b7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e2b7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e2b7c` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4e2b81` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4e2b81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4e2b81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x4e2b85` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x4e2b90` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 71 | `0x4e2b90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4e2b90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e2b90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e2b90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x4e2b9a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4e2ba8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 77 | `0x4e2ba8` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
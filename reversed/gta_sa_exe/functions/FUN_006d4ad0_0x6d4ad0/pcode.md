# P-code Listing: `FUN_006d4ad0`

> **Function:** `FUN_006d4ad0` | **Entry:** `0x6d4ad0` | **Total ops:** 291

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d3f30` | `0x6d3f30` | — | [method.md](../FUN_006d3f30_0x6d3f30/method.md) | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa660` | `0x4aa660` | — | [method.md](../FUN_004aa660_0x4aa660/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |
| `FUN_0073a3e0` | `0x73a3e0` | — | [method.md](../FUN_0073a3e0_0x73a3e0/method.md) | No |
| `FUN_007000e0` | `0x7000e0` | — | [method.md](../FUN_007000e0_0x7000e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| int | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4ad6` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 1 | `0x6d4ad6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6d4ad6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d4adc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6d4ae0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6d4ae8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6d4af0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6d4af8` | **CBRANCH** | `` | `(ram, 0x6d4bbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6d4afe` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x9d4, 4)` | Integer addition |
| 9 | `0x6d4afe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x6d4afe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6d4b04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x6d4b06` | **CBRANCH** | `` | `(ram, 0x6d4b49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6d4b08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d3f30, 8)` | Direct function call |
| 14 | `0x6d4b08` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6d4b08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6d4b08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6d4b08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x6d4b0d` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 19 | `0x6d4b11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (register, 0x0, 4)` | Direct function call |
| 20 | `0x6d4b11` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6d4b11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6d4b11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6d4b11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x6d4b1b` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4), (const, 0x9d4, 4)` | Integer addition |
| 25 | `0x6d4b1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 26 | `0x6d4b1b` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6d4b1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6d4b23` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x6d3f30, 8)` | Direct function call |
| 29 | `0x6d4b23` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6d4b23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6d4b23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6d4b23` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6d4b23` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x6d4b23` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000144, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x6d4b23` | **INT_RIGHT** | `(unique, 0x10000144, 8)` | `(unique, 0x100001b0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x6d4b23` | **CAST** | `(unique, 0x100001b0, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6d4b2a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 38 | `0x6d4b2a` | **CBRANCH** | `` | `(ram, 0x6d4b49, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6d4b30` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x4, 4), (const, 0x9d4, 4)` | Integer addition |
| 40 | `0x6d4b30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x6d4b30` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6d4b30` | **MULTIEQUAL** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (ram, 0xc1cc19, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6d4b30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6d4b30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6d4b30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6d4b30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6d4b36` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 48 | `0x6d4b36` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 49 | `0x6d4b36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x6d4b36` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6d4b36` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6d4b40` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x6d3f30, 8)` | Direct function call |
| 53 | `0x6d4b40` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6d4b40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6d4b40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6d4b40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6d4b40` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x6d4b40` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000014c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x6d4b40` | **INT_RIGHT** | `(unique, 0x1000014c, 8)` | `(unique, 0x100001c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x6d4b40` | **CAST** | `(unique, 0x100001c0, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6d4b47` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 62 | `0x6d4b47` | **CBRANCH** | `` | `(ram, 0x6d4b30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x6d4b49` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x4, 4), (const, 0x9d4, 4)` | Integer addition |
| 64 | `0x6d4b49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x6d4b49` | **MULTIEQUAL** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (ram, 0xc1cc19, 1), (ram, 0xc1cc19, 1)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6d4b49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6d4b49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6d4b49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6d4b49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6d4b4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x6d4b51` | **CBRANCH** | `` | `(ram, 0x6d4c83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6d4b5b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| 73 | `0x6d4b5b` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 74 | `0x6d4b5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 75 | `0x6d4b5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x6d4b5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6d4b5f` | **CBRANCH** | `` | `(ram, 0x6d4b92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6d4b61` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 79 | `0x6d4b61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6d4b61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6d4b64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x6d4b66` | **CBRANCH** | `` | `(ram, 0x6d4b70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x6d4b68` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x6d4b68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6d4b68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6d4b6b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 87 | `0x6d4b6e` | **BRANCH** | `` | `(ram, 0x6d4b72, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x6d4b70` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x6d4b72` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x6d4b75` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x6d4b84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x10000124, 4), (unique, 0x7...` | Direct function call |
| 92 | `0x6d4b84` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6d4b84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6d4b84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6d4b84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6d4b84` | **COPY** | `(unique, 0x10000124, 4)` | `(const, 0x85a728, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x6d4b89` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x9d4, 4)` | Integer addition |
| 98 | `0x6d4b89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x6d4b89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6d4b8f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| 101 | `0x6d4b8f` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 102 | `0x6d4b8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 103 | `0x6d4b8f` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6d4b8f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6d4b92` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x9d4, 4)` | Integer addition |
| 106 | `0x6d4b92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x6d4b92` | **MULTIEQUAL** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (ram, 0xc1cc19, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x6d4b92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6d4b92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6d4b92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6d4b92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6d4b98` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| 113 | `0x6d4b98` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 114 | `0x6d4b98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 115 | `0x6d4b98` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6d4b9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x6d4b9d` | **CBRANCH** | `` | `(ram, 0x6d4c83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x6d4ba8` | **CALL** | `` | `(ram, 0x4aa660, 8), (stack, 0x8, 4)` | Direct function call |
| 119 | `0x6d4ba8` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6d4ba8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6d4ba8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6d4ba8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x6d4bb6` | **BRANCH** | `` | `(ram, 0x6d4c7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x6d4bbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x6d4bbe` | **CBRANCH** | `` | `(ram, 0x6d4d1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x6d4bc4` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4), (const, 0xa0c, 4)` | Integer addition |
| 127 | `0x6d4bc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x6d4bc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6d4bca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x6d4bcc` | **CBRANCH** | `` | `(ram, 0x6d4c19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x6d4bd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d3f30, 8)` | Direct function call |
| 132 | `0x6d4bd0` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6d4bd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6d4bd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6d4bd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x6d4bd5` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 137 | `0x6d4bd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (register, 0x0, 4)` | Direct function call |
| 138 | `0x6d4bd9` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6d4bd9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6d4bd9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6d4bd9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x6d4be3` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x4, 4), (const, 0xa0c, 4)` | Integer addition |
| 143 | `0x6d4be3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 144 | `0x6d4be3` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6d4be3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6d4beb` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x6d3f30, 8)` | Direct function call |
| 147 | `0x6d4beb` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6d4beb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6d4beb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6d4beb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6d4beb` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 152 | `0x6d4beb` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000154, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 153 | `0x6d4beb` | **INT_RIGHT** | `(unique, 0x10000154, 8)` | `(unique, 0x10000170, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x6d4beb` | **CAST** | `(unique, 0x10000170, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x6d4bf2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 156 | `0x6d4bf2` | **CBRANCH** | `` | `(ram, 0x6d4c19, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x6d4c00` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x4, 4), (const, 0xa0c, 4)` | Integer addition |
| 158 | `0x6d4c00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x6d4c00` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6d4c00` | **MULTIEQUAL** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (ram, 0xc1cc19, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6d4c00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6d4c00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6d4c00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6d4c00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x6d4c06` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 166 | `0x6d4c06` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 167 | `0x6d4c06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 168 | `0x6d4c06` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6d4c06` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6d4c10` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x6d3f30, 8)` | Direct function call |
| 171 | `0x6d4c10` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6d4c10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6d4c10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6d4c10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6d4c10` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 176 | `0x6d4c10` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000015c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 177 | `0x6d4c10` | **INT_RIGHT** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000180, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 178 | `0x6d4c10` | **CAST** | `(unique, 0x10000180, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x6d4c17` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 180 | `0x6d4c17` | **CBRANCH** | `` | `(ram, 0x6d4c00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x6d4c19` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0xa0c, 4)` | Integer addition |
| 182 | `0x6d4c19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x6d4c19` | **MULTIEQUAL** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (ram, 0xc1cc19, 1), (ram, 0xc1cc19, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6d4c19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6d4c19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6d4c19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6d4c19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x6d4c1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x6d4c21` | **CBRANCH** | `` | `(ram, 0x6d4c83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x6d4c27` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| 191 | `0x6d4c27` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 192 | `0x6d4c27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 193 | `0x6d4c27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 194 | `0x6d4c27` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x6d4c2b` | **CBRANCH** | `` | `(ram, 0x6d4c5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x6d4c2d` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 197 | `0x6d4c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x6d4c2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x6d4c30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x6d4c32` | **CBRANCH** | `` | `(ram, 0x6d4c3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x6d4c34` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 202 | `0x6d4c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x6d4c34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x6d4c37` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 205 | `0x6d4c3a` | **BRANCH** | `` | `(ram, 0x6d4c3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x6d4c3c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x6d4c3e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x6d4c41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x6d4c50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x10000128, 4), (unique, 0x7...` | Direct function call |
| 210 | `0x6d4c50` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6d4c50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6d4c50` | **COPY** | `(unique, 0x10000128, 4)` | `(const, 0x85a728, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x6d4c55` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0xa0c, 4)` | Integer addition |
| 216 | `0x6d4c55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x6d4c55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x6d4c5b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| 219 | `0x6d4c5b` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 220 | `0x6d4c5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 221 | `0x6d4c5b` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6d4c5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x6d4c5e` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0xa0c, 4)` | Integer addition |
| 224 | `0x6d4c5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x6d4c5e` | **MULTIEQUAL** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (ram, 0xc1cc19, 1)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6d4c5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6d4c5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6d4c5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6d4c5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6d4c64` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| 231 | `0x6d4c64` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 232 | `0x6d4c64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 233 | `0x6d4c64` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x6d4c67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x6d4c69` | **CBRANCH** | `` | `(ram, 0x6d4c83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x6d4c70` | **CALL** | `` | `(ram, 0x4aa660, 8), (stack, 0x8, 4)` | Direct function call |
| 237 | `0x6d4c70` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6d4c70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6d4c70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6d4c70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x6d4c7e` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 242 | `0x6d4c7e` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6d4c7e` | **MULTIEQUAL** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (ram, 0xc1cc19, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6d4c7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6d4c7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6d4c7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6d4c7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6d4c7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6d4c7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x6d4c83` | **MULTIEQUAL** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (ram, 0xc1cc19, 1), (ram, 0xc1cc19, 1...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6d4c83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6d4c83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6d4c83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x6d4c88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1cc19, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x6d4c8e` | **CBRANCH** | `` | `(ram, 0x6d4cb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x6d4c99` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x6d4ca0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x6d4ca8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x6d4cb0` | **CALL** | `` | `(ram, 0x73a3e0, 8), (register, 0x4, 4), (stack, 0xc, 4), ...` | Direct function call |
| 260 | `0x6d4cb0` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6d4cb0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6d4cb0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6d4cb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6d4cb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6d4cb0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x6d4cb5` | **MULTIEQUAL** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (ram, 0xc1cc19, 1)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6d4cb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6d4cb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6d4cb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x6d4cd1` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x6d4cdf` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x6d4cee` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x6d4cfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 274 | `0x6d4cff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x6d4cff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x6d4d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x6d4d09` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x6d4d14` | **CALL** | `` | `(ram, 0x7000e0, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 279 | `0x6d4d14` | **INDIRECT** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6d4d14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6d4d14` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6d4d14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6d4d14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6d4d14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6d4d14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x6d4d1c` | **COPY** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x6d4d21` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 288 | `0x6d4d21` | **COPY** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1)` | Direct copy/assignment of a value |
| 289 | `0x6d4d21` | **COPY** | `(ram, 0xc1cc19, 1)` | `(ram, 0xc1cc19, 1)` | Direct copy/assignment of a value |
| 290 | `0x6d4d21` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
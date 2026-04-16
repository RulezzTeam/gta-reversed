# P-code Listing: `FUN_00707b40`

> **Function:** `FUN_00707b40` | **Entry:** `0x707b40` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00707390` | `0x707390` | — | [method.md](../FUN_00707390_0x707390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707b4d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x707b54` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 2 | `0x707b54` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x707b54` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x707b54` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x707b54` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x707b54` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x707b54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x707b54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x707b5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x707b60` | **CBRANCH** | `` | `(ram, 0x707b6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x707b62` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 12 | `0x707b62` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x707b6b` | **BRANCH** | `` | `(ram, 0x707b78, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x707b72` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x707b72` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x707b78` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x707b7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x707b7c` | **FLOAT_SUB** | `(unique, 0x100000bb, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 19 | `0x707b7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x707b83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x707b83` | **FLOAT_SUB** | `(unique, 0x100000e7, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 22 | `0x707b83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x707b86` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000bb, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x707b8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 25 | `0x707b8c` | **FLOAT_SUB** | `(unique, 0x100000cf, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x707b92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x707b92` | **FLOAT_SUB** | `(unique, 0x100000db, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x707b94` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000cf, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x707b96` | **FLOAT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000cb, 4), (unique, 0x100000bf, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x707b9c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c3, 4), (ram, 0xc4b6b0, 4)` | Floating-point less-than |
| | | | | | |
| 31 | `0x707ba7` | **CBRANCH** | `` | `(ram, 0x707c8c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x707baf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 33 | `0x707baf` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x707baf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x707baf` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x707baf` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x707baf` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x707baf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x707baf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x707bb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x707bbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x707bc2` | **CBRANCH** | `` | `(ram, 0x707beb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x707bc4` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x707bc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x707bc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x707bc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x707bc9` | **CBRANCH** | `` | `(ram, 0x707bd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x707bcb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 49 | `0x707bce` | **BRANCH** | `` | `(ram, 0x707bd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x707bd0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 51 | `0x707bd3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x707bde` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (register, 0x0, 4), (const, 0x4000000...` | Direct function call |
| 53 | `0x707bde` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x707bde` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x707bde` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x707bde` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x707bde` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x707bde` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x707bde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x707be3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x707be5` | **CBRANCH** | `` | `(ram, 0x707c8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x707beb` | **MULTIEQUAL** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (ram, 0x8d5240, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x707beb` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x707beb` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (ram, 0xb7c4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x707beb` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x707beb` | **MULTIEQUAL** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x707beb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x707beb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x707bef` | **FLOAT_SQRT** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000c3, 4)` | Floating-point square root |
| | | | | | |
| 70 | `0x707bf7` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(ram, 0x8d5240, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x707bff` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000101, 4), (unique, 0x100000fd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 72 | `0x707c06` | **CBRANCH** | `` | `(ram, 0x707c11, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x707c06` | **COPY** | `(unique, 0x10000122, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x707c2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 75 | `0x707c2c` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x707c2c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x707c2c` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x707c2c` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x707c2c` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x707c2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x707c2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x707c2c` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x707c31` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000122, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x707c31` | **MULTIEQUAL** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (ram, 0x8d5240, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x707c31` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x707c31` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (ram, 0xb7c4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x707c31` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x707c31` | **MULTIEQUAL** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x707c31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x707c31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x707c40` | **FLOAT_ADD** | `(unique, 0x1000005d, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x707c59` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x707c7c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x707c84` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x1, 4), (ram, 0xc403e4, 4), ...` | Direct function call |
| 95 | `0x707c84` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x707c84` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x707c84` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x707c84` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x707c84` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x707c84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000005d, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x707c84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000071, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x707c8c` | **MULTIEQUAL** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (ram, 0x8d5240, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x707c8c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x707c8c` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (ram, 0xb7c4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x707c8c` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x707c8c` | **MULTIEQUAL** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x707c91` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 108 | `0x707c91` | **COPY** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4)` | Direct copy/assignment of a value |
| 109 | `0x707c91` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 110 | `0x707c91` | **COPY** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 111 | `0x707c91` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 112 | `0x707c91` | **COPY** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4)` | Direct copy/assignment of a value |
| 113 | `0x707c91` | **COPY** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4)` | Direct copy/assignment of a value |
| 114 | `0x707c91` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 115 | `0x707c91` | **COPY** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 116 | `0x707c91` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 117 | `0x707c91` | **COPY** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4)` | Direct copy/assignment of a value |
| 118 | `0x707c91` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
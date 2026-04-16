# P-code Listing: `FUN_0145d27c`

> **Function:** `FUN_0145d27c` | **Entry:** `0x145d27c` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `0x145d0ac` | — | [method.md](../FUN_0145d0ac_0x145d0ac/method.md) | No |
| `FUN_0145d4cc` | `0x145d4cc` | — | [method.md](../FUN_0145d4cc_0x145d4cc/method.md) | No |
| `FUN_0145d27c` | `0x145d27c` | — | [method.md](../FUN_0145d27c_0x145d27c/method.md) | No |
| `FUN_0145d87c` | `0x145d87c` | — | [method.md](../FUN_0145d87c_0x145d87c/method.md) | No |
| `FUN_0145d8bc` | `0x145d8bc` | — | [method.md](../FUN_0145d8bc_0x145d8bc/method.md) | No |
| `FUN_0145d8fc` | `0x145d8fc` | — | [method.md](../FUN_0145d8fc_0x145d8fc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145d283` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x145d283` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x145d283` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x145d283` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x145d283` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x145d283` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x145d283` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x145d28a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 8 | `0x145d28a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x145d28a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x145d28a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x145d28a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x145d28a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x145d28a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x145d296` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x20, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 15 | `0x145d296` | **CBRANCH** | `` | `(ram, 0x145d32c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x145d2a0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 17 | `0x145d2a0` | **CBRANCH** | `` | `(ram, 0x145d32c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x145d2ae` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x145d2b2` | **CALL** | `` | `(ram, 0x145d4cc, 8), (unique, 0x6600, 4), (stack, 0x4, 4)...` | Direct function call |
| 20 | `0x145d2b2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x145d2b2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x145d2b2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x145d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x145d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x145d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x145d2c0` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 27 | `0x145d2cb` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 28 | `0x145d2cd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 29 | `0x145d2d3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x145d2da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 31 | `0x145d2da` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x145d2da` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x145d2da` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x145d2da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x145d2da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x145d2da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x145d2e1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x145d2e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 39 | `0x145d2e8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x145d2e8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x145d2e8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x145d2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x145d2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x145d2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x145d2ef` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 46 | `0x145d2ef` | **CBRANCH** | `` | `(ram, 0x145d30d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x145d2fd` | **CALL** | `` | `(ram, 0x145d27c, 8), (stack, 0x4, 4), (stack, 0xfffffffff...` | Direct function call |
| 48 | `0x145d2fd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x145d2fd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x145d2fd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x145d2fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x145d2fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145d2fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x145d308` | **COPY** | `(stack, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x145d30b` | **BRANCH** | `` | `(ram, 0x145d327, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x145d319` | **CALL** | `` | `(ram, 0x145d27c, 8), (stack, 0xfffffffffffffff4, 4), (sta...` | Direct function call |
| 57 | `0x145d319` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x145d319` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x145d319` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x145d319` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x145d319` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x145d319` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x145d324` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x145d330` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 65 | `0x145d330` | **CBRANCH** | `` | `(ram, 0x145d354, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x145d33a` | **CALL** | `` | `(ram, 0x145d87c, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 67 | `0x145d33a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x145d33a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x145d33a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145d33a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x145d34a` | **CALL** | `` | `(ram, 0x145d8bc, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 72 | `0x145d34a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x145d34a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x145d34a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x145d34a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x145d352` | **BRANCH** | `` | `(ram, 0x145d36a, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x145d358` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 78 | `0x145d358` | **CBRANCH** | `` | `(ram, 0x145d36a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x145d362` | **CALL** | `` | `(ram, 0x145d8fc, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 80 | `0x145d362` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x145d362` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x145d362` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x145d362` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x145d36e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
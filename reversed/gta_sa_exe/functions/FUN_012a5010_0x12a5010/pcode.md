# P-code Listing: `FUN_012a5010`

> **Function:** `FUN_012a5010` | **Entry:** `0x12a5010` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a4ea0` | `0x12a4ea0` | — | [method.md](../FUN_012a4ea0_0x12a4ea0/method.md) | No |
| `FUN_012a52b0` | `0x12a52b0` | — | [method.md](../FUN_012a52b0_0x12a52b0/method.md) | No |
| `FUN_012a4c60` | `0x12a4c60` | — | [method.md](../FUN_012a4c60_0x12a4c60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_012a4eb0` | `0x12a4eb0` | — | [method.md](../FUN_012a4eb0_0x12a4eb0/method.md) | No |
| `FUN_012a4ef0` | `0x12a4ef0` | — | [method.md](../FUN_012a4ef0_0x12a4ef0/method.md) | No |
| `FUN_012a4f50` | `0x12a4f50` | — | [method.md](../FUN_012a4f50_0x12a4f50/method.md) | No |
| `FUN_012a4fb0` | `0x12a4fb0` | — | [method.md](../FUN_012a4fb0_0x12a4fb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined * * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a5016` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4ea0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a501e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x12a501e` | **CBRANCH** | `` | `(ram, 0x12a5031, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x12a5022` | **CALL** | `` | `(ram, 0x12a52b0, 8), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x12a502a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x12a502c` | **BRANCH** | `` | `(ram, 0x12a513a, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x12a5037` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x1534ec4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x12a5037` | **INT_MULT** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 8 | `0x12a5037` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x12a5042` | **CALL** | `` | `(ram, 0x12a4c60, 8)` | Direct function call |
| 10 | `0x12a5042` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x12a5047` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x12a504b` | **CBRANCH** | `` | `(ram, 0x12a5053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x12a504d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x12a5053` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x12a5056` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x12a5056` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x12a505d` | **LOAD** | `(unique, 0x10000114, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 18 | `0x12a505d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x12a5062` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 20 | `0x12a5062` | **CALLIND** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x12a5062` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x12a5062` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x12a5067` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x12a506b` | **CBRANCH** | `` | `(ram, 0x12a5074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x12a506d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x12a506f` | **BRANCH** | `` | `(ram, 0x12a513a, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x12a5077` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x12a5077` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x12a507e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x12a5085` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (unique, 0x17200...` | Direct function call |
| 31 | `0x12a5085` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x12a5085` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12a5085` | **CAST** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x12a508d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x12a5097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x12a5097` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x12a50a6` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 38 | `0x12a50b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x12a50b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x12a50bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4eb0, 8), (stack, 0xfffffffffffffff8, 4), (uni...` | Direct function call |
| 41 | `0x12a50bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12a50bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x12a50bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x12a50c4` | **BRANCH** | `` | `(ram, 0x12a5122, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x12a50cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x12a50cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x12a50d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4ef0, 8), (stack, 0xfffffffffffffff8, 4), (uni...` | Direct function call |
| 48 | `0x12a50d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x12a50d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x12a50d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x12a50dd` | **BRANCH** | `` | `(ram, 0x12a5122, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x12a50e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x12a50e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x12a50ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4f50, 8), (stack, 0xfffffffffffffff8, 4), (uni...` | Direct function call |
| 55 | `0x12a50ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x12a50ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12a50ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x12a50f6` | **BRANCH** | `` | `(ram, 0x12a5122, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x12a50ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x12a50ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x12a5107` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4fb0, 8), (stack, 0xfffffffffffffff8, 4), (uni...` | Direct function call |
| 62 | `0x12a5107` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12a5107` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x12a5107` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x12a510f` | **BRANCH** | `` | `(ram, 0x12a5122, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x12a5113` | **CALL** | `` | `(ram, 0x12a52b0, 8), (const, 0x3, 4)` | Direct function call |
| 67 | `0x12a5113` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x12a5113` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x12a5113` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x12a511b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x12a5122` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x12a5122` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x12a5122` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x12a5122` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x12a5126` | **CBRANCH** | `` | `(ram, 0x12a5137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x12a512f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x12a5134` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 78 | `0x12a5134` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x12a5134` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 80 | `0x12a5134` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x12a5134` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x12a5134` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x12a5134` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x12a513a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x12a513d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
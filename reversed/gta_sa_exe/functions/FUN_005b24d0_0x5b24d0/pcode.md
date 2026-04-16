# P-code Listing: `FUN_005b24d0`

> **Function:** `FUN_005b24d0` | **Entry:** `0x5b24d0` | **Total ops:** 90

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005b24a0` | `0x5b24a0` | — | [method.md](../FUN_005b24a0_0x5b24a0/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `_atof` | `0x823cee` | — | [method.md](../atof_0x823cee/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| float * | float | — |
| char * | char | — |
| bool | bool | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b24d6` | **CALL** | `` | `(ram, 0x5b24a0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5b24e0` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b24e3` | **COPY** | `(unique, 0x1000006a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5b24e5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5b24ed` | **CALL** | `(unique, 0x10000102, 4)` | `(ram, 0x536f80, 8), (stack, 0x4, 4)` | Direct function call |
| 5 | `0x5b24ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b24ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5b24f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5b24f7` | **CBRANCH** | `` | `(ram, 0x5b25e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5b24fe` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0x95c, 4)` | Integer addition |
| 10 | `0x5b24fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5b2508` | **BRANCH** | `` | `(ram, 0x5b2510, 1)` | Unconditional jump to target address |
| 12 | `0x5b2508` | **COPY** | `(unique, 0x100000fe, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5b2510` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 14 | `0x5b2510` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b2510` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5b2510` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000fe, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5b2510` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5b2510` | **MULTIEQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x1000006a, 1), (unique, 0x10000063, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5b2510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x5b2512` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5b2515` | **CBRANCH** | `` | `(ram, 0x5b25d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5b251b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5b251d` | **CBRANCH** | `` | `(ram, 0x5b25d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5b2527` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x5b2529` | **CBRANCH** | `` | `(ram, 0x5b2598, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5b252d` | **CBRANCH** | `` | `(ram, 0x5b258f, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5b252f` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 28 | `0x5b2530` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5b2536` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x3, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 30 | `0x5b2536` | **CBRANCH** | `` | `(ram, 0x5b25e6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5b253c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5b2547` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 33 | `0x5b2547` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b2547` | **COPY** | `(unique, 0x100000e6, 4)` | `(const, 0x859508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5b254f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x5b2551` | **CBRANCH** | `` | `(ram, 0x5b2569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5b2553` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x5b2556` | **CBRANCH** | `` | `(ram, 0x5b2569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5b255f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28, 4)` | Integer multiplication |
| 40 | `0x5b255f` | **INT_ADD** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000cd, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 41 | `0x5b2567` | **BRANCH** | `` | `(ram, 0x5b2574, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x5b256d` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x5b2574` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 44 | `0x5b2574` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b2574` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(unique, 0x6d00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x5b2579` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100001...` | Store value to memory address |
| 47 | `0x5b2579` | **CAST** | `(unique, 0x10000112, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5b257b` | **INT2FLOAT** | `(unique, 0x1000008f, 4)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| | | | | | |
| 49 | `0x5b2584` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000008...` | Store value to memory address |
| | | | | | |
| 50 | `0x5b2586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x5b2588` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x5b2588` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5b258b` | **COPY** | `(unique, 0x10000067, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5b258d` | **BRANCH** | `` | `(ram, 0x5b25d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x5b258f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x5b2592` | **CBRANCH** | `` | `(ram, 0x5b25d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5b2594` | **COPY** | `(unique, 0x10000064, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5b2596` | **BRANCH** | `` | `(ram, 0x5b25d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x5b259c` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 60 | `0x5b25a7` | **CALL** | `(unique, 0x1000010a, 4)` | `(ram, 0x82244b, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 61 | `0x5b25a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b25a7` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0x868b10, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x5b25a7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5b25af` | **INT_NOTEQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000d2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x5b25b1` | **CBRANCH** | `` | `(ram, 0x5b25d1, 1), (unique, 0x100000d1, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5b25b1` | **MULTIEQUAL** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5b25b1` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5b25b1` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x5b25b4` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (unique, 0x100000d2, 4)` | Direct function call |
| 70 | `0x5b25b4` | **FLOAT2FLOAT** | `(unique, 0x100000ac, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 71 | `0x5b25b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000e2, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x5b25b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d6, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 73 | `0x5b25c2` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000d6, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x5b25c5` | **CALL** | `(unique, 0x1000010e, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100000ee, 4)` | Direct function call |
| 75 | `0x5b25c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b25c5` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x868b10, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b25c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5b25d1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5b25d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5b25d1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5b25d1` | **MULTIEQUAL** | `(unique, 0x10000063, 1)` | `(unique, 0x10000062, 1), (unique, 0x10000062, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5b25d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x5b25d6` | **CALL** | `(unique, 0x1000011a, 4)` | `(ram, 0x536f80, 8), (stack, 0x4, 4)` | Direct function call |
| 84 | `0x5b25d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b25d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5b25de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x5b25e0` | **CBRANCH** | `` | `(ram, 0x5b2510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5b25eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 89 | `0x5b25eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_0067d980`

> **Function:** `FUN_0067d980` | **Entry:** `0x67d980` | **Total ops:** 318

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00678c80` | `0x678c80` | — | [method.md](../FUN_00678c80_0x678c80/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00679aa0` | `0x679aa0` | — | [method.md](../FUN_00679aa0_0x679aa0/method.md) | No |
| `FUN_005f7f10` | `0x5f7f10` | — | [method.md](../FUN_005f7f10_0x5f7f10/method.md) | No |
| `FUN_0067a110` | `0x67a110` | — | [method.md](../FUN_0067a110_0x67a110/method.md) | No |
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |
| `FUN_00653060` | `0x653060` | — | [method.md](../FUN_00653060_0x653060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67d980` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x67d982` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x846437, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x67d98d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x67d98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x67d98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x67d98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x67d98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x67d98d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x67d99e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x67d9a6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 10 | `0x67d9a6` | **CBRANCH** | `` | `(ram, 0x67db5a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x67d9ac` | **CBRANCH** | `` | `(ram, 0x67da84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x67d9b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xd2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x67d9b7` | **CBRANCH** | `` | `(ram, 0x67da25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x67d9b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xf0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x67d9bc` | **CBRANCH** | `` | `(ram, 0x67dba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x67d9c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 17 | `0x67d9c4` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x67d9c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000145, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x67d9c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x67d9c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x67d9c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x67d9c4` | **COPY** | `(unique, 0x10000145, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x67d9d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x67d9d7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x67d9db` | **CBRANCH** | `` | `(ram, 0x67d9ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x67d9e1` | **CALL** | `(unique, 0x10000169, 4)` | `(ram, 0x678c80, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 27 | `0x67d9e1` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x67d9e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x67d9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x67d9e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x67d9e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x67d9e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x67d9e8` | **BRANCH** | `` | `(ram, 0x67d9ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x67d9ea` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x67d9ec` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 36 | `0x67d9ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x67d9ec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x67d9ec` | **MULTIEQUAL** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x67d9ec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x67d9ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x67d9ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x67d9ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x67d9ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x67d9f1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x67d9f9` | **CBRANCH** | `` | `(ram, 0x67dba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x67d9ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x67da01` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 48 | `0x67da01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x67da01` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 50 | `0x67da01` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x67da01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x67da01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x67da01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x67da01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x67da01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x67da04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x67da09` | **CBRANCH** | `` | `(ram, 0x67dba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x67da0f` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 59 | `0x67da0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x67da0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x67da12` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 62 | `0x67da12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x67da12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x67da15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x67da17` | **CBRANCH** | `` | `(ram, 0x67dba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x67da1d` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x1000017d, 4), (const, 0xe, 4)` | Integer addition |
| 67 | `0x67da1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 68 | `0x67da1d` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x67da1d` | **CAST** | `(unique, 0x1000017d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 70 | `0x67da1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x67da27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 72 | `0x67da27` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x67da27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000141, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x67da27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x67da27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x67da27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x67da27` | **COPY** | `(unique, 0x10000141, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x67da33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x67da35` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x67da42` | **CBRANCH** | `` | `(ram, 0x67da56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x67da44` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 82 | `0x67da44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x67da44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 84 | `0x67da44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x67da4d` | **CALL** | `(unique, 0x10000159, 4)` | `(ram, 0x679aa0, 8), (register, 0x206, 1)` | Direct function call |
| 86 | `0x67da4d` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x67da4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x67da4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x67da4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x67da4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x67da4d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x67da54` | **BRANCH** | `` | `(ram, 0x67da58, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x67da56` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x67da58` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 95 | `0x67da58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x67da58` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x67da58` | **MULTIEQUAL** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x67da58` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x67da58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x67da58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x67da58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x67da5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x67da5d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x67da65` | **CBRANCH** | `` | `(ram, 0x67da7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x67da6c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f10, 8), (stack, 0x8, 4)` | Direct function call |
| 106 | `0x67da6c` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x67da6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x67da6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x67da6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x67da6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x67da74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x67da76` | **CBRANCH** | `` | `(ram, 0x67dba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x67da7c` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4), (const, 0x25, 4)` | Integer addition |
| 114 | `0x67da7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 115 | `0x67da7c` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x67da7c` | **MULTIEQUAL** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x67da7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x67da7c` | **CAST** | `(unique, 0x10000161, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 119 | `0x67da7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x67da84` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 121 | `0x67da84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x67da84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x67da87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x67da89` | **CBRANCH** | `` | `(ram, 0x67db23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 125 | `0x67da89` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x67da8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x67da91` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 128 | `0x67da91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x67da91` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 130 | `0x67da91` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x67da91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000013d, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x67da91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x67da91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x67da91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x67da91` | **COPY** | `(unique, 0x1000013d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 136 | `0x67da91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x67da94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xd2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x67da99` | **CBRANCH** | `` | `(ram, 0x67db23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x67daa3` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x67daa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x67daa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x67daa6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x67daa8` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 144 | `0x67daa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x67daa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x67dab0` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x67dab4` | **CBRANCH** | `` | `(ram, 0x67dabb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x67dab6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 149 | `0x67dab9` | **BRANCH** | `` | `(ram, 0x67dabe, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x67dabb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 151 | `0x67dabe` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 152 | `0x67dabe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x67dabe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x67dabe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x67dac1` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 156 | `0x67dac1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x67dac1` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 158 | `0x67dac1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x67dac4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000100, 4), (ram, 0x8d2f34, 4)` | Floating-point less-than |
| | | | | | |
| 160 | `0x67dacf` | **CBRANCH** | `` | `(ram, 0x67dad6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x67dad1` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x67dad6` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 163 | `0x67dad6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x67dad6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 165 | `0x67dad6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x67dad6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x67dae2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x30, 4)` | Direct function call |
| 168 | `0x67dae2` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x67dae2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x67dae2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x67dae2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x67dae2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x67daee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x67daf0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x67daf8` | **CBRANCH** | `` | `(ram, 0x67db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x67db02` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 177 | `0x67db02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x67db02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x67db0d` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 180 | `0x67db0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x67db0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x67db10` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 183 | `0x67db14` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 184 | `0x67db14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x67db14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x67db1c` | **CALL** | `(unique, 0x100001ad, 4)` | `(ram, 0x67a110, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| 187 | `0x67db1c` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x67db1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x67db1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x67db1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x67db1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x67db1c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x67db23` | **MULTIEQUAL** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x67db23` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000149, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x67db23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x67db23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x67db23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x67db25` | **CALL** | `(unique, 0x100001b1, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 199 | `0x67db25` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x67db25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x67db25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x67db25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x67db25` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x67db25` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x67db33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x67db35` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x67db3d` | **CBRANCH** | `` | `(ram, 0x67db76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x67db41` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| 209 | `0x67db41` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x67db41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x67db41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x67db41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x67db41` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x67db46` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000010...` | Store value to memory address |
| 215 | `0x67db46` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x67db46` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(const, 0x0, 4), (const, 0x8704ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x67db4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b5, 4), (const, 0x1, 1)` | Store value to memory address |
| 218 | `0x67db4c` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x67db4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x67db4c` | **CAST** | `(unique, 0x100001b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x67db50` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (const, 0xd, 4)` | Integer addition |
| 222 | `0x67db50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 223 | `0x67db50` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x67db50` | **CAST** | `(unique, 0x100001b9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 225 | `0x67db50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x67db54` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001c1, 4), (const, 0xe, 4)` | Integer addition |
| 227 | `0x67db54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 228 | `0x67db54` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x67db54` | **CAST** | `(unique, 0x100001c1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 230 | `0x67db54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x67db5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1f4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x67db5f` | **CBRANCH** | `` | `(ram, 0x67db7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x67db61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x516, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x67db66` | **CBRANCH** | `` | `(ram, 0x67dba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x67db6c` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 236 | `0x67db6c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x67db6c` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffdff, 4)` | Bitwise AND |
| 238 | `0x67db6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 239 | `0x67db6c` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x67db6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x67db76` | **MULTIEQUAL** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (ram, 0x8d2f34, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x67db76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x67db7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 244 | `0x67db7c` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x67db7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000139, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x67db7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x67db7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x67db7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x67db7c` | **COPY** | `(unique, 0x10000139, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x67db88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x67db8a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x67db92` | **CBRANCH** | `` | `(ram, 0x67db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x67db96` | **CALL** | `(unique, 0x1000014d, 4)` | `(ram, 0x653060, 8)` | Direct function call |
| 254 | `0x67db96` | **INDIRECT** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x67db96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x67db96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x67db96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x67db96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x67db96` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x67dba1` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 262 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 264 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 265 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 266 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 267 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 268 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 269 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 270 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 271 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 272 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 273 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x67dba6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x67dbaa` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 277 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 278 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 279 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 280 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 281 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 282 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 283 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 284 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 285 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 286 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 287 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 288 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 289 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 290 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 291 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 292 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 293 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 294 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 295 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 296 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 297 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 298 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 299 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 300 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 301 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 302 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 303 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 304 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 305 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 306 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 307 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 308 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 309 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 310 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 311 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 312 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 313 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 314 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 315 | `0x67dbb4` | **COPY** | `(ram, 0x8d2f34, 4)` | `(ram, 0x8d2f34, 4)` | Direct copy/assignment of a value |
| 316 | `0x67dbb4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 317 | `0x67dbb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00562120`

> **Function:** `FUN_00562120` | **Entry:** `0x562120` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01563620` | `0x443ac0` | — | [method.md](../thunk_FUN_01563620_0x443ac0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00561c90` | `0x561c90` | — | [method.md](../FUN_00561c90_0x561c90/method.md) | No |
| `FUN_004e71e0` | `0x4e71e0` | — | [method.md](../FUN_004e71e0_0x4e71e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562126` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969171, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x56212c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x56212c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x56212f` | **CBRANCH** | `` | `(ram, 0x562298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x562167` | **CALL** | `` | `(ram, 0x443ac0, 8)` | Direct function call |
| 5 | `0x562167` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x562167` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x56218e` | **CALL** | `` | `(ram, 0x443ac0, 8)` | Direct function call |
| 8 | `0x56218e` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x56218e` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5621b0` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 11 | `0x5621c1` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x5621d0` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x5621df` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x5621eb` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x5621f7` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x562203` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x56220f` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x56221b` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x562227` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x562233` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x56223f` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x56224b` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x562257` | **BRANCH** | `` | `(ram, 0x56225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x562261` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 25 | `0x562261` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x562261` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x562266` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x562266` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x562266` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x562268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 31 | `0x562268` | **MULTIEQUAL** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (ram, 0x969171, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x562268` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x56226a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x56226a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x56226f` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 36 | `0x56226f` | **CBRANCH** | `` | `(ram, 0x562273, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x56226f` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x562271` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x562273` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x562275` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 41 | `0x562275` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x562275` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x562277` | **CALL** | `` | `(ram, 0x561c90, 8)` | Direct function call |
| 44 | `0x562277` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x562277` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x56227c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x56227c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x56227f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 49 | `0x56227f` | **CBRANCH** | `` | `(ram, 0x562297, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x562292` | **CALL** | `` | `(ram, 0x4e71e0, 8), (const, 0xa4, 4), (stack, 0x4, 4), (s...` | Direct function call |
| 51 | `0x562292` | **INDIRECT** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x562292` | **INDIRECT** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x562298` | **MULTIEQUAL** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1), (ram, 0x969171, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x562298` | **MULTIEQUAL** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2), (ram, 0x96a704, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x56229b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x56229b` | **COPY** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1)` | Direct copy/assignment of a value |
| 57 | `0x56229b` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 58 | `0x56229b` | **COPY** | `(ram, 0x969171, 1)` | `(ram, 0x969171, 1)` | Direct copy/assignment of a value |
| 59 | `0x56229b` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| 60 | `0x56229b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
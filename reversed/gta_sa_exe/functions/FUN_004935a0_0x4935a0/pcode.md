# P-code Listing: `FUN_004935a0`

> **Function:** `FUN_004935a0` | **Entry:** `0x4935a0` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00483720` | `0x483720` | — | [method.md](../FUN_00483720_0x483720/method.md) | No |
| `FUN_00722c40` | `0x722c40` | — | [method.md](../FUN_00722c40_0x722c40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4935ac` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4935ae` | **INT_NOTEQUAL** | `(unique, 0x10000076, 1)` | `(unique, 0x10000077, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4935b1` | **CBRANCH** | `` | `(ram, 0x4935c4, 1), (unique, 0x10000076, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4935b1` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4935b1` | **MULTIEQUAL** | `(unique, 0x10000077, 1)` | `(unique, 0x10000095, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4935b1` | **COPY** | `(unique, 0x10000095, 1)` | `(ram, 0xa44070, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4935b3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000072, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x4935b6` | **CBRANCH** | `` | `(ram, 0x4935c4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4935b8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000072, 4), (const, 0x8, 4)` | Integer multiplication |
| 9 | `0x4935b8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000081, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x4935b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 11 | `0x4935b8` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0xa44078, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x4935bf` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000072, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x4935c7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000072, 4), (const, 0x8, 4)` | Integer multiplication |
| 14 | `0x4935c7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000079, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 15 | `0x4935c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x4935c7` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4935c7` | **INDIRECT** | `(ram, 0xa44070, 1)` | `(ram, 0xa44070, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4935c7` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0xa44070, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x4935cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x483720, 8), (unique, 0x10000072, 4), (const, 0x3, 4)` | Direct function call |
| 20 | `0x4935cf` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4935cf` | **INDIRECT** | `(ram, 0xa44070, 1)` | `(ram, 0xa44070, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4935e6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4935fa` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x493602` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x49360a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x493620` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x493624` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x493631` | **BRANCHIND** | `` | `(stack, 0x20, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 29 | `0x493638` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x49363d` | **BRANCH** | `` | `(ram, 0x493644, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x49363f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x493644` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x493644` | **COPY** | `(stack, 0x10, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x493649` | **INT_AND** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x49364d` | **INT_AND** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x493651` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x493651` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x493651` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x493651` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x493675` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x49367a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x493681` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x722c40, 8), (register, 0x0, 4), (stack, 0x20, 4),...` | Direct function call |
| 43 | `0x493681` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x493681` | **INDIRECT** | `(ram, 0xa44070, 1)` | `(ram, 0xa44070, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x493681` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x493681` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x493681` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x493681` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x493681` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x493681` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x493689` | **INT_ADD** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 52 | `0x493690` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 53 | `0x493690` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x493690` | **INDIRECT** | `(ram, 0xa44070, 1)` | `(ram, 0xa44070, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x493690` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0xa44074, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x493690` | **INT_MULT** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000072, 4), (const, 0x2, 4)` | Integer multiplication |
| 57 | `0x493690` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007d, 4), (unique, 0x1000008d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x493697` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x49369f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x49369f` | **COPY** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2)` | Direct copy/assignment of a value |
| 61 | `0x49369f` | **COPY** | `(ram, 0xa44070, 1)` | `(ram, 0xa44070, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_0069f806`

> **Function:** `FUN_0069f806` | **Entry:** `0x69f806` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004012bb` | `0x4012bb` | — | [method.md](../FUN_004012bb_0x4012bb/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| byte * | byte | — |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f801` | **CALL** | `(unique, 0x10000040, 4)` | `(ram, 0x4012bb, 8)` | Direct function call |
| 1 | `0x69f801` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 2 | `0x69f801` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x69f806` | **INT_EQUAL** | `(unique, 0x18900, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 4 | `0x69f806` | **CBRANCH** | `` | `(ram, 0x69f8ae, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x69f80c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x69f80e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x69f810` | **CBRANCH** | `` | `(ram, 0x69f8ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x69f816` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 9 | `0x69f818` | **CBRANCH** | `` | `(ram, 0x69f89e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x69f820` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x84, 1)` | Unsigned integer less-than (<) |
| 11 | `0x69f820` | **CBRANCH** | `` | `(ram, 0x69f826, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x69f822` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Integer addition |
| | | | | | |
| 13 | `0x69f824` | **BRANCH** | `` | `(ram, 0x69f89e, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x69f826` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x83, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x69f828` | **CBRANCH** | `` | `(ram, 0x69f832, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x69f82c` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x8e, 1)` | Unsigned integer less-than (<) |
| 17 | `0x69f82c` | **CBRANCH** | `` | `(ram, 0x69f832, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x69f82e` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x42, 1)` | Integer addition |
| | | | | | |
| 19 | `0x69f830` | **BRANCH** | `` | `(ram, 0x69f89e, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x69f832` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x8d, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x69f834` | **CBRANCH** | `` | `(ram, 0x69f83e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x69f838` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x92, 1)` | Unsigned integer less-than (<) |
| 23 | `0x69f838` | **CBRANCH** | `` | `(ram, 0x69f83e, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x69f83a` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x44, 1)` | Integer addition |
| | | | | | |
| 25 | `0x69f83c` | **BRANCH** | `` | `(ram, 0x69f89e, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x69f83e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x91, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 27 | `0x69f840` | **CBRANCH** | `` | `(ram, 0x69f84a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x69f844` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x96, 1)` | Unsigned integer less-than (<) |
| 29 | `0x69f844` | **CBRANCH** | `` | `(ram, 0x69f84a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x69f846` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x47, 1)` | Integer addition |
| | | | | | |
| 31 | `0x69f848` | **BRANCH** | `` | `(ram, 0x69f89e, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x69f84a` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x95, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 33 | `0x69f84c` | **CBRANCH** | `` | `(ram, 0x69f856, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x69f850` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x9b, 1)` | Unsigned integer less-than (<) |
| 35 | `0x69f850` | **CBRANCH** | `` | `(ram, 0x69f856, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x69f852` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x49, 1)` | Integer addition |
| | | | | | |
| 37 | `0x69f854` | **BRANCH** | `` | `(ram, 0x69f89e, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x69f856` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x9a, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 39 | `0x69f858` | **CBRANCH** | `` | `(ram, 0x69f862, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x69f85c` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0xa5, 1)` | Unsigned integer less-than (<) |
| 41 | `0x69f85c` | **CBRANCH** | `` | `(ram, 0x69f862, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x69f85e` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4b, 1)` | Integer addition |
| | | | | | |
| 43 | `0x69f860` | **BRANCH** | `` | `(ram, 0x69f89e, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x69f862` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xa4, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 45 | `0x69f864` | **CBRANCH** | `` | `(ram, 0x69f86e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x69f868` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0xa9, 1)` | Unsigned integer less-than (<) |
| 47 | `0x69f868` | **CBRANCH** | `` | `(ram, 0x69f86e, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x69f86a` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4d, 1)` | Integer addition |
| | | | | | |
| 49 | `0x69f86c` | **BRANCH** | `` | `(ram, 0x69f89e, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x69f86e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xa8, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x69f870` | **CBRANCH** | `` | `(ram, 0x69f87a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x69f874` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0xcd, 1)` | Unsigned integer less-than (<) |
| 53 | `0x69f874` | **CBRANCH** | `` | `(ram, 0x69f87a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x69f876` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x50, 1)` | Integer addition |
| | | | | | |
| 55 | `0x69f878` | **BRANCH** | `` | `(ram, 0x69f89e, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x69f87a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xcd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x69f87c` | **CBRANCH** | `` | `(ram, 0x69f887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x69f87e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x69f87e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd1, 1)` | Store value to memory address |
| 60 | `0x69f87e` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0xc1bdd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x69f885` | **BRANCH** | `` | `(ram, 0x69f8a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x69f887` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xce, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x69f889` | **CBRANCH** | `` | `(ram, 0x69f893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x69f88b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x69f88b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 66 | `0x69f88b` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0xc1bdd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x69f891` | **BRANCH** | `` | `(ram, 0x69f8a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x69f893` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xcf, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x69f898` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 70 | `0x69f89a` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x9c, 1)` | Bitwise AND |
| | | | | | |
| 71 | `0x69f89c` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x23, 1)` | Integer addition |
| | | | | | |
| 72 | `0x69f89e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x69f89e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 74 | `0x69f89e` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x69f89e` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xc1bdd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x69f8a5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x69f8a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x69f8a8` | **CBRANCH** | `` | `(ram, 0x69f800, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x69f8ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x69f8ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x69f8ae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x69f8ae` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0xc1bdd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x69f8b5` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc1bdd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x69f8bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
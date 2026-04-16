# P-code Listing: `FUN_004bae30`

> **Function:** `FUN_004bae30` | **Entry:** `0x4bae30` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_005f1e70` | `0x5f1e70` | — | [method.md](../FUN_005f1e70_0x5f1e70/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00678700` | `0x678700` | — | [method.md](../FUN_00678700_0x678700/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bae30` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4bae32` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83acab, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4bae3d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4bae3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4bae65` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5 | `0x4bae65` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4bae68` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x158, 4), (const, 0x0, 4), (...` | Direct function call |
| 7 | `0x4bae68` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4bae68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000149, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4bae68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4bae68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4bae68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4bae68` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4bae6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x4bae71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f1e70, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 15 | `0x4bae71` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4bae71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4bae71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4bae71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4bae71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x4bae7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 21 | `0x4bae7a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4bae7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4bae7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4bae7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4bae7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x4bae86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x4bae88` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4bae90` | **CBRANCH** | `` | `(ram, 0x4bae9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4bae97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x678700, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 30 | `0x4bae97` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4bae97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4bae97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4bae97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4bae97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x4bae9c` | **BRANCH** | `` | `(ram, 0x4baea0, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x4bae9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4baea0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 38 | `0x4baea0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4baea0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4baea0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4baea0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4baea0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4baea0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4baea0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4baea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x4baea9` | **FLOAT_ADD** | `(unique, 0x1000013c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x4baeda` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4baee2` | **CALL** | `` | `(ram, 0x5429f0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 49 | `0x4baee2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4baee2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4baee2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4baee2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4baee2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x4baee7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x4baee9` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x4baeef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x4baef1` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 58 | `0x4baef1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4baef1` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 60 | `0x4baef1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4baef4` | **FLOAT_MULT** | `(unique, 0x10000085, 4)` | `(unique, 0x10000081, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x4baefa` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 63 | `0x4baefa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x4baefa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4baefa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4baefd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x4baeff` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 68 | `0x4baeff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4baeff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4baf02` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x4baf08` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 72 | `0x4baf08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4baf08` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 74 | `0x4baf08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4baf0b` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x4baf11` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 77 | `0x4baf11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 78 | `0x4baf11` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4baf11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4baf14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x4baf16` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 82 | `0x4baf16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4baf16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4baf19` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 85 | `0x4baf19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x4baf19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4baf1e` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x4baf22` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x4baf24` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (unique, 0x10000111, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x4baf26` | **FLOAT_SQRT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000c9, 4)` | Floating-point square root |
| | | | | | |
| 91 | `0x4baf34` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x100000d1, 4)` | Floating-point less-than |
| | | | | | |
| 92 | `0x4baf37` | **CBRANCH** | `` | `(ram, 0x4baf63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4baf39` | **FLOAT_DIV** | `(unique, 0x100000e1, 4)` | `(const, 0x3e4ccccd, 4), (unique, 0x100000d1, 4)` | Floating-point division |
| | | | | | |
| 94 | `0x4baf41` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 95 | `0x4baf41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4baf41` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000e1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 97 | `0x4baf41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4baf44` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 99 | `0x4baf44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 100 | `0x4baf44` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4baf44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4baf47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x4baf49` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 104 | `0x4baf49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4baf49` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000e1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 106 | `0x4baf49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4baf4c` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 108 | `0x4baf4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 109 | `0x4baf4c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4baf4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4baf53` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x4baf60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x4baf60` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 114 | `0x4baf60` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x4baf6b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x4baf76` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 117 | `0x4baf76` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 118 | `0x4baf76` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |
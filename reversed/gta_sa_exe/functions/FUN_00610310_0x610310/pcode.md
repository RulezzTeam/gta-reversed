# P-code Listing: `FUN_00610310`

> **Function:** `FUN_00610310` | **Entry:** `0x610310` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_015635c0` | `0x43d1f0` | — | [method.md](../thunk_FUN_015635c0_0x43d1f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char | char | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61031f` | **FLOAT_SQRT** | `(unique, 0x10000049, 4)` | `(ram, 0xc81324, 4)` | Floating-point square root |
| | | | | | |
| 1 | `0x610326` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2, 4)` | Integer multiplication |
| 2 | `0x610326` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc0bc70, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 3 | `0x610331` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer multiplication |
| 4 | `0x610331` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000063, 4), (unique, 0x10000067, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 5 | `0x610331` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 6 | `0x610331` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0xc0de38, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x610331` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x7b00, 4), (ram, 0xc0bc6c, 4)` | Integer addition |
| | | | | | |
| 8 | `0x61033d` | **FLOAT_MULT** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000049, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x610343` | **FLOAT_SUB** | `(unique, 0x10000051, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000004d, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x61034d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8), (unique, 0x10000051, 4), (unique, 0x1...` | Direct function call |
| 11 | `0x61034d` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x61034d` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x61034d` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x61034d` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x61034d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000051, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x610352` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x610354` | **CBRANCH** | `` | `(ram, 0x610393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x610358` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x610358` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x610358` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x610358` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x610358` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x610358` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x610360` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x610362` | **CBRANCH** | `` | `(ram, 0x610393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x610364` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 27 | `0x610364` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x610364` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x61036a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x61036a` | **INT_AND** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x61036d` | **CBRANCH** | `` | `(ram, 0x610393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x61036f` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 33 | `0x61036f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x61036f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x610375` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x610377` | **CBRANCH** | `` | `(ram, 0x610393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x610379` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 38 | `0x610379` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x610379` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x61037d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x610382` | **CBRANCH** | `` | `(ram, 0x61038b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x610384` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x610389` | **CBRANCH** | `` | `(ram, 0x610393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x61038b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x610393` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43d1f0, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 46 | `0x610393` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x610393` | **MULTIEQUAL** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (ram, 0xc0bc6c, 4), (ram, 0xc0bc6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x610393` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x610393` | **MULTIEQUAL** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x610393` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x610393` | **MULTIEQUAL** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x610393` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x610393` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x610393` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x610398` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x61039a` | **CBRANCH** | `` | `(ram, 0x6103b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6103a8` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 58 | `0x6103a8` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6103a8` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6103a8` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6103a8` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x6103b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x6103b2` | **COPY** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4)` | Direct copy/assignment of a value |
| 64 | `0x6103b2` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 65 | `0x6103b2` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| 66 | `0x6103b2` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x6103bd` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 68 | `0x6103bd` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6103bd` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6103bd` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6103bd` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x6103c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 73 | `0x6103c7` | **COPY** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4)` | Direct copy/assignment of a value |
| 74 | `0x6103c7` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 75 | `0x6103c7` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |
| 76 | `0x6103c7` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
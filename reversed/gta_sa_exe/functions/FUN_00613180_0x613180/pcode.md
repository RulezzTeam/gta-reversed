# P-code Listing: `FUN_00613180`

> **Function:** `FUN_00613180` | **Entry:** `0x613180` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00612f90` | `0x612f90` | — | [method.md](../FUN_00612f90_0x612f90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x613183` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x61318b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x613190` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x613195` | **CBRANCH** | `` | `(ram, 0x6131bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x613197` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 5 | `0x613197` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x61319c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x61319c` | **INT_AND** | `(unique, 0x1000001e, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x61319e` | **CBRANCH** | `` | `(ram, 0x6131bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6131a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 10 | `0x6131a0` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x6131a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x6131a5` | **INT_AND** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x6131a7` | **CBRANCH** | `` | `(ram, 0x6131b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6131a9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6131ae` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6131b3` | **BRANCH** | `` | `(ram, 0x6131bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x6131b5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6131ba` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6131bf` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6131bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6131bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x6131db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612f90, 8), (stack, 0xfffffffffffffffc, 4), (stac...` | Direct function call |
| 23 | `0x6131db` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x6131eb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 25 | `0x6131ed` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 26 | `0x6131ed` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x6131f0` | **CBRANCH** | `` | `(ram, 0x613214, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x6131f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 29 | `0x6131f2` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x6131f2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000af, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6131f9` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 32 | `0x6131f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6131f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x61320a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612f90, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 35 | `0x61320a` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x613212` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 37 | `0x613212` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x613214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 39 | `0x613214` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x613216` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 41 | `0x613218` | **CBRANCH** | `` | `(ram, 0x613245, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x61321a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x61321d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 44 | `0x61321d` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x61321d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b3, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x613224` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 47 | `0x613224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x613224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x613227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x613227` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x613227` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b7, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x613233` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x613235` | **CBRANCH** | `` | `(ram, 0x613240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x613237` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 55 | `0x613237` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x613237` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| 57 | `0x613237` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x61323a` | **CBRANCH** | `` | `(ram, 0x613252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x61323c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x61323e` | **CBRANCH** | `` | `(ram, 0x613245, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x613240` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 62 | `0x613240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x613240` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| 64 | `0x613240` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x613243` | **CBRANCH** | `` | `(ram, 0x613252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x613245` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xffffffff, 4)` | Store value to memory address |
| 67 | `0x613245` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x61324b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0xffffffff, 4)` | Store value to memory address |
| 69 | `0x61324b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x613252` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x613259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x613259` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 73 | `0x613259` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 74 | `0x613259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x613259` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 76 | `0x613259` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
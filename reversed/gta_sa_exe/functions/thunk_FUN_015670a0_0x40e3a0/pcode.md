# P-code Listing: `thunk_FUN_015670a0`

> **Function:** `thunk_FUN_015670a0` | **Entry:** `0x40e3a0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040e170` | `0x40e170` | — | [method.md](../FUN_0040e170_0x40e170/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_0040cba0` | `0x40cba0` | — | [method.md](../FUN_0040cba0_0x40cba0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15670a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4a58, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x15670a7` | **CBRANCH** | `` | `(ram, 0x15670b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x15670ab` | **COPY** | `(ram, 0x965534, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x15670b0` | **BRANCH** | `` | `(ram, 0x15670b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x15670b7` | **MULTIEQUAL** | `(ram, 0x965534, 4)` | `(ram, 0x965534, 4), (ram, 0x965534, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x15670bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x15670bf` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x15670bf` | **INT_MULT** | `(unique, 0x10000078, 4)` | `(ram, 0x965534, 4), (const, 0x26, 4)` | Integer multiplication |
| 8 | `0x15670bf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000078, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x15670c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x15670c7` | **CBRANCH** | `` | `(ram, 0x15670d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x15670ca` | **CALL** | `` | `(ram, 0x40e170, 8), (ram, 0x965534, 4)` | Direct function call |
| 12 | `0x15670ca` | **INDIRECT** | `(ram, 0x646fe2, 4)` | `(ram, 0x646fe2, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x15670ca` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x15670ca` | **INDIRECT** | `(ram, 0x965534, 4)` | `(ram, 0x965534, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x15670ca` | **INDIRECT** | `(ram, 0x1560538, 4)` | `(ram, 0x1560538, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x15670d7` | **MULTIEQUAL** | `(ram, 0x646fe2, 4)` | `(ram, 0x646fe2, 4), (ram, 0x646fe2, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x15670d7` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x15670d7` | **MULTIEQUAL** | `(ram, 0x965534, 4)` | `(ram, 0x965534, 4), (ram, 0x965534, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x15670d7` | **MULTIEQUAL** | `(ram, 0x1560538, 4)` | `(ram, 0x1560538, 4), (ram, 0x1560538, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x15670dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4a58, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x15670df` | **CBRANCH** | `` | `(ram, 0x156714e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x15670ee` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0x8e4b78, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x15670ee` | **INT_MULT** | `(unique, 0x10000080, 4)` | `(ram, 0x965534, 4), (const, 0xffffffda, 4)` | Integer multiplication |
| 24 | `0x15670ee` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000080, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x15670f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 26 | `0x15670f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x15670f3` | **CBRANCH** | `` | `(ram, 0x1567124, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1567110` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 29 | `0x1567110` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 30 | `0x156711b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x156711b` | **COPY** | `(ram, 0x646fe2, 4)` | `(ram, 0x646fe2, 4)` | Direct copy/assignment of a value |
| 32 | `0x156711b` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 33 | `0x156711b` | **COPY** | `(ram, 0x965534, 4)` | `(ram, 0x965534, 4)` | Direct copy/assignment of a value |
| 34 | `0x156711b` | **COPY** | `(ram, 0x1560538, 4)` | `(ram, 0x1560538, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x156712c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x156712c` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x156712c` | **INT_MULT** | `(unique, 0x10000088, 4)` | `(ram, 0x965534, 4), (const, 0x26, 4)` | Integer multiplication |
| 38 | `0x156712c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000088, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x1567132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x1567134` | **CBRANCH** | `` | `(ram, 0x156714e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x1567141` | **CALL** | `` | `(ram, 0x40cba0, 8), (ram, 0x965534, 4)` | Direct function call |
| 42 | `0x1567141` | **INDIRECT** | `(ram, 0x646fe2, 4)` | `(ram, 0x646fe2, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1567141` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1567141` | **INDIRECT** | `(ram, 0x965534, 4)` | `(ram, 0x965534, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1567141` | **INDIRECT** | `(ram, 0x1560538, 4)` | `(ram, 0x1560538, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x156714e` | **MULTIEQUAL** | `(ram, 0x646fe2, 4)` | `(ram, 0x646fe2, 4), (ram, 0x646fe2, 4), (ram, 0x646fe2, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x156714e` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x156714e` | **MULTIEQUAL** | `(ram, 0x965534, 4)` | `(ram, 0x965534, 4), (ram, 0x965534, 4), (ram, 0x965534, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x156714e` | **MULTIEQUAL** | `(ram, 0x1560538, 4)` | `(ram, 0x1560538, 4), (ram, 0x1560538, 4), (ram, 0x1560538...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x1567156` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x1567156` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 52 | `0x1567156` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x1567156` | **INT_MULT** | `(unique, 0x10000090, 4)` | `(ram, 0x965534, 4), (const, 0x26, 4)` | Integer multiplication |
| 54 | `0x1567156` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000090, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x156715d` | **CBRANCH** | `` | `(ram, 0x156716c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x1567164` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x1, 4), (ram, 0x965534, 4)` | Integer subtraction |
| | | | | | |
| 57 | `0x156716c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x156716c` | **COPY** | `(ram, 0x646fe2, 4)` | `(ram, 0x646fe2, 4)` | Direct copy/assignment of a value |
| 59 | `0x156716c` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 60 | `0x156716c` | **COPY** | `(ram, 0x965534, 4)` | `(ram, 0x965534, 4)` | Direct copy/assignment of a value |
| 61 | `0x156716c` | **MULTIEQUAL** | `(ram, 0x965534, 4)` | `(ram, 0x965534, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x156716c` | **COPY** | `(ram, 0x1560538, 4)` | `(ram, 0x1560538, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |
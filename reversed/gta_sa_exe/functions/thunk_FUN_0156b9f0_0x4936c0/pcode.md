# P-code Listing: `thunk_FUN_0156b9f0`

> **Function:** `thunk_FUN_0156b9f0` | **Entry:** `0x4936c0` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004839a0` | `0x4839a0` | — | [method.md](../FUN_004839a0_0x4839a0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156b9f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4839a0, 8), (stack, 0x4, 4), (const, 0x3, 4)` | Direct function call |
| 1 | `0x156b9f7` | **INDIRECT** | `(ram, 0x633a93, 4)` | `(ram, 0x633a93, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x156b9f7` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x156b9f7` | **INDIRECT** | `(ram, 0x1560570, 4)` | `(ram, 0x1560570, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x156b9ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x156ba02` | **CBRANCH** | `` | `(ram, 0x156ba53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x156ba05` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xa44074, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x156ba05` | **INT_MULT** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 8 | `0x156ba05` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000035, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x156ba0c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 10 | `0x156ba0c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11 | `0x156ba0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x156ba0c` | **INDIRECT** | `(ram, 0x633a93, 4)` | `(ram, 0x633a93, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x156ba0c` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x156ba0c` | **INDIRECT** | `(ram, 0x1560570, 4)` | `(ram, 0x1560570, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x156ba0c` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xa44070, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x156ba14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x156ba16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x156ba18` | **CBRANCH** | `` | `(ram, 0x156ba45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x156ba36` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 20 | `0x156ba36` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 21 | `0x156ba41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x156ba41` | **COPY** | `(ram, 0x633a93, 4)` | `(ram, 0x633a93, 4)` | Direct copy/assignment of a value |
| 23 | `0x156ba41` | **COPY** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2)` | Direct copy/assignment of a value |
| 24 | `0x156ba41` | **COPY** | `(ram, 0x1560570, 4)` | `(ram, 0x1560570, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x156ba45` | **INT_ADD** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 26 | `0x156ba4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x156ba4c` | **INDIRECT** | `(ram, 0x633a93, 4)` | `(ram, 0x633a93, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x156ba4c` | **INDIRECT** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x156ba4c` | **INDIRECT** | `(ram, 0x1560570, 4)` | `(ram, 0x1560570, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x156ba53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x156ba53` | **COPY** | `(ram, 0x633a93, 4)` | `(ram, 0x633a93, 4)` | Direct copy/assignment of a value |
| 32 | `0x156ba53` | **MULTIEQUAL** | `(ram, 0x633a93, 4)` | `(ram, 0x633a93, 4), (ram, 0x633a93, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x156ba53` | **COPY** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2)` | Direct copy/assignment of a value |
| 34 | `0x156ba53` | **MULTIEQUAL** | `(ram, 0xa44068, 2)` | `(ram, 0xa44068, 2), (ram, 0xa44068, 2)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x156ba53` | **COPY** | `(ram, 0x1560570, 4)` | `(ram, 0x1560570, 4)` | Direct copy/assignment of a value |
| 36 | `0x156ba53` | **MULTIEQUAL** | `(ram, 0x1560570, 4)` | `(ram, 0x1560570, 4), (ram, 0x1560570, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
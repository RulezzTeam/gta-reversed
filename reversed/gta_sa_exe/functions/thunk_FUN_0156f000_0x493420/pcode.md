# P-code Listing: `thunk_FUN_0156f000`

> **Function:** `thunk_FUN_0156f000` | **Entry:** `0x493420` | **Total ops:** 75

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
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156f007` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4839a0, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 1 | `0x156f007` | **INDIRECT** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x156f007` | **INDIRECT** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x156f011` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x156f013` | **CBRANCH** | `` | `(ram, 0x156f071, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x156f019` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x156f021` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x156f021` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x83, 1)` | Store value to memory address |
| 8 | `0x156f021` | **INDIRECT** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x156f021` | **INDIRECT** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x156f021` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0xa94d6b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x156f025` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x156f025` | **INDIRECT** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x156f025` | **INDIRECT** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x156f025` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0xa94d90, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x156f025` | **INT_MULT** | `(unique, 0x10000064, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 16 | `0x156f025` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000064, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x156f028` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x156f028` | **INDIRECT** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x156f028` | **INDIRECT** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156f028` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0xa94d94, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x156f028` | **INT_MULT** | `(unique, 0x1000006c, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 22 | `0x156f028` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4), (unique, 0x1000006c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x156f02b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x156f02b` | **INDIRECT** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156f02b` | **INDIRECT** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x156f02b` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0xa94d98, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x156f02b` | **INT_MULT** | `(unique, 0x10000074, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 28 | `0x156f02b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000074, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x156f02f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x156f02f` | **INDIRECT** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x156f02f` | **INDIRECT** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x156f02f` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0xa94d9c, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x156f02f` | **INT_MULT** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 34 | `0x156f02f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4), (unique, 0x1000007c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x156f032` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x156f032` | **INDIRECT** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x156f032` | **INDIRECT** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x156f032` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0xa94da0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x156f032` | **INT_MULT** | `(unique, 0x10000084, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 40 | `0x156f032` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000084, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x156f035` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x156f035` | **INDIRECT** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x156f035` | **INDIRECT** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x156f035` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xa94da4, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x156f035` | **INT_MULT** | `(unique, 0x1000008c, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 46 | `0x156f035` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4), (unique, 0x1000008c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x156f038` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xa94db0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x156f038` | **INT_MULT** | `(unique, 0x10000094, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 49 | `0x156f038` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000094, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x156f03b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 51 | `0x156f03b` | **INDIRECT** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x156f03b` | **INDIRECT** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x156f03b` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xa94da8, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x156f03b` | **INT_MULT** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 55 | `0x156f03b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4), (unique, 0x1000009c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x156f03e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x156f040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x156f042` | **CBRANCH** | `` | `(ram, 0x156f064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x156f058` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 60 | `0x156f058` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 61 | `0x156f063` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 62 | `0x156f063` | **COPY** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4)` | Direct copy/assignment of a value |
| 63 | `0x156f063` | **COPY** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x156f069` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 65 | `0x156f069` | **INDIRECT** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x156f069` | **INDIRECT** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x156f06b` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 68 | `0x156f06b` | **INDIRECT** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x156f06b` | **INDIRECT** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x156f071` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x156f071` | **COPY** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4)` | Direct copy/assignment of a value |
| 72 | `0x156f071` | **MULTIEQUAL** | `(ram, 0x4d3940, 4)` | `(ram, 0x4d3940, 4), (ram, 0x4d3940, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x156f071` | **COPY** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4)` | Direct copy/assignment of a value |
| 74 | `0x156f071` | **MULTIEQUAL** | `(ram, 0x15605bc, 4)` | `(ram, 0x15605bc, 4), (ram, 0x15605bc, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
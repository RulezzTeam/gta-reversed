# P-code Listing: `thunk_FUN_0156a7c0`

> **Function:** `thunk_FUN_0156a7c0` | **Entry:** `0x43a870` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_00718710` | `0x718710` | — | [method.md](../FUN_00718710_0x718710/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156a7ca` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x9691c8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x156a7d0` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000e9, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x156a7d0` | **PTRSUB** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4), (const, 0x969360, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x156a7d7` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 4 | `0x156a7d7` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x156a7e2` | **INT_MULT** | `(register, 0x8, 4)` | `(ram, 0x9691c8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x156a7e5` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100000ed, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x156a7e5` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0x969360, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x156a7ec` | **CALL** | `` | `(ram, 0x718710, 8), (register, 0x8, 4)` | Direct function call |
| 9 | `0x156a7ec` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x156a7ec` | **COPY** | `(unique, 0x10000131, 4)` | `(ram, 0x9691c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x156a7fa` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9691c8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x156a801` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 13 | `0x156a801` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x156a801` | **PTRSUB** | `(unique, 0x10000105, 4)` | `(const, 0x0, 4), (const, 0x969380, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x156a801` | **INT_MULT** | `(unique, 0x10000115, 4)` | `(ram, 0x9691c8, 4), (const, 0xb, 4)` | Integer multiplication |
| 16 | `0x156a801` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000115, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x156a80b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 18 | `0x156a80b` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x156a80b` | **PTRSUB** | `(unique, 0x10000109, 4)` | `(const, 0x0, 4), (const, 0x969384, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x156a80b` | **INT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000131, 4), (const, 0xb, 4)` | Integer multiplication |
| 21 | `0x156a80b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000011d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x156a811` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 4)` | Store value to memory address |
| 23 | `0x156a811` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x156a811` | **PTRSUB** | `(unique, 0x1000010d, 4)` | `(const, 0x0, 4), (const, 0x969388, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x156a811` | **INT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000131, 4), (const, 0xb, 4)` | Integer multiplication |
| 26 | `0x156a811` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000125, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x156a81e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x156a820` | **CBRANCH** | `` | `(ram, 0x156a836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x156a825` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x156a825` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0x969368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x156a82c` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x6800, 4), (stack, 0x8, 4),...` | Direct function call |
| 32 | `0x156a82c` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x156a834` | **BRANCH** | `` | `(ram, 0x156a848, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x156a836` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x156a836` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0x969368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x156a83d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x156a83d` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x156a840` | **CALL** | `` | `(ram, 0x718710, 8)` | Direct function call |
| 39 | `0x156a840` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x156a848` | **MULTIEQUAL** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (ram, 0x9691c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x156a84c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x156a84e` | **CBRANCH** | `` | `(ram, 0x156a8a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x156a854` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x156a862` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x10000111, 4), (register, 0...` | Direct function call |
| 45 | `0x156a862` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x156a862` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x156a862` | **PTRSUB** | `(unique, 0x10000111, 4)` | `(const, 0x0, 4), (const, 0x155fff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x156a865` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 49 | `0x156a865` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 50 | `0x156a86e` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9691c8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 51 | `0x156a871` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000f9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x156a871` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4), (const, 0x969370, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x156a877` | **CALL** | `` | `(ram, 0x821f40, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 54 | `0x156a877` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x156a882` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x9691c8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 56 | `0x156a885` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000fd, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x156a885` | **PTRSUB** | `(unique, 0x100000fd, 4)` | `(const, 0x0, 4), (const, 0x969370, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x156a88c` | **CALL** | `` | `(ram, 0x718710, 8), (register, 0x4, 4)` | Direct function call |
| 59 | `0x156a88c` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x156a899` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x9691c8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x156a89a` | **COPY** | `(ram, 0x9691c8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x156a89f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x156a89f` | **COPY** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x156a8a7` | **INT_MULT** | `(register, 0x8, 4)` | `(ram, 0x9691c8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 65 | `0x156a8aa` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x9691c8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 66 | `0x156a8ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x156a8ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x156a8ab` | **PTRSUB** | `(unique, 0x10000101, 4)` | `(const, 0x0, 4), (const, 0x969370, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x156a8b2` | **COPY** | `(ram, 0x9691c8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x156a8b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x156a8b7` | **COPY** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
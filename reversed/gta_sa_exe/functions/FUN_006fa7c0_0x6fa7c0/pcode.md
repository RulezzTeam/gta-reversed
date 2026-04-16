# P-code Listing: `FUN_006fa7c0`

> **Function:** `FUN_006fa7c0` | **Entry:** `0x6fa7c0` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f9eb0` | `0x6f9eb0` | — | [method.md](../FUN_006f9eb0_0x6f9eb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa7c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6fa7c6` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6fa7c8` | **BRANCH** | `` | `(ram, 0x6fa7d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x6fa7d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000029, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4 | `0x6fa7d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x6fa7d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x6fa7d0` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xc3a1a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x6fa7d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x6fa7d8` | **CBRANCH** | `` | `(ram, 0x6fa7e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6fa7da` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x6fa7de` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 11 | `0x6fa7de` | **CBRANCH** | `` | `(ram, 0x6fa7d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6fa7e1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x6fa7e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 14 | `0x6fa7e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x6fa7e5` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xc3a1a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x6fa7ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0xfffffff...` | Store value to memory address |
| 17 | `0x6fa7ec` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xc3a020, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x6fa7ec` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000025, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x6fa7f3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer multiplication |
| 20 | `0x6fa7f3` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(const, 0x0, 4), (const, 0xc3a200, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x6fa7fa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6fa800` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 23 | `0x6fa800` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6fa800` | **INT_MULT** | `(unique, 0x10000045, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 25 | `0x6fa800` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x10000045, 4), (register, 0x0, 4)` | Integer addition |
| 26 | `0x6fa800` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000049, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x6fa803` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xfffffff...` | Store value to memory address |
| 28 | `0x6fa803` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0xc3a210, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fa803` | **INT_MULT** | `(unique, 0x10000055, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer multiplication |
| 30 | `0x6fa803` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (register, 0x0, 4)` | Integer addition |
| 31 | `0x6fa803` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000059, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x6fa807` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 33 | `0x6fa80b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 34 | `0x6fa80b` | **CBRANCH** | `` | `(ram, 0x6fa800, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6fa80d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 36 | `0x6fa80d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x6fa80d` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0xc3a220, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x6fa81f` | **CALL** | `` | `(ram, 0x6f9eb0, 8)` | Direct function call |
| | | | | | |
| 39 | `0x6fa824` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000021, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 40 | `0x6fa824` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x6fa824` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xc39fe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x6fa82f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x6fa831` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 44 | `0x6fa831` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0xc39ee0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x6fa831` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001d, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x6fa839` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
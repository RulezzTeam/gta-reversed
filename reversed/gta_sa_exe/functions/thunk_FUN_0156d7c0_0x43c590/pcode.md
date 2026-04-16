# P-code Listing: `thunk_FUN_0156d7c0`

> **Function:** `thunk_FUN_0156d7c0` | **Entry:** `0x43c590` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_005072c0` | `0x5072c0` | — | [method.md](../FUN_005072c0_0x5072c0/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `thunk_FUN_015668b0` | `0x43c190` | — | [method.md](../thunk_FUN_015668b0_0x43c190/method.md) | No |
| `FUN_005072a0` | `0x5072a0` | — | [method.md](../FUN_005072a0_0x5072a0/method.md) | No |
| `FUN_005072b0` | `0x5072b0` | — | [method.md](../FUN_005072b0_0x5072b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156d7c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9691c4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x156d7c6` | **CBRANCH** | `` | `(ram, 0x156d825, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x156d7c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9691c4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x156d7c9` | **CBRANCH** | `` | `(ram, 0x156d806, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x156d7d4` | **INT_ADD** | `(unique, 0x48500, 4)` | `(ram, 0x15605a0, 4), (const, 0xf27e06e9, 4)` | Integer addition |
| | | | | | |
| 5 | `0x156d7db` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 6 | `0x156d7db` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 7 | `0x156d7e3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5072c0, 8), (unique, 0x48500, 4)` | Direct function call |
| 8 | `0x156d7e3` | **INDIRECT** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x156d7e3` | **INDIRECT** | `(ram, 0x15605a0, 4)` | `(ram, 0x15605a0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x156d7e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x156d7ea` | **CBRANCH** | `` | `(ram, 0x156d84b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x156d802` | **CALL** | `` | `(ram, 0xcb73e0, 8), (unique, 0x1000010d, 4), (const, 0x4b...` | Direct function call |
| 13 | `0x156d802` | **INDIRECT** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x156d802` | **INDIRECT** | `(ram, 0x15605a0, 4)` | `(ram, 0x15605a0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x156d802` | **PTRSUB** | `(unique, 0x1000010d, 4)` | `(const, 0x0, 4), (const, 0x156007c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x156d806` | **MULTIEQUAL** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4), (ram, 0x9691c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x156d806` | **MULTIEQUAL** | `(ram, 0x15605a0, 4)` | `(ram, 0x15605a0, 4), (ram, 0x15605a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x156d807` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x9691d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x156d80c` | **BRANCH** | `` | `(ram, 0x156d811, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x156d811` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x156d811` | **MULTIEQUAL** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4), (ram, 0x9691c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x156d811` | **MULTIEQUAL** | `(ram, 0x15605a0, 4)` | `(ram, 0x15605a0, 4), (ram, 0x15605a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x156d813` | **CALL** | `` | `(ram, 0x43c190, 8)` | Direct function call |
| 24 | `0x156d813` | **INDIRECT** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156d813` | **INDIRECT** | `(ram, 0x15605a0, 4)` | `(ram, 0x15605a0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x156d818` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x156d821` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000116, 4), (const, 0x969360, 4)` | Signed integer less-than (<) |
| 28 | `0x156d821` | **CBRANCH** | `` | `(ram, 0x156d811, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 29 | `0x156d821` | **CAST** | `(unique, 0x10000116, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x156d824` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x156d824` | **COPY** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4)` | Direct copy/assignment of a value |
| 32 | `0x156d824` | **COPY** | `(ram, 0x15605a0, 4)` | `(ram, 0x15605a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x156d82c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5072a0, 8), (const, 0x0, 4)` | Direct function call |
| 34 | `0x156d82c` | **INDIRECT** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x156d82c` | **INDIRECT** | `(ram, 0x15605a0, 4)` | `(ram, 0x15605a0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x156d831` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x156d833` | **CBRANCH** | `` | `(ram, 0x156d84b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x156d83c` | **CALL** | `` | `(ram, 0x5072b0, 8), (const, 0x0, 4)` | Direct function call |
| 39 | `0x156d83c` | **INDIRECT** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x156d83c` | **INDIRECT** | `(ram, 0x15605a0, 4)` | `(ram, 0x15605a0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x156d841` | **COPY** | `(ram, 0x9691c4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x156d84b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x156d84b` | **COPY** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4)` | Direct copy/assignment of a value |
| 44 | `0x156d84b` | **MULTIEQUAL** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4), (ram, 0x9691c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x156d84b` | **COPY** | `(ram, 0x15605a0, 4)` | `(ram, 0x15605a0, 4)` | Direct copy/assignment of a value |
| 46 | `0x156d84b` | **MULTIEQUAL** | `(ram, 0x15605a0, 4)` | `(ram, 0x15605a0, 4), (ram, 0x15605a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x156d84b` | **COPY** | `(ram, 0x9691c4, 4)` | `(ram, 0x9691c4, 4)` | Direct copy/assignment of a value |
| 48 | `0x156d84b` | **COPY** | `(ram, 0x15605a0, 4)` | `(ram, 0x15605a0, 4)` | Direct copy/assignment of a value |
| 49 | `0x156d84b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
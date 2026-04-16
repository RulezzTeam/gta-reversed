# P-code Listing: `CallCatchBlock`

> **Function:** `CallCatchBlock` | **Entry:** `0x148ff39` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_CreateFrameInfo` | `0x148e7e4` | — | [method.md](../CreateFrameInfo_0x148e7e4/method.md) | No |
| `_CallCatchBlock2` | `0x148e851` | — | [method.md](../CallCatchBlock2_0x148e851/method.md) | No |
| `FUN_0149007d` | `0x149007d` | — | [method.md](../FUN_0149007d_0x149007d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| ulong | ulong | — |
| undefined4 | undefined4 | — |
| FrameInfo * | FrameInfo | [doc](../../types/structs/FrameInfo/FrameInfo.md) |
| EHExceptionRecord * | EHExceptionRecord | [doc](../../types/structs/EHExceptionRecord/EHExceptionRecord.md) |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| _CONTEXT * | _CONTEXT | [doc](../../types/structs/CONTEXT/CONTEXT.md) |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148ff3b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x10011a88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148ff40` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x148ff45, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x148ff50` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x148ff54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x148ff54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d5, 4)` | Load value from memory address |
| 5 | `0x148ff54` | **CAST** | `(unique, 0x100000d5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x148ff5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x148ff5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4)` | Load value from memory address |
| 8 | `0x148ff5a` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x148ff5d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x148ff61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148e7e4, 8), (unique, 0x6600, 4), (unique, 0x1720...` | Direct function call |
| 11 | `0x148ff61` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148ff61` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148ff61` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148ff61` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148ff61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148ff61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x148ff70` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(ram, 0x10014a2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x148ff78` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(ram, 0x10014a30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x148ff7b` | **COPY** | `(ram, 0x10014a2c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x148ff84` | **COPY** | `(ram, 0x10014a30, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x148ff8d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x148ff9f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148e851, 8), (stack, 0x8, 4), (stack, 0x10, 4), (...` | Direct function call |
| 23 | `0x148ff9f` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x148ff9f` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x148ff9f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x148ff9f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x148ff9f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x148ff9f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x148ff9f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148ff9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x148ff9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x148ff9f` | **CAST** | `(unique, 0x100000dd, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x1490062` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1490066` | **CALL** | `` | `(ram, 0x149007d, 8)` | Direct function call |
| 35 | `0x1490066` | **INDIRECT** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1490066` | **INDIRECT** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1490066` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1490066` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1490066` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1490066` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1490066` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1490066` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1490066` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1490066` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x149006b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1490073` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x1490073` | **COPY** | `(ram, 0x10014a2c, 4)` | `(ram, 0x10014a2c, 4)` | Direct copy/assignment of a value |
| 48 | `0x1490073` | **COPY** | `(ram, 0x10014a30, 4)` | `(ram, 0x10014a30, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
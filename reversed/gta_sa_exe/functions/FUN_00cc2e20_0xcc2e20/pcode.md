# P-code Listing: `FUN_00cc2e20`

> **Function:** `FUN_00cc2e20` | **Entry:** `0xcc2e20` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `FUN_01242b50` | `0x1242b50` | — | [method.md](../FUN_01242b50_0x1242b50/method.md) | No |
| `FUN_00cc0a00` | `0xcc0a00` | — | [method.md](../FUN_00cc0a00_0xcc0a00/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `destroy` | `0x1246180` | std::allocator<struct_std::_Container_proxy> | [method.md](../std_allocator_struct_std_Container_proxy_destroy_0x1246180/method.md) | No |
| `FUN_0113f420` | `0x113f420` | — | [method.md](../FUN_0113f420_0x113f420/method.md) | No |
| `FUN_0113f660` | `0x113f660` | — | [method.md](../FUN_0113f660_0x113f660/method.md) | No |
| `deallocate` | `0x1097ba0` | — | [method.md](../deallocate_0x1097ba0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| _Container_proxy * | _Container_proxy | [doc](../../types/structs/Container_proxy/Container_proxy.md) |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc2e29` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcc2e30` | **CALL** | `(unique, 0x100000ab, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0xcc2e30` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0xcc2e35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0xcc2e38` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0xcc2e3f` | **CALL** | `(unique, 0x100000af, 4)` | `(ram, 0x1242b50, 8), (unique, 0x6600, 4)` | Direct function call |
| 6 | `0xcc2e3f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcc2e3f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0xcc2e44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0xcc2e47` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0xcc2e4e` | **CALL** | `` | `(ram, 0xcc0a00, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 11 | `0xcc2e56` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0xcc2e56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0xcc2e56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0xcc2e5a` | **CALL** | `(unique, 0x100000b7, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 15 | `0xcc2e5a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0xcc2e66` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 17 | `0xcc2e66` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0xcc2e69` | **CALL** | `` | `(ram, 0x1246180, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 19 | `0xcc2e71` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0xcc2e71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0xcc2e71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0xcc2e75` | **CALL** | `(unique, 0x100000c3, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 23 | `0xcc2e75` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0xcc2e81` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 25 | `0xcc2e81` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0xcc2e84` | **CALL** | `` | `(ram, 0x1246180, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 27 | `0xcc2e8c` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0xcc2e8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0xcc2e8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0xcc2e90` | **CALL** | `(unique, 0x100000cf, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 31 | `0xcc2e90` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0xcc2e9c` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 33 | `0xcc2e9c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0xcc2e9f` | **CALL** | `` | `(ram, 0x1246180, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 35 | `0xcc2ea9` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0xcc2ea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0xcc2ea9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0xcc2eb3` | **CALL** | `` | `(ram, 0x1097ba0, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 39 | `0xcc2ebb` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0xcc2ebb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0xcc2ebb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0xcc2ec5` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0xcc2ec5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0xcc2ec5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0xcc2ecf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_01243700`

> **Function:** `FUN_01243700` | **Entry:** `0x1243700` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01244160` | `0x1244160` | — | [method.md](../FUN_01244160_0x1244160/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `destroy` | `0x1246180` | std::allocator<struct_std::_Container_proxy> | [method.md](../std_allocator_struct_std_Container_proxy_destroy_0x1246180/method.md) | No |
| `FUN_0113f420` | `0x113f420` | — | [method.md](../FUN_0113f420_0x113f420/method.md) | No |
| `deallocate` | `0x1097ba0` | — | [method.md](../deallocate_0x1097ba0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| _Container_proxy * | _Container_proxy | [doc](../../types/structs/Container_proxy/Container_proxy.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x124370a` | **CALL** | `` | `(ram, 0x1244160, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1243712` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x1243712` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x1243712` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1243716` | **CALL** | `(unique, 0x10000060, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x1243716` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1243722` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x1243722` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1243725` | **CALL** | `` | `(ram, 0x1246180, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x124372d` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x124372d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x124372d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1243731` | **CALL** | `(unique, 0x1000006c, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x1243731` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x124373d` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x124373d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1243740` | **CALL** | `` | `(ram, 0x1246180, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0x124374a` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x124374a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x124374a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1243751` | **CALL** | `` | `(ram, 0x1097ba0, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 21 | `0x1243759` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x1243759` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x1243759` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1243763` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
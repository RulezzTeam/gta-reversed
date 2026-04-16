# P-code Listing: `FUN_00722810`

> **Function:** `FUN_00722810` | **Entry:** `0x722810` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |
| `FUN_0074a290` | `0x74a290` | — | [method.md](../FUN_0074a290_0x74a290/method.md) | No |
| `FUN_007f10b0` | `0x7f10b0` | — | [method.md](../FUN_007f10b0_0x7f10b0/method.md) | No |
| `FUN_0074a490` | `0x74a490` | — | [method.md](../FUN_0074a490_0x74a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722818` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x72281e` | **CALL** | `(unique, 0x1000007c, 4)` | `(ram, 0x4c5940, 8), (stack, 0x4, 4), (unique, 0x7600, 4)` | Direct function call |
| 2 | `0x72281e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x72281e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x72282c` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0xfffffffffffffffc, 4), (cons...` | Direct function call |
| | | | | | |
| 5 | `0x722833` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x722838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x72283f` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 8 | `0x72283f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x72283f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x72283f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x722846` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| | | | | | |
| 12 | `0x72284b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74a290, 8)` | Direct function call |
| | | | | | |
| 13 | `0x722850` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x722850` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x722850` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x722856` | **CALL** | `` | `(ram, 0x7f10b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 17 | `0x72285d` | **CALL** | `` | `(ram, 0x74a490, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 18 | `0x722866` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x722866` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 20 | `0x722866` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x722869` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x72286e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
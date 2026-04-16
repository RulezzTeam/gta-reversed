# P-code Listing: `FUN_0076ac25`

> **Function:** `FUN_0076ac25` | **Entry:** `0x76ac25` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00769122` | `0x76912f` | — | [method.md](../thunk_FUN_00769122_0x76912f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ac30` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x76ac35` | **CALL** | `` | `(ram, 0x76912f, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x76ac35` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x76ac35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x76ac35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x76ac35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x76ac42` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 7 | `0x76ac42` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x76ac43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (stack, 0xffffff...` | Store value to memory address |
| 9 | `0x76ac43` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x76ac44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (stack, 0xffffff...` | Store value to memory address |
| 11 | `0x76ac44` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x76ac45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (stack, 0xffffff...` | Store value to memory address |
| | | | | | |
| 13 | `0x76ac49` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
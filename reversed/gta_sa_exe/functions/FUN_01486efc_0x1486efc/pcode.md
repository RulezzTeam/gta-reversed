# P-code Listing: `FUN_01486efc`

> **Function:** `FUN_01486efc` | **Entry:** `0x1486efc` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1001100c, 4)` | — | — | Yes |
| `Close` | `0x1486ebc` | ATL::CRegKey | [method.md](../ATL_CRegKey_Close_0x1486ebc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| CRegKey * | CRegKey | [doc](../../types/structs/CRegKey/CRegKey.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1486f05` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1486f0c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1486f10` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1486f2e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001100c, 4), (stack, 0x4, 4), (stack, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 4 | `0x1486f2e` | **INDIRECT** | `(ram, 0x1001100c, 4)` | `(ram, 0x1001100c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1486f2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1486f2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1486f37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x1486f3b` | **CBRANCH** | `` | `(ram, 0x1486f45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1486f43` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (stack, 0xffffffffff...` | Store value to memory address |
| 10 | `0x1486f43` | **INDIRECT** | `(ram, 0x1001100c, 4)` | `(ram, 0x1001100c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1486f45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x1486f45` | **MULTIEQUAL** | `(ram, 0x1001100c, 4)` | `(ram, 0x1001100c, 4), (ram, 0x1001100c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x1486f49` | **CBRANCH** | `` | `(ram, 0x1486f5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1486f4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1486ebc, 8), (register, 0x4, 4)` | Direct function call |
| 15 | `0x1486f4e` | **INDIRECT** | `(ram, 0x1001100c, 4)` | `(ram, 0x1001100c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1486f4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1486f4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x1486f5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000050, 4), (stack, 0xfff...` | Store value to memory address |
| 19 | `0x1486f5c` | **INDIRECT** | `(ram, 0x1001100c, 4)` | `(ram, 0x1001100c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1486f5c` | **CAST** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1486f5e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 22 | `0x1486f5e` | **MULTIEQUAL** | `(ram, 0x1001100c, 4)` | `(ram, 0x1001100c, 4), (ram, 0x1001100c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1486f5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x1486f64` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x1486f64` | **COPY** | `(ram, 0x1001100c, 4)` | `(ram, 0x1001100c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
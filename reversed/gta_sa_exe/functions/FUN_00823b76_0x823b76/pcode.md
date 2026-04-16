# P-code Listing: `FUN_00823b76`

> **Function:** `FUN_00823b76` | **Entry:** `0x823b76` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x1000004b, 4)` | — | — | Yes |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_atexit` | `0x821d1e` | — | [method.md](../atexit_0x821d1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823b7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2b74, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x823b7d` | **CBRANCH** | `` | `(ram, 0x823b81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x823b7f` | **CALLIND** | `` | `(unique, 0x1000004b, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x823b7f` | **INDIRECT** | `(ram, 0x8e2b74, 4)` | `(ram, 0x8e2b74, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x823b7f` | **CAST** | `(unique, 0x1000004b, 4)` | `(ram, 0x8e2b74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x823b81` | **MULTIEQUAL** | `(ram, 0x8e2b74, 4)` | `(ram, 0x8e2b74, 4), (ram, 0x8e2b74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x823b8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x823b91` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8a5a14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x823b95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x823b95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x823b95` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x823b95` | **MULTIEQUAL** | `(ram, 0x8e2b74, 4)` | `(ram, 0x8e2b74, 4), (ram, 0x8e2b74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x823b97` | **CBRANCH** | `` | `(ram, 0x823bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x823b99` | **LOAD** | `(unique, 0x1000004f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x823b99` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x823b9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x823b9d` | **CBRANCH** | `` | `(ram, 0x823ba1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x823b9f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x823b9f` | **INDIRECT** | `(ram, 0x8e2b74, 4)` | `(ram, 0x8e2b74, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x823ba1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x823ba1` | **MULTIEQUAL** | `(ram, 0x8e2b74, 4)` | `(ram, 0x8e2b74, 4), (ram, 0x8e2b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x823ba1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x823ba4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x1000003f, 4)` | Unsigned integer less-than (<) |
| 23 | `0x823ba4` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x8a5a30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x823ba6` | **CBRANCH** | `` | `(ram, 0x823b95, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x823ba8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x823baa` | **CBRANCH** | `` | `(ram, 0x823bd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x823bb1` | **CALL** | `` | `(ram, 0x821d1e, 8), (unique, 0x10000053, 4)` | Direct function call |
| 28 | `0x823bb1` | **INDIRECT** | `(ram, 0x8e2b74, 4)` | `(ram, 0x8e2b74, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x823bb1` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x82bf1e, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x823bb1` | **CAST** | `(unique, 0x10000053, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x823bb6` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8a4000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x823bc7` | **LOAD** | `(unique, 0x10000057, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 33 | `0x823bc7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x823bc7` | **MULTIEQUAL** | `(ram, 0x8e2b74, 4)` | `(ram, 0x8e2b74, 4), (ram, 0x8e2b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x823bc7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x823bc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x823bcb` | **CBRANCH** | `` | `(ram, 0x823bcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x823bcd` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x823bcd` | **INDIRECT** | `(ram, 0x8e2b74, 4)` | `(ram, 0x8e2b74, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x823bcf` | **MULTIEQUAL** | `(ram, 0x8e2b74, 4)` | `(ram, 0x8e2b74, 4), (ram, 0x8e2b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x823bcf` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x823bd2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x1000003b, 4)` | Unsigned integer less-than (<) |
| 43 | `0x823bd2` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x8a5a10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x823bd4` | **CBRANCH** | `` | `(ram, 0x823bc7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x823bd6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x823bd8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x823bd8` | **MULTIEQUAL** | `(ram, 0x8e2b74, 4)` | `(ram, 0x8e2b74, 4), (ram, 0x8e2b74, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x823bd8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x823bda` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x823bda` | **COPY** | `(ram, 0x8e2b74, 4)` | `(ram, 0x8e2b74, 4)` | Direct copy/assignment of a value |
| 51 | `0x823bda` | **COPY** | `(ram, 0x8e2b74, 4)` | `(ram, 0x8e2b74, 4)` | Direct copy/assignment of a value |
| 52 | `0x823bda` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
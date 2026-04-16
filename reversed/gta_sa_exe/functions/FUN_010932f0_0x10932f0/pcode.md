# P-code Listing: `FUN_010932f0`

> **Function:** `FUN_010932f0` | **Entry:** `0x10932f0` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10932fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1093301` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x1093301` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x1093301` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x1093301` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x109330b` | **INT_SREM** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 6 | `0x1093314` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 7 | `0x1093318` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x100000ca, 4), (register, 0x0, 4)` | Signed integer remainder / modulo |
| 8 | `0x1093318` | **CAST** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x109331e` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x1093326` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 11 | `0x1093329` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 12 | `0x1093332` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x109333c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 14 | `0x1093357` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 15 | `0x109336a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 16 | `0x1093371` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x1093376` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 18 | `0x1093376` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x1093376` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x4,...` | Indirect (virtual/computed) function call |
| 20 | `0x1093376` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1093380` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (register, 0x8, 4)` | Integer addition |
| 22 | `0x1093380` | **CAST** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 23 | `0x1093380` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1093388` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x10, 4), (register, 0x4, 4)...` | Direct function call |
| | | | | | |
| 25 | `0x109339a` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 26 | `0x10933a2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x10933a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
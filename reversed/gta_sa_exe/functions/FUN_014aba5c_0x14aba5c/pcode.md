# P-code Listing: `FUN_014aba5c`

> **Function:** `FUN_014aba5c` | **Entry:** `0x14aba5c` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014abddc` | `0x14abddc` | — | [method.md](../FUN_014abddc_0x14abddc/method.md) | No |
| `_memset` | `0x14b025c` | — | [method.md](../memset_0x14b025c/method.md) | No |
| `FUN_014b03bc` | `0x14b03bc` | — | [method.md](../FUN_014b03bc_0x14b03bc/method.md) | No |
| `FUN_014abbbc` | `0x14abbbc` | — | [method.md](../FUN_014abbbc_0x14abbbc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14aba6b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x14aba78` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2 | `0x14aba7c` | **CALL** | `` | `(ram, 0x14abddc, 8), (register, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 3 | `0x14aba84` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14aba8e` | **BRANCH** | `` | `(ram, 0x14aba9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x14aba96` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 6 | `0x14aba9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x14abaa8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffff68, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 8 | `0x14abaa8` | **CBRANCH** | `` | `(ram, 0x14abb4e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14abab2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x14abab6` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 11 | `0x14abac2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x14abac6` | **CALL** | `` | `(ram, 0x14b025c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 13 | `0x14abad1` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffff68, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x14abada` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 15 | `0x14abada` | **CBRANCH** | `` | `(ram, 0x14abaf6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14abae1` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffff68, 4)` | Integer addition |
| | | | | | |
| 17 | `0x14abae8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x14abaec` | **CALL** | `` | `(ram, 0x14b03bc, 8), (unique, 0x6600, 4), (register, 0x4,...` | Direct function call |
| | | | | | |
| 19 | `0x14abaf4` | **BRANCH** | `` | `(ram, 0x14abb16, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x14abaf9` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffff68, 4)` | Integer subtraction |
| | | | | | |
| 21 | `0x14abb03` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffff68, 4)` | Integer addition |
| | | | | | |
| 22 | `0x14abb0a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x14abb0e` | **CALL** | `` | `(ram, 0x14b03bc, 8), (unique, 0x6600, 4), (register, 0x4,...` | Direct function call |
| | | | | | |
| 24 | `0x14abb1a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x14abb21` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x14abb25` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x14abb29` | **CALL** | `` | `(ram, 0x14abbbc, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 28 | `0x14abb33` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x14abb3a` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (stack, 0xffffffffffffff68, 4)` | Integer addition |
| | | | | | |
| 30 | `0x14abb41` | **CALL** | `` | `(ram, 0x14b03bc, 8), (register, 0x8, 4), (unique, 0x6600,...` | Direct function call |
| | | | | | |
| 31 | `0x14abb51` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
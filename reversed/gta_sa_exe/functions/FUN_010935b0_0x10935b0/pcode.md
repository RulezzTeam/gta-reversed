# P-code Listing: `FUN_010935b0`

> **Function:** `FUN_010935b0` | **Entry:** `0x10935b0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_01093490` | `0x1093490` | — | [method.md](../FUN_01093490_0x1093490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| uint | uint | — |
| int | int | — |
| undefined1[2] | undefined1[2 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10935ba` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x10935be` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 2 | `0x10935be` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x10935c6` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x10935cd` | **COPY** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x10935d3` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x10935d6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x10935da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1093490, 8), (unique, 0x6600, 4)` | Direct function call |
| 8 | `0x10935da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x10935da` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x10935da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x10935da` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x10935e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x10935e9` | **CBRANCH** | `` | `(ram, 0x10935f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x10935eb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffa, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x10935ef` | **BRANCH** | `` | `(ram, 0x10935f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x10935f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x10935f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x10935f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
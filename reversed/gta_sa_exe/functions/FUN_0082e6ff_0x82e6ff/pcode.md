# P-code Listing: `FUN_0082e6ff`

> **Function:** `FUN_0082e6ff` | **Entry:** `0x82e6ff` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082e318` | `0x82e318` | — | [method.md](../FUN_0082e318_0x82e318/method.md) | No |
| `__raise_exc` | `0x82e073` | — | [method.md](../raise_exc_0x82e073/method.md) | No |
| `__errcode` | `0x82e582` | — | [method.md](../errcode_0x82e582/method.md) | No |
| `__umatherr` | `0x82e5af` | — | [method.md](../umatherr_0x82e5af/method.md) | No |
| `__set_errno_from_matherr` | `0x82e53a` | — | [method.md](../set_errno_from_matherr_0x82e53a/method.md) | No |
| `__ctrlfp` | `0x82e8a7` | — | [method.md](../ctrlfp_0x82e8a7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| int | int | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82e71d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x82e724` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82e318, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| 2 | `0x82e724` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x82e724` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x82e724` | **INDIRECT** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x82e724` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x82e72c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x82e72e` | **CBRANCH** | `` | `(ram, 0x82e754, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x82e74c` | **CALL** | `` | `(ram, 0x82e073, 8)` | Direct function call |
| 9 | `0x82e74c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x82e74c` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x82e74c` | **INDIRECT** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x82e74c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x82e754` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x82e754` | **MULTIEQUAL** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (ram, 0x8e3ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x82e754` | **MULTIEQUAL** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (stack, 0x14, 8)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x82e754` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x82e757` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82e582, 8), (stack, 0x4, 4)` | Direct function call |
| 18 | `0x82e757` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x82e757` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x82e757` | **INDIRECT** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x82e757` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x82e75f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3ae0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x82e766` | **CBRANCH** | `` | `(ram, 0x82e793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x82e768` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x82e76a` | **CBRANCH** | `` | `(ram, 0x82e793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x82e789` | **CALL** | `(unique, 0x100000db, 10)` | `(ram, 0x82e5af, 8), (register, 0x0, 4), (stack, 0x8, 4), ...` | Direct function call |
| 27 | `0x82e789` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x82e789` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x82e789` | **INDIRECT** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x82e789` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x82e789` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000db, 10)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x82e791` | **BRANCH** | `` | `(ram, 0x82e7ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x82e794` | **CALL** | `` | `(ram, 0x82e53a, 8), (register, 0x0, 4)` | Direct function call |
| 34 | `0x82e794` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x82e794` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x82e794` | **INDIRECT** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x82e794` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x82e7a3` | **CALL** | `` | `(ram, 0x82e8a7, 8)` | Direct function call |
| 39 | `0x82e7a3` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x82e7a3` | **INDIRECT** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x82e7a3` | **INDIRECT** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x82e7a3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x82e7a8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x14, 8)` | P-code operation |
| | | | | | |
| 44 | `0x82e7ad` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x82e7ad` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x82e7ad` | **MULTIEQUAL** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4), (ram, 0x8e3ae0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x82e7bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 48 | `0x82e7bc` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 49 | `0x82e7bc` | **COPY** | `(ram, 0x8e3ae0, 4)` | `(ram, 0x8e3ae0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
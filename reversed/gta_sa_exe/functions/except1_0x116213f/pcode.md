# P-code Listing: `__except1`

> **Function:** `__except1` | **Entry:** `0x116213f` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__handle_exc` | `0x1161dd6` | — | [method.md](../handle_exc_0x1161dd6/method.md) | No |
| `__raise_exc` | `0x1161b31` | — | [method.md](../raise_exc_0x1161b31/method.md) | No |
| `__errcode` | `0x1162020` | — | [method.md](../errcode_0x1162020/method.md) | No |
| `__umatherr` | `0x116204d` | — | [method.md](../umatherr_0x116204d/method.md) | No |
| `__set_errno` | `0x1161ffa` | — | [method.md](../set_errno_0x1161ffa/method.md) | No |
| `__ctrlfp` | `0x116234f` | — | [method.md](../ctrlfp_0x116234f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| double | double | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116215a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1162161` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1161dd6, 8), (stack, 0x4, 4), (unique, 0x6600, 4)...` | Direct function call |
| 2 | `0x1162161` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1162161` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1162161` | **INDIRECT** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1162161` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1162169` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x116216b` | **CBRANCH** | `` | `(ram, 0x1162191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1162189` | **CALL** | `` | `(ram, 0x1161b31, 8)` | Direct function call |
| 9 | `0x1162189` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1162189` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1162189` | **INDIRECT** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1162189` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1162191` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1162191` | **MULTIEQUAL** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (ram, 0x14cb570, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1162191` | **MULTIEQUAL** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (stack, 0x14, 8)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1162191` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x1162194` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1162020, 8), (stack, 0x4, 4)` | Direct function call |
| 18 | `0x1162194` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1162194` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1162194` | **INDIRECT** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1162194` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x116219c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cb570, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x11621a3` | **CBRANCH** | `` | `(ram, 0x11621d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x11621a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x11621a7` | **CBRANCH** | `` | `(ram, 0x11621d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x11621c6` | **CALL** | `(unique, 0x100000de, 10)` | `(ram, 0x116204d, 8), (register, 0x0, 4), (stack, 0x8, 4),...` | Direct function call |
| 27 | `0x11621c6` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11621c6` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11621c6` | **INDIRECT** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11621c6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11621c6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000de, 10)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x11621ce` | **BRANCH** | `` | `(ram, 0x11621ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x11621d1` | **CALL** | `` | `(ram, 0x1161ffa, 8), (register, 0x0, 4)` | Direct function call |
| 34 | `0x11621d1` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11621d1` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11621d1` | **INDIRECT** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11621d1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x11621e0` | **CALL** | `` | `(ram, 0x116234f, 8)` | Direct function call |
| 39 | `0x11621e0` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11621e0` | **INDIRECT** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11621e0` | **INDIRECT** | `(stack, 0x14, 8)` | `(stack, 0x14, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11621e0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x11621e5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x14, 8)` | P-code operation |
| | | | | | |
| 44 | `0x11621ea` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x11621ea` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x11621ea` | **MULTIEQUAL** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4), (ram, 0x14cb570, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x11621f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 48 | `0x11621f6` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 49 | `0x11621f6` | **COPY** | `(ram, 0x14cb570, 4)` | `(ram, 0x14cb570, 4)` | Direct copy/assignment of a value |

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
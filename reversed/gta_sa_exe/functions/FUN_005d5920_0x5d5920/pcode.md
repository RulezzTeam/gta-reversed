# P-code Listing: `FUN_005d5920`

> **Function:** `FUN_005d5920` | **Entry:** `0x5d5920` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |
| `thunk_FUN_01566280` | `0x49c9e0` | — | [method.md](../thunk_FUN_01566280_0x49c9e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5920` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d5929` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x10, 4), (const, 0x4, 4)` | Direct function call |
| 2 | `0x5d5929` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d5929` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x5d5935` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d5939` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer less-than (<) |
| 6 | `0x5d5939` | **CBRANCH** | `` | `(ram, 0x5d595f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5d5940` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5d5940` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5d5940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x5d5946` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49c9e0, 8)` | Direct function call |
| 11 | `0x5d5946` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5d5946` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x5d594e` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x0, 4), (const, 0x44, 4)` | Direct function call |
| 14 | `0x5d594e` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5d594e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5d595a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x5d595d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer less-than (<) |
| 18 | `0x5d595d` | **CBRANCH** | `` | `(ram, 0x5d5940, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5d595f` | **COPY** | `(ram, 0xa9a89c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5d595f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x5d5964` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5d5968` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x5d5968` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
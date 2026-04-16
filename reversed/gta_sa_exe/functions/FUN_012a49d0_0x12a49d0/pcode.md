# P-code Listing: `FUN_012a49d0`

> **Function:** `FUN_012a49d0` | **Entry:** `0x12a49d0` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a5610` | `0x12a5610` | — | [method.md](../FUN_012a5610_0x12a5610/method.md) | No |
| `FUN_012a5590` | `0x12a5590` | — | [method.md](../FUN_012a5590_0x12a5590/method.md) | No |
| `FUN_012a4a70` | `0x12a4a70` | — | [method.md](../FUN_012a4a70_0x12a4a70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a49d6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a49e0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12a49e3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12a49ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x12a49ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x12a49ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x12a49f0` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x10, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than-or-equal (<=) |
| 7 | `0x12a49f0` | **CBRANCH** | `` | `(ram, 0x12a49f4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x12a49f7` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 9 | `0x12a4a01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5610, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 10 | `0x12a4a14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5590, 8), (register, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 11 | `0x12a4a1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x12a4a1e` | **CBRANCH** | `` | `(ram, 0x12a4a22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x12a4a25` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 14 | `0x12a4a2f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 15 | `0x12a4a2f` | **CBRANCH** | `` | `(ram, 0x12a4a33, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x12a4a39` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x12a4a39` | **CBRANCH** | `` | `(ram, 0x12a4a3d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x12a4a49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4a70, 8), (stack, 0xfffffffffffffff4, 4), (reg...` | Direct function call |
| | | | | | |
| 19 | `0x12a4a54` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x12a4a5a` | **BRANCH** | `` | `(ram, 0x12a49ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x12a4a5c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 22 | `0x12a4a5c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 23 | `0x12a4a5c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 24 | `0x12a4a5c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x12a4a62` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x12a4a62` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x12a4a62` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x12a4a62` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
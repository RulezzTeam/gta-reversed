# P-code Listing: `FUN_012a58c0`

> **Function:** `FUN_012a58c0` | **Entry:** `0x12a58c0` | **Total ops:** 23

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
| `FUN_012a55f0` | `0x12a55f0` | — | [method.md](../FUN_012a55f0_0x12a55f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a58c6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a58cd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12a58d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x12a58d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x12a58e0` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 5 | `0x12a58e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5610, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| 6 | `0x12a58e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x12a58f3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x12a58f3` | **CBRANCH** | `` | `(ram, 0x12a58fa, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12a58fd` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x12a5904` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 11 | `0x12a5908` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a55f0, 8), (register, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| 12 | `0x12a5908` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12a5908` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x12a5910` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x12a5912` | **CBRANCH** | `` | `(ram, 0x12a5916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x12a5919` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Integer addition |
| | | | | | |
| 17 | `0x12a591f` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 18 | `0x12a591f` | **CBRANCH** | `` | `(ram, 0x12a5923, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x12a5926` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Integer addition |
| | | | | | |
| 20 | `0x12a592c` | **BRANCH** | `` | `(ram, 0x12a58d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x12a5931` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x12a5934` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
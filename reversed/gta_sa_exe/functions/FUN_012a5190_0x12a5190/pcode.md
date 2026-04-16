# P-code Listing: `FUN_012a5190`

> **Function:** `FUN_012a5190` | **Entry:** `0x12a5190` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a5150` | `0x12a5150` | — | [method.md](../FUN_012a5150_0x12a5150/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a5199` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a519c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12a51a3` | **BRANCH** | `` | `(ram, 0x12a51ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x12a51a8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x12a51ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x12a51ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x12a51b4` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | Signed integer less-than-or-equal (<=) |
| 7 | `0x12a51b4` | **CBRANCH** | `` | `(ram, 0x12a51d2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x12a51be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5150, 8), (stack, 0xfffffffffffffff8, 4), (sta...` | Direct function call |
| | | | | | |
| 9 | `0x12a51c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x12a51ca` | **CBRANCH** | `` | `(ram, 0x12a51d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x12a51d5` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 12 | `0x12a51d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x12a51d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x12a51d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_0060a0a0`

> **Function:** `FUN_0060a0a0` | **Entry:** `0x60a0a0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f6aa0` | `0x5f6aa0` | — | [method.md](../FUN_005f6aa0_0x5f6aa0/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_005fb190` | `0x5fb190` | — | [method.md](../FUN_005fb190_0x5fb190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60a0b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f6aa0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x60a0bf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x60a0bf` | **CBRANCH** | `` | `(ram, 0x60a0e6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x60a0d3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 4 | `0x60a0d3` | **CBRANCH** | `` | `(ram, 0x60a0dc, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x60a0d5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x60a0da` | **BRANCH** | `` | `(ram, 0x60a0e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x60a0dc` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x95, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x60a0e1` | **CALL** | `` | `(ram, 0x5effe0, 8), (stack, 0xffffffffffffffe4, 4), (cons...` | Direct function call |
| 9 | `0x60a0e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x60a0fd` | **CALL** | `` | `(ram, 0x5fb190, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 11 | `0x60a103` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
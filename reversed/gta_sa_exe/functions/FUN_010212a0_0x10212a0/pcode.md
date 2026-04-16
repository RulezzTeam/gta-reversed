# P-code Listing: `FUN_010212a0`

> **Function:** `FUN_010212a0` | **Entry:** `0x10212a0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010212e0` | `0x10212e0` | — | [method.md](../FUN_010212e0_0x10212e0/method.md) | No |
| `FUN_011695e0` | `0x11695e0` | — | [method.md](../FUN_011695e0_0x11695e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10212a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x13945c4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x10212aa` | **CBRANCH** | `` | `(ram, 0x10212b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x10212ac` | **CALL** | `` | `(ram, 0x10212e0, 8)` | Direct function call |
| 3 | `0x10212ac` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x10212b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x13945c4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x10212b1` | **MULTIEQUAL** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (ram, 0x13945c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x10212b8` | **CBRANCH** | `` | `(ram, 0x10212cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x10212c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11695e0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 8 | `0x10212c6` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x10212cb` | **BRANCH** | `` | `(ram, 0x10212cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x10212cd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x10212cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x10212cf` | **MULTIEQUAL** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (ram, 0x13945c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x10212d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x10212d0` | **COPY** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
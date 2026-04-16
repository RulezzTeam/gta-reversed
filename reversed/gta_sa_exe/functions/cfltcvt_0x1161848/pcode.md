# P-code Listing: `__cfltcvt`

> **Function:** `__cfltcvt` | **Entry:** `0x1161848` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__cftof` | `0x11616c1` | — | [method.md](../cftof_0x11616c1/method.md) | No |
| `__cftog` | `0x116179e` | — | [method.md](../cftog_0x116179e/method.md) | No |
| `__cftoe` | `0x11615d0` | — | [method.md](../cftoe_0x11615d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef errno_t int | typedef errno_t int | — |
| double * | double | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116184b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x65, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x116184f` | **CBRANCH** | `` | `(ram, 0x1161883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1161851` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x45, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x1161855` | **CBRANCH** | `` | `(ram, 0x1161883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1161857` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x66, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x116185b` | **CBRANCH** | `` | `(ram, 0x1161870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1161866` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11616c1, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 7 | `0x116186f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x116187c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116179e, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 9 | `0x1161881` | **BRANCH** | `` | `(ram, 0x1161894, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x116188f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11615d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 11 | `0x1161894` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x1161898` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
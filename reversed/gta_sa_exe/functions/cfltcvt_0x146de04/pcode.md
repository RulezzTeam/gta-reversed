# P-code Listing: `__cfltcvt`

> **Function:** `__cfltcvt` | **Entry:** `0x146de04` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__cftof` | `0x146dc7d` | — | [method.md](../cftof_0x146dc7d/method.md) | No |
| `__cftog` | `0x146dd5a` | — | [method.md](../cftog_0x146dd5a/method.md) | No |
| `__cftoe` | `0x146db8c` | — | [method.md](../cftoe_0x146db8c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double * | double | — |
| char * | char | — |
| typedef errno_t int | typedef errno_t int | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146de07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x65, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146de0b` | **CBRANCH** | `` | `(ram, 0x146de3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x146de0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x45, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x146de11` | **CBRANCH** | `` | `(ram, 0x146de3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x146de13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x66, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x146de17` | **CBRANCH** | `` | `(ram, 0x146de2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x146de22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146dc7d, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 7 | `0x146de2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x146de38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146dd5a, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 9 | `0x146de3d` | **BRANCH** | `` | `(ram, 0x146de50, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x146de4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146db8c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 11 | `0x146de50` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x146de54` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
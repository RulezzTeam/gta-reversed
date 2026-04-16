# P-code Listing: `__cfltcvt`

> **Function:** `__cfltcvt` | **Entry:** `0x826e61` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00826d59` | `0x826d59` | — | [method.md](../FUN_00826d59_0x826d59/method.md) | No |
| `FUN_00826dc1` | `0x826dc1` | — | [method.md](../FUN_00826dc1_0x826dc1/method.md) | No |
| `FUN_00826c49` | `0x826c49` | — | [method.md](../FUN_00826c49_0x826c49/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double * | double | — |
| typedef errno_t int | typedef errno_t int | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x826e64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x65, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x826e68` | **CBRANCH** | `` | `(ram, 0x826e9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x826e6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x45, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x826e6e` | **CBRANCH** | `` | `(ram, 0x826e9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x826e70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x66, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x826e74` | **CBRANCH** | `` | `(ram, 0x826e89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x826e7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826d59, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 7 | `0x826e88` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x826e95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826dc1, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 9 | `0x826e9a` | **BRANCH** | `` | `(ram, 0x826ead, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x826ea8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826c49, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 11 | `0x826ead` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x826eb1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
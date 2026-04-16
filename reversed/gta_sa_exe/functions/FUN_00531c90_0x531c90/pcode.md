# P-code Listing: `FUN_00531c90`

> **Function:** `FUN_00531c90` | **Entry:** `0x531c90` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0052f2f0` | `0x52f2f0` | — | [method.md](../FUN_0052f2f0_0x52f2f0/method.md) | No |
| `FUN_00531670` | `0x531670` | — | [method.md](../FUN_00531670_0x531670/method.md) | No |
| `FUN_00531c20` | `0x531c20` | — | [method.md](../FUN_00531c20_0x531c20/method.md) | No |
| `FUN_005318c0` | `0x5318c0` | — | [method.md](../FUN_005318c0_0x5318c0/method.md) | No |
| `FUN_00531730` | `0x531730` | — | [method.md](../FUN_00531730_0x531730/method.md) | No |
| `FUN_00531bc0` | `0x531bc0` | — | [method.md](../FUN_00531bc0_0x531bc0/method.md) | No |
| `FUN_005319d0` | `0x5319d0` | — | [method.md](../FUN_005319d0_0x5319d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x531ca3` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x531cae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x531cb4` | **BRANCH** | `` | `(ram, 0x531cbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x531cba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x531cbc` | **CBRANCH** | `` | `(ram, 0x531de5, 1), (unique, 0x1000020d, 1)` | Conditional branch based on boolean condition |
| 5 | `0x531cbc` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x531cbc` | **BOOL_NEGATE** | `(unique, 0x1000020d, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 7 | `0x531cc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x52f2f0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 8 | `0x531cd7` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 9 | `0x531ce3` | **CALL** | `` | `(ram, 0x531670, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 10 | `0x531ced` | **CALL** | `` | `(ram, 0x531c20, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 11 | `0x531cf7` | **CALL** | `` | `(ram, 0x5318c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 12 | `0x531d00` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x531d08` | **CALL** | `` | `(ram, 0x531670, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 14 | `0x531d12` | **CALL** | `` | `(ram, 0x5318c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 15 | `0x531d1c` | **CALL** | `` | `(ram, 0x531730, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 16 | `0x531d26` | **CALL** | `` | `(ram, 0x531bc0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 17 | `0x531d2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x531d37` | **CALL** | `` | `(ram, 0x531670, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 19 | `0x531d3c` | **BRANCH** | `` | `(ram, 0x531dd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x531d46` | **CALL** | `` | `(ram, 0x531670, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 21 | `0x531d50` | **CALL** | `` | `(ram, 0x5318c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 22 | `0x531d5a` | **CALL** | `` | `(ram, 0x531730, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 23 | `0x531d64` | **CALL** | `` | `(ram, 0x5319d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 24 | `0x531d6d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x531d75` | **CALL** | `` | `(ram, 0x531670, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 26 | `0x531d7f` | **CALL** | `` | `(ram, 0x531c20, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 27 | `0x531d89` | **CALL** | `` | `(ram, 0x5318c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 28 | `0x531d93` | **CALL** | `` | `(ram, 0x531730, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 29 | `0x531d9d` | **CALL** | `` | `(ram, 0x531bc0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 30 | `0x531da6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x531dae` | **CALL** | `` | `(ram, 0x531670, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 32 | `0x531db8` | **CALL** | `` | `(ram, 0x531c20, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 33 | `0x531dc2` | **CALL** | `` | `(ram, 0x5318c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 34 | `0x531dcc` | **CALL** | `` | `(ram, 0x531730, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 35 | `0x531dd6` | **CALL** | `` | `(ram, 0x5319d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 36 | `0x531de0` | **CALL** | `` | `(ram, 0x531bc0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 37 | `0x531de9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
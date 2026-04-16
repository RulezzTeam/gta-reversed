# P-code Listing: `FUN_011352b0`

> **Function:** `FUN_011352b0` | **Entry:** `0x11352b0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00f705d0` | `0xf705d0` | — | [method.md](../FUN_00f705d0_0xf705d0/method.md) | No |
| `FUN_01135500` | `0x1135500` | — | [method.md](../FUN_01135500_0x1135500/method.md) | No |
| `FUN_01135460` | `0x1135460` | — | [method.md](../FUN_01135460_0x1135460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11352b6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11352c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x11352c7` | **CBRANCH** | `` | `(ram, 0x11352cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x11352cb` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x149d4f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x11352d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x11352d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x11352d6` | **CBRANCH** | `` | `(ram, 0x1135301, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x11352e1` | **CALL** | `` | `(ram, 0xf705d0, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| | | | | | |
| 8 | `0x11352f0` | **CALL** | `` | `(ram, 0x1135500, 8), (unique, 0x10000033, 4)` | Direct function call |
| 9 | `0x11352f0` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0x1543384, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x11352fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1135460, 8)` | Direct function call |
| | | | | | |
| 11 | `0x11352ff` | **BRANCH** | `` | `(ram, 0x1135303, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x1135301` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1135303` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x1135306` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00784ecf`

> **Function:** `FUN_00784ecf` | **Entry:** `0x784ecf` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007b4d5c` | `0x7b4d5c` | — | [method.md](../FUN_007b4d5c_0x7b4d5c/method.md) | No |
| `FUN_007b4d60` | `0x7b4d60` | — | [method.md](../FUN_007b4d60_0x7b4d60/method.md) | No |
| `FUN_00784b99` | `0x784b99` | — | [method.md](../FUN_00784b99_0x784b99/method.md) | No |
| `FUN_00784bf9` | `0x784bf9` | — | [method.md](../FUN_00784bf9_0x784bf9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x784ed5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x34, 4)` | Direct function call |
| | | | | | |
| 1 | `0x784eda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x784edd` | **CBRANCH** | `` | `(ram, 0x784eea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x784ee1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4d5c, 8)` | Direct function call |
| | | | | | |
| 4 | `0x784ee8` | **BRANCH** | `` | `(ram, 0x784eec, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x784eea` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x784eec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x784eec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x784eee` | **CBRANCH** | `` | `(ram, 0x784f14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x784f02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4d60, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 10 | `0x784f07` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x784f09` | **CBRANCH** | `` | `(ram, 0x784f19, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x784f0f` | **CALL** | `` | `(ram, 0x784b99, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 13 | `0x784f1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784bf9, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 14 | `0x784f21` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x784f21` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x784f23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x784f23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00784fd7`

> **Function:** `FUN_00784fd7` | **Entry:** `0x784fd7` | **Total ops:** 18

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
| `FUN_007b4da6` | `0x7b4da6` | — | [method.md](../FUN_007b4da6_0x7b4da6/method.md) | No |
| `FUN_00784b99` | `0x784b99` | — | [method.md](../FUN_00784b99_0x784b99/method.md) | No |
| `FUN_00784bf9` | `0x784bf9` | — | [method.md](../FUN_00784bf9_0x784bf9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x784fdd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x34, 4)` | Direct function call |
| | | | | | |
| 1 | `0x784fe2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x784fe5` | **CBRANCH** | `` | `(ram, 0x784ff2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x784fe9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4d5c, 8)` | Direct function call |
| | | | | | |
| 4 | `0x784ff0` | **BRANCH** | `` | `(ram, 0x784ff4, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x784ff2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x784ff4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x784ff4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x784ff6` | **CBRANCH** | `` | `(ram, 0x785010, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x784ffe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4da6, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 10 | `0x785003` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x785005` | **CBRANCH** | `` | `(ram, 0x785015, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x78500b` | **CALL** | `` | `(ram, 0x784b99, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 13 | `0x785018` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784bf9, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 14 | `0x78501d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x78501d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x78501f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x78501f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
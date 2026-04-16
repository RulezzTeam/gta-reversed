# P-code Listing: `FUN_00784f26`

> **Function:** `FUN_00784f26` | **Entry:** `0x784f26` | **Total ops:** 18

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
| `FUN_007856cd` | `0x7856cd` | — | [method.md](../FUN_007856cd_0x7856cd/method.md) | No |
| `FUN_007856d1` | `0x7856d1` | — | [method.md](../FUN_007856d1_0x7856d1/method.md) | No |
| `FUN_00784bb5` | `0x784bb5` | — | [method.md](../FUN_00784bb5_0x784bb5/method.md) | No |
| `FUN_00784cb1` | `0x784cb1` | — | [method.md](../FUN_00784cb1_0x784cb1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x784f2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x60, 4)` | Direct function call |
| | | | | | |
| 1 | `0x784f31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x784f34` | **CBRANCH** | `` | `(ram, 0x784f41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x784f38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7856cd, 8)` | Direct function call |
| | | | | | |
| 4 | `0x784f3f` | **BRANCH** | `` | `(ram, 0x784f43, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x784f41` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x784f43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x784f43` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x784f45` | **CBRANCH** | `` | `(ram, 0x784f70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x784f5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7856d1, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 10 | `0x784f63` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x784f65` | **CBRANCH** | `` | `(ram, 0x784f75, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x784f6b` | **CALL** | `` | `(ram, 0x784bb5, 8)` | Direct function call |
| | | | | | |
| 13 | `0x784f78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784cb1, 8)` | Direct function call |
| | | | | | |
| 14 | `0x784f7d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x784f7d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x784f7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x784f7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
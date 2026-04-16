# P-code Listing: `FUN_00780f2a`

> **Function:** `FUN_00780f2a` | **Entry:** `0x780f2a` | **Total ops:** 33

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
| `FUN_00780ef8` | `0x780ef8` | — | [method.md](../FUN_00780ef8_0x780ef8/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x780f2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x780f31` | **CBRANCH** | `` | `(ram, 0x780f3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x780f33` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x780f38` | **BRANCH** | `` | `(ram, 0x780f84, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x780f3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x18, 4)` | Direct function call |
| | | | | | |
| 5 | `0x780f43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x780f46` | **CBRANCH** | `` | `(ram, 0x780f53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x780f4a` | **CALL** | `(unique, 0x1000003f, 4)` | `(ram, 0x780ef8, 8)` | Direct function call |
| 8 | `0x780f4a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x780f51` | **BRANCH** | `` | `(ram, 0x780f55, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x780f53` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x780f55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x780f55` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x780f57` | **CBRANCH** | `` | `(ram, 0x780f60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x780f59` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x780f5e` | **BRANCH** | `` | `(ram, 0x780f82, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x780f64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x780f68` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 18 | `0x780f68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x780f68` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x780f68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x780f6d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 22 | `0x780f6f` | **CBRANCH** | `` | `(ram, 0x780f7e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x780f71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x780f77` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x780f77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x780f77` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x780f77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x780f7c` | **BRANCH** | `` | `(ram, 0x780f82, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x780f7e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 30 | `0x780f80` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x780f84` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x780f85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
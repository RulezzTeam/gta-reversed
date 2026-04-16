# P-code Listing: `FUN_01487acc`

> **Function:** `FUN_01487acc` | **Entry:** `0x1487acc` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01487b1c` | `0x1487b1c` | — | [method.md](../FUN_01487b1c_0x1487b1c/method.md) | No |
| `?` | `(ram, 0x10011074, 4)` | — | — | Yes |
| `FUN_01487bcc` | `0x1487bcc` | — | [method.md](../FUN_01487bcc_0x1487bcc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1487acf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1487ad3` | **CBRANCH** | `` | `(ram, 0x1487af9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1487ae8` | **CALL** | `` | `(ram, 0x1487b1c, 8), (const, 0x10014050, 4), (stack, 0x4,...` | Direct function call |
| 3 | `0x1487ae8` | **INDIRECT** | `(ram, 0x10011074, 4)` | `(ram, 0x10011074, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1487af1` | **CALLIND** | `` | `(ram, 0x10011074, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x1487af1` | **INDIRECT** | `(ram, 0x10011074, 4)` | `(ram, 0x10011074, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1487af7` | **BRANCH** | `` | `(ram, 0x1487b09, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x1487af9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x1487afd` | **CBRANCH** | `` | `(ram, 0x1487b09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1487b04` | **CALL** | `` | `(ram, 0x1487bcc, 8)` | Direct function call |
| 10 | `0x1487b04` | **INDIRECT** | `(ram, 0x10011074, 4)` | `(ram, 0x10011074, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1487b09` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x1487b09` | **MULTIEQUAL** | `(ram, 0x10011074, 4)` | `(ram, 0x10011074, 4), (ram, 0x10011074, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x1487b0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x1487b0f` | **COPY** | `(ram, 0x10011074, 4)` | `(ram, 0x10011074, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_01088420`

> **Function:** `FUN_01088420` | **Entry:** `0x1088420` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01138a00` | `0x1138a00` | — | [method.md](../FUN_01138a00_0x1138a00/method.md) | No |
| `FUN_01088470` | `0x1088470` | — | [method.md](../FUN_01088470_0x1088470/method.md) | No |
| `FUN_01087fe0` | `0x1087fe0` | — | [method.md](../FUN_01087fe0_0x1087fe0/method.md) | No |
| `?` | `(ram, 0x1557632, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1088426` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138a00, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x1088426` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x108842e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x1088430` | **CBRANCH** | `` | `(ram, 0x1088441, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1088432` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088470, 8)` | Direct function call |
| 5 | `0x1088432` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x108843a` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x108843f` | **BRANCH** | `` | `(ram, 0x1088462, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x1088441` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1087fe0, 8)` | Direct function call |
| 9 | `0x1088441` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1088449` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x108844d` | **CBRANCH** | `` | `(ram, 0x1088453, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x108844f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1088451` | **BRANCH** | `` | `(ram, 0x1088462, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x1088457` | **CALLIND** | `` | `(ram, 0x1557632, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x1088457` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x108845d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1088462` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4), (ram, 0x1557632...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1088462` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x200, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x1088465` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 20 | `0x1088465` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_01134ad0`

> **Function:** `FUN_01134ad0` | **Entry:** `0x1134ad0` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15577be, 4)` | — | — | Yes |
| `?` | `(ram, 0x155784a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557846, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1134ad6` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577be, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x1134ad6` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1134ad6` | **INDIRECT** | `(ram, 0x1557846, 4)` | `(ram, 0x1557846, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1134ad6` | **INDIRECT** | `(ram, 0x155784a, 4)` | `(ram, 0x155784a, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1134ae3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155784a, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x1134ae3` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1134ae3` | **INDIRECT** | `(ram, 0x1557846, 4)` | `(ram, 0x1557846, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1134ae3` | **INDIRECT** | `(ram, 0x155784a, 4)` | `(ram, 0x155784a, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x1134aec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x1134af0` | **CBRANCH** | `` | `(ram, 0x1134af6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1134af2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1134af4` | **BRANCH** | `` | `(ram, 0x1134b26, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x1134afe` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557846, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x1134afe` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1134afe` | **INDIRECT** | `(ram, 0x1557846, 4)` | `(ram, 0x1557846, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1134afe` | **INDIRECT** | `(ram, 0x155784a, 4)` | `(ram, 0x155784a, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1134b04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1134b06` | **CBRANCH** | `` | `(ram, 0x1134b0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1134b08` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1134b0a` | **BRANCH** | `` | `(ram, 0x1134b26, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x1134b10` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155784a, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x1134b10` | **INDIRECT** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1134b10` | **INDIRECT** | `(ram, 0x1557846, 4)` | `(ram, 0x1557846, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1134b10` | **INDIRECT** | `(ram, 0x155784a, 4)` | `(ram, 0x155784a, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1134b19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x1134b1d` | **CBRANCH** | `` | `(ram, 0x1134b23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1134b1f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1134b21` | **BRANCH** | `` | `(ram, 0x1134b26, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x1134b26` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1134b26` | **MULTIEQUAL** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4), (ram, 0x15577be, 4), (ram, 0x15577be...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1134b26` | **MULTIEQUAL** | `(ram, 0x1557846, 4)` | `(ram, 0x1557846, 4), (ram, 0x1557846, 4), (ram, 0x1557846...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x1134b26` | **MULTIEQUAL** | `(ram, 0x155784a, 4)` | `(ram, 0x155784a, 4), (ram, 0x155784a, 4), (ram, 0x155784a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x1134b29` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x1134b29` | **COPY** | `(ram, 0x15577be, 4)` | `(ram, 0x15577be, 4)` | Direct copy/assignment of a value |
| 34 | `0x1134b29` | **COPY** | `(ram, 0x1557846, 4)` | `(ram, 0x1557846, 4)` | Direct copy/assignment of a value |
| 35 | `0x1134b29` | **COPY** | `(ram, 0x155784a, 4)` | `(ram, 0x155784a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
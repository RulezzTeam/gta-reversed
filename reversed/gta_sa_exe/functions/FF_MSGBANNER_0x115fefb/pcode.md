# P-code Listing: `__FF_MSGBANNER`

> **Function:** `__FF_MSGBANNER` | **Entry:** `0x115fefb` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__NMSG_WRITE` | `0x115fd84` | — | [method.md](../NMSG_WRITE_0x115fd84/method.md) | No |
| `?` | `(ram, 0x1422898, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115ff00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422844, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x115ff03` | **CBRANCH** | `` | `(ram, 0x115ff12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115ff05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422844, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x115ff07` | **CBRANCH** | `` | `(ram, 0x115ff33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x115ff09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14cacd4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x115ff10` | **CBRANCH** | `` | `(ram, 0x115ff33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x115ff17` | **CALL** | `` | `(ram, 0x115fd84, 8), (const, 0xfc, 4)` | Direct function call |
| 7 | `0x115ff17` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x115ff17` | **INDIRECT** | `(ram, 0x1422898, 4)` | `(ram, 0x1422898, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x115ff17` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x115ff21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422898, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x115ff24` | **CBRANCH** | `` | `(ram, 0x115ff28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x115ff26` | **CALLIND** | `` | `(ram, 0x1422898, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x115ff26` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x115ff26` | **INDIRECT** | `(ram, 0x1422898, 4)` | `(ram, 0x1422898, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x115ff26` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x115ff28` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x115ff28` | **MULTIEQUAL** | `(ram, 0x1422898, 4)` | `(ram, 0x1422898, 4), (ram, 0x1422898, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x115ff28` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x115ff2d` | **CALL** | `` | `(ram, 0x115fd84, 8), (const, 0xff, 4)` | Direct function call |
| 20 | `0x115ff2d` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x115ff2d` | **INDIRECT** | `(ram, 0x1422898, 4)` | `(ram, 0x1422898, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x115ff2d` | **INDIRECT** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x115ff33` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x115ff33` | **COPY** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4)` | Direct copy/assignment of a value |
| 25 | `0x115ff33` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4), (ram, 0x1422844...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x115ff33` | **COPY** | `(ram, 0x1422898, 4)` | `(ram, 0x1422898, 4)` | Direct copy/assignment of a value |
| 27 | `0x115ff33` | **MULTIEQUAL** | `(ram, 0x1422898, 4)` | `(ram, 0x1422898, 4), (ram, 0x1422898, 4), (ram, 0x1422898...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x115ff33` | **COPY** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4)` | Direct copy/assignment of a value |
| 29 | `0x115ff33` | **MULTIEQUAL** | `(ram, 0x14cacd4, 4)` | `(ram, 0x14cacd4, 4), (ram, 0x14cacd4, 4), (ram, 0x14cacd4...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
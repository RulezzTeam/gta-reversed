# P-code Listing: `FUN_01093490`

> **Function:** `FUN_01093490` | **Entry:** `0x1093490` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155762a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557626, 4)` | — | — | Yes |
| `?` | `(ram, 0x1397a14, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1093493` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1397a14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x109349a` | **CBRANCH** | `` | `(ram, 0x10934e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x109349c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1397a1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x10934a3` | **CBRANCH** | `` | `(ram, 0x10934cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x10934aa` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155762a, 4), (unique, 0x10000042, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x10934aa` | **INDIRECT** | `(ram, 0x1397a14, 4)` | `(ram, 0x1397a14, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x10934aa` | **INDIRECT** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x10934aa` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x10934aa` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x10934aa` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x10934aa` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0x153f92c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x10934b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x10934bc` | **CBRANCH** | `` | `(ram, 0x10934cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x10934cc` | **MULTIEQUAL** | `(ram, 0x1397a14, 4)` | `(ram, 0x1397a14, 4), (ram, 0x1397a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x10934cc` | **MULTIEQUAL** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x10934cc` | **MULTIEQUAL** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (ram, 0x1397a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x10934cc` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x10934cc` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x10934d7` | **CALLIND** | `(unique, 0x1000004a, 4)` | `(ram, 0x1557626, 4), (ram, 0x1397a1c, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 19 | `0x10934d7` | **INDIRECT** | `(ram, 0x1397a14, 4)` | `(ram, 0x1397a14, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x10934d7` | **INDIRECT** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x10934d7` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x10934d7` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x10934d7` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x10934d7` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0x153f93c, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x10934d7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x10934e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1397a14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x10934e2` | **MULTIEQUAL** | `(ram, 0x1397a14, 4)` | `(ram, 0x1397a14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x10934e2` | **MULTIEQUAL** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (ram, 0x1397a1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x10934e2` | **MULTIEQUAL** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (ram, 0x1397a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x10934e2` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x10934e2` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x10934e9` | **CBRANCH** | `` | `(ram, 0x10934fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x10934ef` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1397a14, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x10934ef` | **INDIRECT** | `(ram, 0x1397a14, 4)` | `(ram, 0x1397a14, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x10934ef` | **INDIRECT** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x10934ef` | **INDIRECT** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x10934ef` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x10934ef` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x10934f8` | **BRANCH** | `` | `(ram, 0x10934fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x10934fa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x10934fc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x10934fc` | **MULTIEQUAL** | `(ram, 0x1397a14, 4)` | `(ram, 0x1397a14, 4), (ram, 0x1397a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x10934fc` | **MULTIEQUAL** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4), (ram, 0x1397a1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x10934fc` | **MULTIEQUAL** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4), (ram, 0x1397a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x10934fc` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x10934fc` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x10934fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x10934fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x10934fd` | **COPY** | `(ram, 0x1397a14, 4)` | `(ram, 0x1397a14, 4)` | Direct copy/assignment of a value |
| 50 | `0x10934fd` | **COPY** | `(ram, 0x1397a1c, 4)` | `(ram, 0x1397a1c, 4)` | Direct copy/assignment of a value |
| 51 | `0x10934fd` | **COPY** | `(ram, 0x1397a20, 4)` | `(ram, 0x1397a20, 4)` | Direct copy/assignment of a value |
| 52 | `0x10934fd` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 53 | `0x10934fd` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 54 | `0x10934fd` | **COPY** | `(ram, 0x1397a14, 4)` | `(ram, 0x1397a14, 4)` | Direct copy/assignment of a value |
| 55 | `0x10934fd` | **COPY** | `(ram, 0x1397a1c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x10934fd` | **COPY** | `(ram, 0x1397a20, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 57 | `0x10934fd` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 58 | `0x10934fd` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 59 | `0x10934fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_0146227c`

> **Function:** `FUN_0146227c` | **Entry:** `0x146227c` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x718d2b75, 4)` | — | — | Yes |
| `?` | `(const, 0x30708dc0, 4)` | — | — | Yes |
| `?` | `(ram, 0x4273a0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146227f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4273a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1462286` | **CBRANCH** | `` | `(ram, 0x14622ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1462288` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4273a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x146228f` | **CBRANCH** | `` | `(ram, 0x14622b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1462296` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x718d2b75, 4), (unique, 0x10000042, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x1462296` | **INDIRECT** | `(ram, 0x4273a0, 4)` | `(ram, 0x4273a0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1462296` | **INDIRECT** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1462296` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1462296` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0x41e26c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x14622a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x14622a8` | **CBRANCH** | `` | `(ram, 0x14622b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14622b8` | **MULTIEQUAL** | `(ram, 0x4273a0, 4)` | `(ram, 0x4273a0, 4), (ram, 0x4273a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x14622b8` | **MULTIEQUAL** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x14622b8` | **MULTIEQUAL** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (ram, 0x4273ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x14622c3` | **CALLIND** | `(unique, 0x1000004a, 4)` | `(const, 0x30708dc0, 4), (ram, 0x4273a8, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 15 | `0x14622c3` | **INDIRECT** | `(ram, 0x4273a0, 4)` | `(ram, 0x4273a0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14622c3` | **INDIRECT** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14622c3` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14622c3` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0x41e27c, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x14622c3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x14622ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4273a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x14622ce` | **MULTIEQUAL** | `(ram, 0x4273a0, 4)` | `(ram, 0x4273a0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x14622ce` | **MULTIEQUAL** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (ram, 0x4273a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x14622ce` | **MULTIEQUAL** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (ram, 0x4273ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x14622d5` | **CBRANCH** | `` | `(ram, 0x14622e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x14622db` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x4273a0, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x14622db` | **INDIRECT** | `(ram, 0x4273a0, 4)` | `(ram, 0x4273a0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14622db` | **INDIRECT** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14622db` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x14622e4` | **BRANCH** | `` | `(ram, 0x14622e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x14622e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x14622e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14622e8` | **MULTIEQUAL** | `(ram, 0x4273a0, 4)` | `(ram, 0x4273a0, 4), (ram, 0x4273a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x14622e8` | **MULTIEQUAL** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4), (ram, 0x4273a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x14622e8` | **MULTIEQUAL** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (ram, 0x4273ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14622e8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x14622e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x14622e9` | **COPY** | `(ram, 0x4273a0, 4)` | `(ram, 0x4273a0, 4)` | Direct copy/assignment of a value |
| 38 | `0x14622e9` | **COPY** | `(ram, 0x4273a8, 4)` | `(ram, 0x4273a8, 4)` | Direct copy/assignment of a value |
| 39 | `0x14622e9` | **COPY** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4)` | Direct copy/assignment of a value |
| 40 | `0x14622e9` | **COPY** | `(ram, 0x4273a0, 4)` | `(ram, 0x4273a0, 4)` | Direct copy/assignment of a value |
| 41 | `0x14622e9` | **COPY** | `(ram, 0x4273a8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x14622e9` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 43 | `0x14622e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
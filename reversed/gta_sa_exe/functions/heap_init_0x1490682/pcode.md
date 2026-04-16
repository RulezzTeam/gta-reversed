# P-code Listing: `__heap_init`

> **Function:** `__heap_init` | **Entry:** `0x1490682` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011140, 4)` | — | — | Yes |
| `___heap_select` | `0x1490668` | — | [method.md](../heap_select_0x1490668/method.md) | No |
| `___sbh_heap_init` | `0x1490752` | — | [method.md](../sbh_heap_init_0x1490752/method.md) | No |
| `?` | `(ram, 0x1001113c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1490684` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1490693` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011140, 4), (register, 0x206, 1), (const, 0x100...` | Indirect (virtual/computed) function call |
| 2 | `0x1490693` | **INDIRECT** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1490693` | **INDIRECT** | `(ram, 0x10011140, 4)` | `(ram, 0x10011140, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1490693` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1490693` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1490699` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x14906a0` | **CBRANCH** | `` | `(ram, 0x14906cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14906a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1490668, 8)` | Direct function call |
| 9 | `0x14906a2` | **INDIRECT** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14906a2` | **INDIRECT** | `(ram, 0x10011140, 4)` | `(ram, 0x10011140, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14906a2` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14906a2` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x14906a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x14906af` | **CBRANCH** | `` | `(ram, 0x14906cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14906b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1490752, 8), (const, 0x3f8, 4)` | Direct function call |
| 16 | `0x14906b6` | **INDIRECT** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14906b6` | **INDIRECT** | `(ram, 0x10011140, 4)` | `(ram, 0x10011140, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14906b6` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14906b6` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(register, 0x0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x14906bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x14906be` | **CBRANCH** | `` | `(ram, 0x14906cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14906c6` | **CALLIND** | `` | `(ram, 0x1001113c, 4), (ram, 0x10015f5c, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x14906c6` | **INDIRECT** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14906c6` | **INDIRECT** | `(ram, 0x10011140, 4)` | `(ram, 0x10011140, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14906c6` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14906c6` | **INDIRECT** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x14906cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x14906cc` | **COPY** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4)` | Direct copy/assignment of a value |
| 29 | `0x14906cc` | **COPY** | `(ram, 0x10011140, 4)` | `(ram, 0x10011140, 4)` | Direct copy/assignment of a value |
| 30 | `0x14906cc` | **COPY** | `(ram, 0x10015f5c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x14906cc` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 32 | `0x14906cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x14906ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x14906ce` | **COPY** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4)` | Direct copy/assignment of a value |
| 35 | `0x14906ce` | **COPY** | `(ram, 0x10011140, 4)` | `(ram, 0x10011140, 4)` | Direct copy/assignment of a value |
| 36 | `0x14906ce` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 37 | `0x14906ce` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 38 | `0x14906ce` | **COPY** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4)` | Direct copy/assignment of a value |
| 39 | `0x14906ce` | **COPY** | `(ram, 0x10011140, 4)` | `(ram, 0x10011140, 4)` | Direct copy/assignment of a value |
| 40 | `0x14906ce` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 41 | `0x14906ce` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |
| 42 | `0x14906ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 43 | `0x14906cf` | **MULTIEQUAL** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4), (ram, 0x1001113c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x14906cf` | **MULTIEQUAL** | `(ram, 0x10011140, 4)` | `(ram, 0x10011140, 4), (ram, 0x10011140, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x14906cf` | **MULTIEQUAL** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (ram, 0x10015f5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14906cf` | **MULTIEQUAL** | `(ram, 0x10015f60, 4)` | `(register, 0x0, 4), (ram, 0x10015f60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x14906d1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x14906d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x14906d2` | **COPY** | `(ram, 0x1001113c, 4)` | `(ram, 0x1001113c, 4)` | Direct copy/assignment of a value |
| 50 | `0x14906d2` | **COPY** | `(ram, 0x10011140, 4)` | `(ram, 0x10011140, 4)` | Direct copy/assignment of a value |
| 51 | `0x14906d2` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| 52 | `0x14906d2` | **COPY** | `(ram, 0x10015f60, 4)` | `(ram, 0x10015f60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
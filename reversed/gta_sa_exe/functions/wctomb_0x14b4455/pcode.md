# P-code Listing: `_wctomb`

> **Function:** `_wctomb` | **Entry:** `0x14b4455` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x90909090, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| wchar_t | wchar_t | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b4455` | **COPY** | `(unique, 0x10000050, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b445e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14b4460` | **CBRANCH** | `` | `(ram, 0x14b4466, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14b4462` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14b4464` | **BRANCH** | `` | `(ram, 0x14b44b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x14b4480` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14b448b` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14b4491` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x14b449c` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (const, 0x7370b7ff, 4), (const, 0...` | Indirect (virtual/computed) function call |
| 9 | `0x14b449c` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14b449c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14b449c` | **INDIRECT** | `(stack, 0x8, 2)` | `(stack, 0x8, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x14b44a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x14b44a4` | **CBRANCH** | `` | `(ram, 0x14b44ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14b44a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x14b44a9` | **CBRANCH** | `` | `(ram, 0x14b44b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14b44ab` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14b44b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14b44b8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x14b44b8` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x14b44ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x14b44ba` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
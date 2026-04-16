# P-code Listing: `___crtInitCritSecAndSpinCount`

> **Function:** `___crtInitCritSecAndSpinCount` | **Entry:** `0x833ba6` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858068` | — | — | No |
| `?` | `0x85806c` | — | — | No |
| `?` | `(ram, 0xc9af94, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x833bb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x833bb9` | **CBRANCH** | `` | `(ram, 0x833bf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x833bbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac08, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x833bc2` | **CBRANCH** | `` | `(ram, 0x833be8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x833bc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858068, 8), (unique, 0x1000008c, 4)` | Direct function call |
| 5 | `0x833bc9` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x833bc9` | **INDIRECT** | `(ram, 0xc9af94, 4)` | `(ram, 0xc9af94, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x833bc9` | **COPY** | `(unique, 0x1000008c, 4)` | `(const, 0x88dd74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x833bcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x833bd1` | **CBRANCH** | `` | `(ram, 0x833be8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x833bd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85806c, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 11 | `0x833bd9` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x833bd9` | **INDIRECT** | `(ram, 0xc9af94, 4)` | `(ram, 0xc9af94, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x833bd9` | **COPY** | `(unique, 0x10000088, 4)` | `(const, 0x88dd4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x833be4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x833be6` | **CBRANCH** | `` | `(ram, 0x833bf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x833be8` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x833bed` | **PTRSUB** | `(ram, 0xc9af94, 4)` | `(const, 0x0, 4), (const, 0x833b96, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x833bf2` | **MULTIEQUAL** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4), (ram, 0xc9ac08, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x833bf2` | **MULTIEQUAL** | `(ram, 0xc9af94, 4)` | `(ram, 0xc9af94, 4), (register, 0x0, 4), (ram, 0xc9af94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x833bfc` | **CALLIND** | `` | `(ram, 0xc9af94, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x833bfc` | **INDIRECT** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x833bfc` | **INDIRECT** | `(ram, 0xc9af94, 4)` | `(ram, 0xc9af94, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x833c30` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x833c30` | **COPY** | `(ram, 0xc9ac08, 4)` | `(ram, 0xc9ac08, 4)` | Direct copy/assignment of a value |
| 25 | `0x833c30` | **COPY** | `(ram, 0xc9af94, 4)` | `(ram, 0xc9af94, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
# P-code Listing: `thunk_FUN_01464b94`

> **Function:** `thunk_FUN_01464b94` | **Entry:** `0x1464b8e` | **Total ops:** 24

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
| `?` | `(const, 0x90909090, 4)` | — | — | Yes |
| `FUN_01472c0c` | `0x1472c0c` | — | [method.md](../FUN_01472c0c_0x1472c0c/method.md) | No |
| `?` | `(ram, 0x427538, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1464b94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427538, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1464b9b` | **CBRANCH** | `` | `(ram, 0x1464c0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1464bba` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x718d2b75, 4), (const, 0x41edec, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x1464bba` | **INDIRECT** | `(ram, 0x427538, 4)` | `(ram, 0x427538, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1464bc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x1464bc2` | **CBRANCH** | `` | `(ram, 0x1464c0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1464bdc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x41edfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1464be6` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (unique, 0x1000003b, 4), (const, ...` | Indirect (virtual/computed) function call |
| 8 | `0x1464be6` | **INDIRECT** | `(ram, 0x427538, 4)` | `(ram, 0x427538, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1464be6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1464be6` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x41ee08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1464bed` | **CALL** | `(unique, 0x1000003f, 4)` | `(ram, 0x1472c0c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 12 | `0x1464bed` | **INDIRECT** | `(ram, 0x427538, 4)` | `(ram, 0x427538, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1464bed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1464c06` | **BRANCH** | `` | `(ram, 0x1464c0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x1464c0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x427538, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x1464c0f` | **MULTIEQUAL** | `(ram, 0x427538, 4)` | `(ram, 0x427538, 4), (ram, 0x427538, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x1464c16` | **CBRANCH** | `` | `(ram, 0x1464c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1464c30` | **CALLIND** | `` | `(ram, 0x427538, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x1464c30` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 20 | `0x1464c30` | **INDIRECT** | `(ram, 0x427538, 4)` | `(ram, 0x427538, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1464c30` | **COPY** | `(ram, 0x427538, 4)` | `(ram, 0x427538, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1464c3e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 23 | `0x1464c3e` | **COPY** | `(ram, 0x427538, 4)` | `(ram, 0x427538, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
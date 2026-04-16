# P-code Listing: `FUN_00cc0490`

> **Function:** `FUN_00cc0490` | **Entry:** `0xcc0490` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301864, 4)` | — | — | Yes |
| `_wcstombs` | `0x115b6ab` | — | [method.md](../wcstombs_0x115b6ab/method.md) | No |
| `FUN_00cc3df0` | `0xcc3df0` | — | [method.md](../FUN_00cc3df0_0xcc3df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| wchar_t * | wchar_t | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc04a1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1301864, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 1 | `0xcc04a1` | **INDIRECT** | `(ram, 0x1301864, 4)` | `(ram, 0x1301864, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0xcc04b3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0xcc04ba` | **CALL** | `` | `(ram, 0x115b6ab, 8), (unique, 0x6800, 4), (stack, 0x4, 4)...` | Direct function call |
| 4 | `0xcc04ba` | **INDIRECT** | `(ram, 0x1301864, 4)` | `(ram, 0x1301864, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcc04ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcc04c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0xcc04c6` | **CBRANCH** | `` | `(ram, 0xcc04d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0xcc04cc` | **CALL** | `` | `(ram, 0xcc3df0, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 9 | `0xcc04cc` | **INDIRECT** | `(ram, 0x1301864, 4)` | `(ram, 0x1301864, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcc04cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0xcc04d4` | **MULTIEQUAL** | `(ram, 0x1301864, 4)` | `(ram, 0x1301864, 4), (ram, 0x1301864, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0xcc04d5` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 13 | `0xcc04d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0xcc04d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0xcc04de` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 16 | `0xcc04de` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 17 | `0xcc04de` | **COPY** | `(ram, 0x1301864, 4)` | `(ram, 0x1301864, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
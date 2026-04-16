# P-code Listing: `FUN_0073458b`

> **Function:** `FUN_0073458b` | **Entry:** `0x73458b` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00733910` | `0x733910` | — | [method.md](../FUN_00733910_0x733910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73458b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x734596` | **PTRSUB** | `(stack, 0x8, 4)` | `(const, 0x0, 4), (const, 0x732b40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x73459a` | **CBRANCH** | `` | `(ram, 0x7345c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7345a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7345b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x733910, 8), (unique, 0x7600, 4)` | Direct function call |
| 5 | `0x7345b6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7345b6` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x1000003a, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7345b6` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7345bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7345bd` | **CBRANCH** | `` | `(ram, 0x7345c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7345bf` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7345c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 12 | `0x7345c6` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 13 | `0x7345c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7345c6` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 15 | `0x7345c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x7345c6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7345c6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7345c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7345cd` | **CBRANCH** | `` | `(ram, 0x7345e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7345cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x7345d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x733910, 8), (unique, 0x7600, 4)` | Direct function call |
| 22 | `0x7345d9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7345d9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x7345de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x7345e0` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7345e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 27 | `0x7345e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x7345f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x733910, 8), (unique, 0x7600, 4)` | Direct function call |
| 29 | `0x7345f2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7345f2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7345f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x7345f9` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x734600` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
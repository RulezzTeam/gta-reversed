# P-code Listing: `FUN_0082ac0e`

> **Function:** `FUN_0082ac0e` | **Entry:** `0x82ac0e` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `terminate` | `0x827a92` | — | [method.md](../terminate_0x827a92/method.md) | No |
| `_ValidateExecute` | `0x832ecf` | — | [method.md](../ValidateExecute_0x832ecf/method.md) | No |
| `?` | `(ram, 0xc9ac74, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LONG long | typedef LONG long | — |
| int | int | — |
| typedef PEXCEPTION_RECORD EXCEPTION_RECORD * | typedef PEXCEPTION_RECORD EXCEPTION_RECORD | — |
| _EXCEPTION_POINTERS * | _EXCEPTION_POINTERS | [doc](../../types/structs/EXCEPTION_POINTERS/EXCEPTION_POINTERS.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82ac13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000043, 4)` | Load value from memory address |
| 1 | `0x82ac13` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x82ac15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000047, 4)` | Load value from memory address |
| 3 | `0x82ac15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 4 | `0x82ac15` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x82ac1b` | **CBRANCH** | `` | `(ram, 0x82ac31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x82ac1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x82ac1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 8 | `0x82ac1d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x82ac21` | **CBRANCH** | `` | `(ram, 0x82ac31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x82ac23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x82ac23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| 12 | `0x82ac23` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x82ac2a` | **CBRANCH** | `` | `(ram, 0x82ac31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x82ac2c` | **CALL** | `` | `(ram, 0x827a92, 8)` | Direct function call |
| 15 | `0x82ac2c` | **INDIRECT** | `(ram, 0xc9ac74, 4)` | `(ram, 0xc9ac74, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x82ac31` | **MULTIEQUAL** | `(ram, 0xc9ac74, 4)` | `(ram, 0xc9ac74, 4), (ram, 0xc9ac74, 4), (ram, 0xc9ac74, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x82ac36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac74, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x82ac38` | **CBRANCH** | `` | `(ram, 0x82ac4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x82ac3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832ecf, 8), (unique, 0x10000053, 4)` | Direct function call |
| 20 | `0x82ac3b` | **INDIRECT** | `(ram, 0xc9ac74, 4)` | `(ram, 0xc9ac74, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x82ac3b` | **CAST** | `(unique, 0x10000053, 4)` | `(ram, 0xc9ac74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x82ac40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x82ac43` | **CBRANCH** | `` | `(ram, 0x82ac4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x82ac46` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9ac74, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x82ac46` | **INDIRECT** | `(ram, 0xc9ac74, 4)` | `(ram, 0xc9ac74, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x82ac4e` | **MULTIEQUAL** | `(ram, 0xc9ac74, 4)` | `(ram, 0xc9ac74, 4), (ram, 0xc9ac74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x82ac50` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x82ac50` | **COPY** | `(ram, 0xc9ac74, 4)` | `(ram, 0xc9ac74, 4)` | Direct copy/assignment of a value |
| 29 | `0x82ac50` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x82ac51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x82ac51` | **COPY** | `(ram, 0xc9ac74, 4)` | `(ram, 0xc9ac74, 4)` | Direct copy/assignment of a value |
| 32 | `0x82ac51` | **COPY** | `(ram, 0xc9ac74, 4)` | `(ram, 0xc9ac74, 4)` | Direct copy/assignment of a value |
| 33 | `0x82ac51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
# P-code Listing: `__CxxUnhandledExceptionFilter`

> **Function:** `__CxxUnhandledExceptionFilter` | **Entry:** `0x146c545` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `terminate` | `0x146c352` | — | [method.md](../terminate_0x146c352/method.md) | No |
| `_ValidateExecute` | `0x146f037` | — | [method.md](../ValidateExecute_0x146f037/method.md) | No |
| `?` | `(const, 0x748b5655, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| long | long | — |
| int | int | — |
| _EXCEPTION_POINTERS * | _EXCEPTION_POINTERS | [doc](../../types/structs/EXCEPTION_POINTERS/EXCEPTION_POINTERS.md) |
| typedef PEXCEPTION_RECORD EXCEPTION_RECORD * | typedef PEXCEPTION_RECORD EXCEPTION_RECORD | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146c54a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4)` | Load value from memory address |
| 1 | `0x146c54a` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x146c54c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004a, 4)` | Load value from memory address |
| 3 | `0x146c54c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 4 | `0x146c54c` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x146c552` | **CBRANCH** | `` | `(ram, 0x146c570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x146c554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x146c554` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 8 | `0x146c554` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x146c558` | **CBRANCH** | `` | `(ram, 0x146c570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x146c55a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x146c55a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x146c55d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x146c562` | **CBRANCH** | `` | `(ram, 0x146c56b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x146c564` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x146c569` | **CBRANCH** | `` | `(ram, 0x146c570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x146c56b` | **CALL** | `` | `(ram, 0x146c352, 8)` | Direct function call |
| | | | | | |
| 17 | `0x146c57a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146f037, 8), (const, 0x748b5655, 4)` | Direct function call |
| | | | | | |
| 18 | `0x146c57f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x146c582` | **CBRANCH** | `` | `(ram, 0x146c58d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x146c585` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x748b5655, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 21 | `0x146c58b` | **BRANCH** | `` | `(ram, 0x146c58f, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x146c58d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x146c58f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x146c590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
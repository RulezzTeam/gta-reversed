# P-code Listing: `__CxxUnhandledExceptionFilter`

> **Function:** `__CxxUnhandledExceptionFilter` | **Entry:** `0x14b4118` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `terminate` | `0x14b4067` | — | [method.md](../terminate_0x14b4067/method.md) | No |
| `_ValidateExecute` | `0x14b55c9` | — | [method.md](../ValidateExecute_0x14b55c9/method.md) | No |
| `?` | `(const, 0xe9fffe48, 4)` | — | — | Yes |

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
| 0 | `0x14b411d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4)` | Load value from memory address |
| 1 | `0x14b411d` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14b411f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004a, 4)` | Load value from memory address |
| 3 | `0x14b411f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| 4 | `0x14b411f` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x14b4125` | **CBRANCH** | `` | `(ram, 0x14b4143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14b4127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x14b4127` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 8 | `0x14b4127` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x14b412b` | **CBRANCH** | `` | `(ram, 0x14b4143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14b412d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x14b412d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x14b4130` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x14b4135` | **CBRANCH** | `` | `(ram, 0x14b413e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14b4137` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x14b413c` | **CBRANCH** | `` | `(ram, 0x14b4143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14b413e` | **CALL** | `` | `(ram, 0x14b4067, 8)` | Direct function call |
| | | | | | |
| 17 | `0x14b414d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b55c9, 8), (const, 0xe9fffe48, 4)` | Direct function call |
| | | | | | |
| 18 | `0x14b4152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x14b4155` | **CBRANCH** | `` | `(ram, 0x14b4160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14b4158` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xe9fffe48, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 21 | `0x14b415e` | **BRANCH** | `` | `(ram, 0x14b4162, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x14b4160` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x14b4162` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x14b4163` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
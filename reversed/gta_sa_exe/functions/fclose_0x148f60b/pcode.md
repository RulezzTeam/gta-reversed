# P-code Listing: `_fclose`

> **Function:** `_fclose` | **Entry:** `0x148f60b` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__flush` | `0x1491d82` | — | [method.md](../flush_0x1491d82/method.md) | No |
| `__freebuf` | `0x1491d57` | — | [method.md](../freebuf_0x1491d57/method.md) | No |
| `__close` | `0x1491ca4` | — | [method.md](../close_0x1491ca4/method.md) | No |
| `_free` | `0x148eb48` | — | [method.md](../free_0x148eb48/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148f610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x148f610` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x148f614` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x148f617` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x148f617` | **INT_AND** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x148f619` | **CBRANCH** | `` | `(ram, 0x148f620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x148f61b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x148f61e` | **BRANCH** | `` | `(ram, 0x148f65a, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x148f620` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x148f620` | **INT_AND** | `(unique, 0x1000002c, 4)` | `(unique, 0x17200, 4), (const, 0x83, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x148f622` | **CBRANCH** | `` | `(ram, 0x148f658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x148f625` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1491d82, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x148f62d` | **CALL** | `` | `(ram, 0x1491d57, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 13 | `0x148f632` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x148f632` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x148f635` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1491ca4, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 16 | `0x148f63d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x148f63f` | **CBRANCH** | `` | `(ram, 0x148f646, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x148f641` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x148f644` | **BRANCH** | `` | `(ram, 0x148f658, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x148f646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x148f646` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x148f649` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x148f64b` | **CBRANCH** | `` | `(ram, 0x148f658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x148f64e` | **CALL** | `` | `(ram, 0x148eb48, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 25 | `0x148f653` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x148f653` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x148f65a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x148f65a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (register, 0x1c,...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x148f65a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x148f660` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
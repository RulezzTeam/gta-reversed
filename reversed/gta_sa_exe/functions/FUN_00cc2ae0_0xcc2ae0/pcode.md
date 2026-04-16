# P-code Listing: `FUN_00cc2ae0`

> **Function:** `FUN_00cc2ae0` | **Entry:** `0xcc2ae0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc27f0` | `0xcc27f0` | — | [method.md](../FUN_00cc27f0_0xcc27f0/method.md) | No |
| `const_iterator::operator!=` | `0x12432d0` | const_iterator | [method.md](../const_iterator_operator!=_0x12432d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc2ae3` | **BRANCH** | `` | `(ram, 0xcc2aed, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0xcc2ae8` | **CALL** | `` | `(ram, 0xcc27f0, 8)` | Direct function call |
| 2 | `0xcc2ae8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0xcc2aed` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0xcc2aed` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0xcc2af4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12432d0, 8), (unique, 0x6600, 4)` | Direct function call |
| 6 | `0xcc2af4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0xcc2afc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0xcc2afe` | **CBRANCH** | `` | `(ram, 0xcc2b0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0xcc2b03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0xcc2b05` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0xcc2b0b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 12 | `0xcc2b10` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
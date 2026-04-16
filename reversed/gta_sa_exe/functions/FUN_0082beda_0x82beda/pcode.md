# P-code Listing: `FUN_0082beda`

> **Function:** `FUN_0082beda` | **Entry:** `0x82beda` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82bee6` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4), (const, 0x88e240, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x82beed` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000002f, 4)` | Unsigned integer less-than (<) |
| 2 | `0x82beed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x82beed` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0x88e240, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x82bef4` | **CBRANCH** | `` | `(ram, 0x82bf18, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x82befd` | **LOAD** | `(unique, 0x10000037, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| 6 | `0x82befd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x82beff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x82bf01` | **CBRANCH** | `` | `(ram, 0x82bf0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x82bf03` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 10 | `0x82bf05` | **BRANCH** | `` | `(ram, 0x82bf0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x82bf12` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x82bf16` | **BRANCH** | `` | `(ram, 0x82beed, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x82bf1d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
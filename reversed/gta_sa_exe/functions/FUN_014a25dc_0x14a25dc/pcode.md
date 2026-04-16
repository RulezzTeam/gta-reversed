# P-code Listing: `FUN_014a25dc`

> **Function:** `FUN_014a25dc` | **Entry:** `0x14a25dc` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014a86ac` | `0x14a86ac` | — | [method.md](../FUN_014a86ac_0x14a86ac/method.md) | No |
| `FUN_014a9bcc` | `0x14a9bcc` | — | [method.md](../FUN_014a9bcc_0x14a9bcc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a25e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14a25ea` | **CBRANCH** | `` | `(ram, 0x14a25f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14a25ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x14a25f0` | **CBRANCH** | `` | `(ram, 0x14a25f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14a25f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14a25f6` | **BRANCH** | `` | `(ram, 0x14a2644, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x14a2610` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a86ac, 8), (stack, 0x4, 4), (const, 0x7, 4), (s...` | Direct function call |
| | | | | | |
| 7 | `0x14a2618` | **BRANCH** | `` | `(ram, 0x14a2644, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x14a263c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14a9bcc, 8), (unique, 0x1000005e, 4), (stack, 0x4...` | Direct function call |
| 9 | `0x14a263c` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0x401e10, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x14a263c` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x41c5d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x14a2644` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x14a2647` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
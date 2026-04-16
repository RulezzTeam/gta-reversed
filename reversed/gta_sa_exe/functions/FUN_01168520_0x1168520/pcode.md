# P-code Listing: `FUN_01168520`

> **Function:** `FUN_01168520` | **Entry:** `0x1168520` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01168480` | `0x1168480` | — | [method.md](../FUN_01168480_0x1168480/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1168528` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1168531` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1168480, 8), (stack, 0x4, 2), (unique, 0x6600, 4)...` | Direct function call |
| 2 | `0x1168531` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1168531` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1168539` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x116853b` | **CBRANCH** | `` | `(ram, 0x1168549, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x116853d` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x1168541` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x1422ac0, 4)` | Integer addition |
| | | | | | |
| 8 | `0x1168547` | **BRANCH** | `` | `(ram, 0x116854b, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x1168549` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x116854b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x116854e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x116854e` | **COPY** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
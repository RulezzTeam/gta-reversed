# P-code Listing: `FUN_0146385c`

> **Function:** `FUN_0146385c` | **Entry:** `0x146385c` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1463863` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1 | `0x146386c` | **CALL** | `` | `(ram, 0x1467f7c, 8), (stack, 0xc, 4), (const, 0x0, 4), (r...` | Direct function call |
| | | | | | |
| 2 | `0x1463874` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146387b` | **BRANCH** | `` | `(ram, 0x1463886, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1463880` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 5 | `0x1463886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x146388c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 7 | `0x146388c` | **CBRANCH** | `` | `(ram, 0x14638af, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1463891` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 9 | `0x1463891` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1463894` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 11 | `0x1463894` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x14638a5` | **CALL** | `` | `(ram, 0x1467f22, 8), (stack, 0xc, 4), (const, 0x41e5d0, 4...` | Direct function call |
| | | | | | |
| 13 | `0x14638b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
# P-code Listing: `_fflush`

> **Function:** `_fflush` | **Entry:** `0x823e86` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `flsall` | `0x823db1` | — | [method.md](../flsall_0x823db1/method.md) | No |
| `__lock_file` | `0x823fa2` | — | [method.md](../lock_file_0x823fa2/method.md) | No |
| `__fflush_lk` | `0x823d83` | — | [method.md](../fflush_lk_0x823d83/method.md) | No |
| `FUN_00823ecc` | `0x823ecc` | — | [method.md](../FUN_00823ecc_0x823ecc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823e94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x823e97` | **CBRANCH** | `` | `(ram, 0x823ea2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x823e9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x823db1, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x823ea0` | **BRANCH** | `` | `(ram, 0x823ec6, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x823ea5` | **CALL** | `` | `(ram, 0x823fa2, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x823eb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x823d83, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x823ebe` | **CALL** | `` | `(ram, 0x823ecc, 8)` | Direct function call |
| | | | | | |
| 7 | `0x823ec6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x823ecb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
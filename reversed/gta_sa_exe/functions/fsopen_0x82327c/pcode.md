# P-code Listing: `__fsopen`

> **Function:** `__fsopen` | **Entry:** `0x82327c` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082b206` | `0x82b206` | — | [method.md](../FUN_0082b206_0x82b206/method.md) | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `__openfile` | `0x82b019` | — | [method.md](../openfile_0x82b019/method.md) | No |
| `FUN_008232ce` | `0x8232ce` | — | [method.md](../FUN_008232ce_0x8232ce/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x823288` | **CALL** | `(unique, 0x100000a3, 4)` | `(ram, 0x82b206, 8)` | Direct function call |
| 1 | `0x823288` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x823290` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x823292` | **CBRANCH** | `` | `(ram, 0x8232a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x823294` | **CALL** | `(unique, 0x100000a7, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 5 | `0x823294` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x823299` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x82329f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x8232a1` | **BRANCH** | `` | `(ram, 0x8232c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x8232b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82b019, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 10 | `0x8232c0` | **CALL** | `` | `(ram, 0x8232ce, 8)` | Direct function call |
| | | | | | |
| 11 | `0x8232c8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x8232cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
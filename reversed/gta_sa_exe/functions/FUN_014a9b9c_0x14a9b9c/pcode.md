# P-code Listing: `FUN_014a9b9c`

> **Function:** `FUN_014a9b9c` | **Entry:** `0x14a9b9c` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014aa4ac` | `0x14aa4ac` | — | [method.md](../FUN_014aa4ac_0x14aa4ac/method.md) | No |
| `FUN_014aa4ec` | `0x14aa4ec` | — | [method.md](../FUN_014aa4ec_0x14aa4ec/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14a9ba6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14aa4ac, 8)` | Direct function call |
| | | | | | |
| 1 | `0x14a9bab` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x14a9bae` | **CBRANCH** | `` | `(ram, 0x14a9bc0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14a9bb7` | **CALL** | `(unique, 0x1000001e, 4)` | `(ram, 0x14aa4ec, 8), (stack, 0x4, 4)` | Direct function call |
| 4 | `0x14a9bb7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14a9bbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x14a9bbe` | **BRANCH** | `` | `(ram, 0x14a9bc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x14a9bc0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14a9bc2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x14a9bc5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
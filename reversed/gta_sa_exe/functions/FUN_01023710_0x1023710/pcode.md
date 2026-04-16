# P-code Listing: `FUN_01023710`

> **Function:** `FUN_01023710` | **Entry:** `0x1023710` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010212a0` | `0x10212a0` | — | [method.md](../FUN_010212a0_0x10212a0/method.md) | No |
| `FUN_01023060` | `0x1023060` | — | [method.md](../FUN_01023060_0x1023060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1023718` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10212a0, 8), (const, 0x1e, 4), (const, 0x25, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1023723` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1023060, 8), (const, 0x1, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x102372e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x1023732` | **CBRANCH** | `` | `(ram, 0x102373b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1023734` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1023739` | **BRANCH** | `` | `(ram, 0x1023740, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x102373b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1023740` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x1023743` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
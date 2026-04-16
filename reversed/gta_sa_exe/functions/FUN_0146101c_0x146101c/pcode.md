# P-code Listing: `FUN_0146101c`

> **Function:** `FUN_0146101c` | **Entry:** `0x146101c` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146347c` | `0x146347c` | — | [method.md](../FUN_0146347c_0x146347c/method.md) | No |
| `FUN_014633bc` | `0x14633bc` | — | [method.md](../FUN_014633bc_0x14633bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1461023` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427390, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146102a` | **CBRANCH** | `` | `(ram, 0x14610a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1461051` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146347c, 8), (const, 0x40adc0, 4)` | Direct function call |
| 3 | `0x1461051` | **INDIRECT** | `(ram, 0x427390, 4)` | `(ram, 0x427390, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x1461059` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x146105b` | **CBRANCH** | `` | `(ram, 0x1461061, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x146105d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x146105f` | **BRANCH** | `` | `(ram, 0x14610dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x146107a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14633bc, 8), (const, 0x40adc0, 4), (register, 0x4...` | Direct function call |
| 9 | `0x146107a` | **INDIRECT** | `(ram, 0x427390, 4)` | `(ram, 0x427390, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1461082` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x1461084` | **CBRANCH** | `` | `(ram, 0x1461094, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1461086` | **COPY** | `(ram, 0x427390, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1461090` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1461092` | **BRANCH** | `` | `(ram, 0x14610dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x1461094` | **COPY** | `(ram, 0x427390, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x146109e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14610a3` | **BRANCH** | `` | `(ram, 0x14610dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x14610be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14633bc, 8), (const, 0x40adc0, 4)` | Direct function call |
| 19 | `0x14610be` | **INDIRECT** | `(ram, 0x427390, 4)` | `(ram, 0x427390, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x14610c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x14610c8` | **CBRANCH** | `` | `(ram, 0x14610ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14610ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x14610cc` | **BRANCH** | `` | `(ram, 0x14610dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x14610ce` | **COPY** | `(ram, 0x427390, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14610d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x14610dd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x14610dd` | **MULTIEQUAL** | `(ram, 0x427390, 4)` | `(ram, 0x427390, 4), (ram, 0x427390, 4), (ram, 0x427390, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x14610e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x14610e0` | **COPY** | `(ram, 0x427390, 4)` | `(ram, 0x427390, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
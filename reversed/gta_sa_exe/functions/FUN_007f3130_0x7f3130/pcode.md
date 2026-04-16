# P-code Listing: `FUN_007f3130`

> **Function:** `FUN_007f3130` | **Entry:** `0x7f3130` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00808320` | `0x808320` | — | [method.md](../FUN_00808320_0x808320/method.md) | No |
| `FUN_00804240` | `0x804240` | — | [method.md](../FUN_00804240_0x804240/method.md) | No |
| `FUN_008020f0` | `0x8020f0` | — | [method.md](../FUN_008020f0_0x8020f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f3138` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97b20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7f3142` | **CBRANCH** | `` | `(ram, 0x7f3163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7f3144` | **CALL** | `` | `(ram, 0x808320, 8)` | Direct function call |
| 3 | `0x7f3144` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7f3144` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x7f3149` | **CALL** | `` | `(ram, 0x804240, 8)` | Direct function call |
| 6 | `0x7f3149` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7f3149` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x7f314e` | **CALL** | `` | `(ram, 0x8020f0, 8)` | Direct function call |
| 9 | `0x7f314e` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7f314e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x7f3159` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(ram, 0xc97b24, 4), (const, 0x150, 4)` | Integer addition |
| 12 | `0x7f3159` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x7f3159` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f3159` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7f3159` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7f3163` | **MULTIEQUAL** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (ram, 0xc97b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7f3163` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7f3163` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7f3166` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 20 | `0x7f3166` | **COPY** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4)` | Direct copy/assignment of a value |
| 21 | `0x7f3166` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00632d90`

> **Function:** `FUN_00632d90` | **Entry:** `0x632d90` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00632c10` | `0x632c10` | — | [method.md](../FUN_00632c10_0x632c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x632d92` | **COPY** | `(ram, 0x8d2e98, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x632d9c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x632d9e` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc178f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x632da3` | **BRANCH** | `` | `(ram, 0x632db0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x632db0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x632db0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x632db0` | **MULTIEQUAL** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (ram, 0x8d2e98, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x632db2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x632db2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x632db2` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x632db2` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0xc17898, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x632db9` | **CALL** | `` | `(ram, 0x632c10, 8)` | Direct function call |
| 12 | `0x632db9` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x632dbe` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x632dc1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x632dc8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000019, 4), (const, 0xc188f0, 4)` | Signed integer less-than (<) |
| 16 | `0x632dc8` | **CBRANCH** | `` | `(ram, 0x632db0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x632dc8` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x632dcc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x632dcc` | **COPY** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
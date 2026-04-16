# P-code Listing: `FUN_00717d00`

> **Function:** `FUN_00717d00` | **Entry:** `0x717d00` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006ffb40` | `0x6ffb40` | — | [method.md](../FUN_006ffb40_0x6ffb40/method.md) | No |
| `FUN_00717c50` | `0x717c50` | — | [method.md](../FUN_00717c50_0x717c50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717d00` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xc71468, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x717d05` | **COPY** | `(unique, 0x10000027, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x717d06` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000027, 4), (unique, 0x1000002b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x717d0a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x717d16` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 5 | `0x717d16` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x717d1b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x717d1b` | **CBRANCH** | `` | `(ram, 0x717d1d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x717d1b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x717d1b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x717d1b` | **BRANCH** | `` | `(ram, 0x717d1b, 1)` | Unconditional jump to target address |
| 11 | `0x717d1b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x717d1b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002f, 4), (unique, 0x10000033, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x717d1b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x717d1b` | **COPY** | `(unique, 0x10000033, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x717d1d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000037, 4), (const, 0xc71768, 4)` | Signed integer less-than (<) |
| 16 | `0x717d1d` | **CBRANCH** | `` | `(ram, 0x717d06, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x717d1d` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 18 | `0x717d1d` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x717d1f` | **CALL** | `` | `(ram, 0x6ffb40, 8)` | Direct function call |
| | | | | | |
| 20 | `0x717d25` | **CALL** | `` | `(ram, 0x717c50, 8)` | Direct function call |
| 21 | `0x717d25` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
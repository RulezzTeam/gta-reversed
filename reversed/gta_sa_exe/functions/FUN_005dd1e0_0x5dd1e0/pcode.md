# P-code Listing: `FUN_005dd1e0`

> **Function:** `FUN_005dd1e0` | **Entry:** `0x5dd1e0` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074c7d0` | `0x74c7d0` | — | [method.md](../FUN_0074c7d0_0x74c7d0/method.md) | No |
| `FUN_0074c800` | `0x74c800` | — | [method.md](../FUN_0074c800_0x74c800/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd1e0` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x5dd1e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5dd1e0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 3 | `0x5dd1e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x5dd1e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5dd1e4` | **CBRANCH** | `` | `(ram, 0x5dd1e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5dd1e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5dd1e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x5dd1f0` | **CALL** | `` | `(ram, 0x74c7d0, 8)` | Direct function call |
| | | | | | |
| 9 | `0x5dd1f5` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 10 | `0x5dd1f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5dd1f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5dd1fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5dd1fd` | **CBRANCH** | `` | `(ram, 0x5dd20c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5dd1ff` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x5dd1ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5dd1ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5dd204` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 18 | `0x5dd204` | **CBRANCH** | `` | `(ram, 0x5dd20c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5dd20a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x5dd20a` | **CBRANCH** | `` | `(ram, 0x5dd20c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5dd20a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 22 | `0x5dd20a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (stack, 0x4, 4)` | Store value to memory address |
| 23 | `0x5dd20a` | **BRANCH** | `` | `(ram, 0x5dd20a, 1)` | Unconditional jump to target address |
| 24 | `0x5dd20a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5dd20a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000003b, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5dd20a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5dd20a` | **COPY** | `(unique, 0x1000003b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5dd20d` | **CALL** | `` | `(ram, 0x74c800, 8)` | Direct function call |
| | | | | | |
| 29 | `0x5dd215` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5dd218` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
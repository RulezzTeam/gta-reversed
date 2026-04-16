# P-code Listing: `FUN_005b3680`

> **Function:** `FUN_005b3680` | **Entry:** `0x5b3680` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strrchr` | `0x821490` | — | [method.md](../strrchr_0x821490/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_0053ded0` | `0x53ded0` | — | [method.md](../FUN_0053ded0_0x53ded0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b3688` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821490, 8), (stack, 0x4, 4), (const, 0x5c, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5b3690` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x5b3692` | **CBRANCH** | `` | `(ram, 0x5b3697, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5b3694` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5b3695` | **BRANCH** | `` | `(ram, 0x5b3699, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x5b3699` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x5b36a4` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000052, 4), (unique, 0x1...` | Direct function call |
| 7 | `0x5b36a4` | **COPY** | `(unique, 0x1000004e, 4)` | `(const, 0x868b40, 4)` | Direct copy/assignment of a value |
| 8 | `0x5b36a4` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5b36b5` | **CALL** | `` | `(ram, 0x53ded0, 8), (unique, 0x1000004a, 4), (unique, 0x1...` | Direct function call |
| 10 | `0x5b36b5` | **COPY** | `(unique, 0x1000004a, 4)` | `(const, 0x863a6c, 4)` | Direct copy/assignment of a value |
| 11 | `0x5b36b5` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5b36be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_0052fd70`

> **Function:** `FUN_0052fd70` | **Entry:** `0x52fd70` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0052f5f0` | `0x52f5f0` | — | [method.md](../FUN_0052f5f0_0x52f5f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52fd7d` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x52fd8c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb70, 4)` | Integer addition |
| 2 | `0x52fd8c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| 3 | `0x52fd8c` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 4 | `0x52fd8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x420, 4)` | Store value to memory address |
| 5 | `0x52fd8c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x52fd97` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb74, 4)` | Integer addition |
| 7 | `0x52fd97` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| 8 | `0x52fd97` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 9 | `0x52fd97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x52fd97` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x52fda2` | **CALL** | `` | `(ram, 0x52f5f0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x52fda7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x52fdaa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x52fdaa` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x52fdb2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb70, 4)` | Integer addition |
| 16 | `0x52fdb2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x6f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 17 | `0x52fdb2` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 18 | `0x52fdb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x420, 4)` | Store value to memory address |
| 19 | `0x52fdb2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x52fdbd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb74, 4)` | Integer addition |
| 21 | `0x52fdbd` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x6f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 22 | `0x52fdbd` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 23 | `0x52fdbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x52fdbd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x52fdc8` | **CALL** | `` | `(ram, 0x52f5f0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 26 | `0x52fdcd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x52fdd0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x52fdd0` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 29 | `0x52fdd7` | **BRANCH** | `` | `(ram, 0x52fde0, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x52fdd9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x52fdd9` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 32 | `0x52fde0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb70, 4)` | Integer addition |
| 33 | `0x52fde0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 34 | `0x52fde0` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 35 | `0x52fde0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x52fde0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6f00, 4), (unique, 0x6f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x52fde0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x52fdeb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb74, 4)` | Integer addition |
| 39 | `0x52fdeb` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 40 | `0x52fdeb` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 41 | `0x52fdeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x52fdeb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x52fdf7` | **CALL** | `` | `(ram, 0x52f5f0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 44 | `0x52fdfc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
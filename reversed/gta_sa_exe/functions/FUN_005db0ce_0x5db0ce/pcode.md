# P-code Listing: `FUN_005db0ce`

> **Function:** `FUN_005db0ce` | **Entry:** `0x5db0ce` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_005dad00` | `0x5dad00` | — | [method.md](../FUN_005dad00_0x5dad00/method.md) | No |
| `FUN_00821b11` | `0x821b11` | — | [method.md](../FUN_00821b11_0x821b11/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db0d5` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x5db0dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5db0dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2e2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5db0e2` | **BRANCH** | `` | `(ram, 0x5db0fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x5db0e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x5db0e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2e3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x5db0ea` | **BRANCH** | `` | `(ram, 0x5db0fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x5db0ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x5db0ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2e4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x5db0f2` | **BRANCH** | `` | `(ram, 0x5db0fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x5db0f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x5db0f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2e5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5db0fa` | **BRANCH** | `` | `(ram, 0x5db0fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x5db0fc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5db0fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 15 | `0x5db0fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4), (unique, 0x172...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5db107` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x5db10b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5db10f` | **CALL** | `` | `(ram, 0x5dad00, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 19 | `0x5db115` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x5db11b` | **CALL** | `` | `(ram, 0x821b11, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 21 | `0x5db126` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
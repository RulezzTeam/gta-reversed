# P-code Listing: `FUN_005efca0`

> **Function:** `FUN_005efca0` | **Entry:** `0x5efca0` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f9f60` | `0x6f9f60` | — | [method.md](../FUN_006f9f60_0x6f9f60/method.md) | No |
| `FUN_004af460` | `0x4af460` | — | [method.md](../FUN_004af460_0x4af460/method.md) | No |
| `FUN_005ebd70` | `0x5ebd70` | — | [method.md](../FUN_005ebd70_0x5ebd70/method.md) | No |
| `FUN_005ef980` | `0x5ef980` | — | [method.md](../FUN_005ef980_0x5ef980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5efcaa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f9f60, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 1 | `0x5efcb6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x5efcb8` | **CBRANCH** | `` | `(ram, 0x5efcd0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5efcbc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4af460, 8), (stack, 0xc, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5efcc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5efcc6` | **CBRANCH** | `` | `(ram, 0x5efcd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5efcca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5efccd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0x5efcda` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5ebd70, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 9 | `0x5efcdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x5efce1` | **CBRANCH** | `` | `(ram, 0x5efde5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5efce7` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 12 | `0x5efce7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5efce7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 14 | `0x5efce7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5efceb` | **CBRANCH** | `` | `(ram, 0x5efde5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5efcf1` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(stack, 0x8, 4), (const, 0x34, 4)` | Integer addition |
| 17 | `0x5efcf1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5efcf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5efcfe` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 20 | `0x5efd10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ef980, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 21 | `0x5efd19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x5efd1c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 23 | `0x5efd1f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x5efd2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ef980, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 25 | `0x5efd33` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x5efd3a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 27 | `0x5efd44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ef980, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 28 | `0x5efd4d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x5efd54` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 30 | `0x5efd5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ef980, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 31 | `0x5efd67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x5efd6a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 33 | `0x5efd6d` | **BRANCH** | `` | `(ram, 0x5efd1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x5efd73` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 35 | `0x5efd7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ef980, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 36 | `0x5efd86` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x5efd8d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| | | | | | |
| 38 | `0x5efd97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ef980, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 39 | `0x5efda0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x5efda3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| | | | | | |
| 41 | `0x5efda6` | **BRANCH** | `` | `(ram, 0x5efd1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x5efdaf` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 43 | `0x5efdbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ef980, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 44 | `0x5efdc5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 45 | `0x5efdcc` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| | | | | | |
| 46 | `0x5efdd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ef980, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 47 | `0x5efde2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x5efde8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5efdeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
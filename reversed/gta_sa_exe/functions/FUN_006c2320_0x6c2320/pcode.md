# P-code Listing: `FUN_006c2320`

> **Function:** `FUN_006c2320` | **Entry:** `0x6c2320` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f4790` | `0x6f4790` | — | [method.md](../FUN_006f4790_0x6f4790/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c2322` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x6c2331` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 2 | `0x6c2331` | **CBRANCH** | `` | `(ram, 0x6c238c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6c2333` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer addition |
| 4 | `0x6c2333` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 5 | `0x6c2333` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 6 | `0x6c2333` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6c2338` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x6c233b` | **CBRANCH** | `` | `(ram, 0x6c238c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6c233f` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 10 | `0x6c2356` | **COPY** | `(register, 0xc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6c235b` | **CALL** | `` | `(ram, 0x6f4790, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x6c2360` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1), (register, 0xc,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x6c2367` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 14 | `0x6c2367` | **CBRANCH** | `` | `(ram, 0x6c236d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6c2369` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer addition |
| 16 | `0x6c2369` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 17 | `0x6c2369` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 1)` | Store value to memory address |
| 18 | `0x6c2369` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6c236f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6c2372` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x6c2375` | **COPY** | `(register, 0xc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6c237a` | **BRANCH** | `` | `(ram, 0x6c2360, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x6c237c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 24 | `0x6c2381` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x6c2381` | **INT_AND** | `(unique, 0x1000002e, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x6c2383` | **CBRANCH** | `` | `(ram, 0x6c238c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6c2385` | **COPY** | `(register, 0xc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6c238a` | **BRANCH** | `` | `(ram, 0x6c2360, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x6c238e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x6c238e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6c2391` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x6c2391` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
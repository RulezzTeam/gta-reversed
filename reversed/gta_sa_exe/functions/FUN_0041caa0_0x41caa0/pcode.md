# P-code Listing: `FUN_0041caa0`

> **Function:** `FUN_0041caa0` | **Entry:** `0x41caa0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| ulonglong | ulonglong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41caa2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 1 | `0x41caa7` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 2 | `0x41caa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x41caa7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x41cab6` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 5 | `0x41cac7` | **CALL** | `(unique, 0x10000060, 10)` | `(ram, 0x41bd90, 8), (const, 0x41400000, 4), (const, 0x418...` | Direct function call |
| 6 | `0x41cac7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000060, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x41cad4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x41cad9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x41cada` | **COPY** | `(register, 0x0, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x41cadf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x41caf6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 12 | `0x41caf6` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x41cb11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 14 | `0x41cb11` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x41cb2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 16 | `0x41cb2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x41cb47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 18 | `0x41cb47` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x41cb4c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x41cb4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x821b4b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 22 | `0x821b4f` | **ROUND** | `(unique, 0xb7d00, 10)` | `(register, 0x1100, 10)` | P-code operation |
| 23 | `0x821b4f` | **TRUNC** | `(unique, 0xa400, 8)` | `(unique, 0xb7d00, 10)` | P-code operation |
| | | | | | |
| 24 | `0x821b53` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000006a, 8)` | P-code operation |
| 25 | `0x821b53` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x821b5b` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x821b5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x821b61` | **CBRANCH** | `` | `(ram, 0x821b9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x821b63` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 30 | `0x821b63` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x821b65` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000072, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 32 | `0x821b65` | **CAST** | `(unique, 0x10000072, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x821b67` | **CBRANCH** | `` | `(ram, 0x821b87, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x821b69` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 35 | `0x821b6f` | **FLOAT_NEG** | `(register, 0x4, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 36 | `0x821b75` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x80000000, 4), (unique, 0x1000007a, 4)` | Unsigned integer less-than (<) |
| 37 | `0x821b75` | **CAST** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x821b7b` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x821b7b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 40 | `0x821b85` | **BRANCH** | `` | `(ram, 0x821bb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x821b87` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 42 | `0x821b8d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x80000000, 4), (unique, 0x10000076, 4)` | Unsigned integer less-than (<) |
| 43 | `0x821b8d` | **CAST** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x821b93` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x821b93` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 46 | `0x821b9d` | **BRANCH** | `` | `(ram, 0x821bb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x821b9f` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000054, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x821b9f` | **INT_RIGHT** | `(unique, 0x10000054, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 49 | `0x821ba3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x821ba3` | **INT_AND** | `(unique, 0x10000048, 8)` | `(unique, 0xa400, 8), (const, 0x7fffffff00000000, 8)` | Bitwise AND |
| | | | | | |
| 51 | `0x821ba9` | **CBRANCH** | `` | `(ram, 0x821b63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x821bb3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x821bb3` | **COPY** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x821bb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |
| **ROUND** | P-code operation |
| **TRUNC** | P-code operation |
| **INT2FLOAT** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
# P-code Listing: `FUN_0146188c`

> **Function:** `FUN_0146188c` | **Entry:** `0x146188c` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_tolower` | `0x146972e` | — | [method.md](../tolower_0x146972e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1461896` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146189d` | **BRANCH** | `` | `(ram, 0x14618a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x14618a2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x14618a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x14618ac` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1f, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 5 | `0x14618ac` | **CBRANCH** | `` | `(ram, 0x14618db, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14618b4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 7 | `0x14618b4` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 8 | `0x14618b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x14618b4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x14618b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14618b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146972e, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x14618c3` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x14618c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146972e, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 14 | `0x14618d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x14618d2` | **CBRANCH** | `` | `(ram, 0x14618d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14618de` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 17 | `0x14618de` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14618e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x14618e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
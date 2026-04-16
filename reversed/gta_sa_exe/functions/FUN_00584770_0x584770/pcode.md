# P-code Listing: `FUN_00584770`

> **Function:** `FUN_00584770` | **Entry:** `0x584770` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00401fa0` | `0x58fd50` | — | [method.md](../thunk_FUN_00401fa0_0x58fd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58477d` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x584788` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x58478f` | **CBRANCH** | `` | `(ram, 0x584799, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x584793` | **CALL** | `` | `(ram, 0x58fd50, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x584798` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x58479b` | **CALL** | `` | `(ram, 0x58fd50, 8), (const, 0x9, 4)` | Direct function call |
| | | | | | |
| 6 | `0x5847a0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x5847a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x5847ac` | **CBRANCH** | `` | `(ram, 0x5847b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5847b0` | **CALL** | `` | `(ram, 0x58fd50, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 10 | `0x5847b5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x5847b8` | **CALL** | `` | `(ram, 0x58fd50, 8), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 12 | `0x5847bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x5847c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5847c9` | **CBRANCH** | `` | `(ram, 0x584816, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5847cd` | **CALL** | `` | `(ram, 0x58fd50, 8), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 16 | `0x5847d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x5847d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x5847de` | **CBRANCH** | `` | `(ram, 0x5847e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5847e2` | **CALL** | `` | `(ram, 0x58fd50, 8), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 20 | `0x5847e7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x5847ea` | **CALL** | `` | `(ram, 0x58fd50, 8), (const, 0x8, 4)` | Direct function call |
| | | | | | |
| 22 | `0x5847ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x5847f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x5847fb` | **CBRANCH** | `` | `(ram, 0x584823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5847ff` | **CALL** | `` | `(ram, 0x58fd50, 8), (const, 0x6, 4)` | Direct function call |
| | | | | | |
| 26 | `0x584804` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x584809` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x584810` | **CBRANCH** | `` | `(ram, 0x584791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x584818` | **CALL** | `` | `(ram, 0x58fd50, 8), (const, 0xd, 4)` | Direct function call |
| | | | | | |
| 30 | `0x58481d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x584825` | **CALL** | `` | `(ram, 0x58fd50, 8), (const, 0xb, 4)` | Direct function call |
| | | | | | |
| 32 | `0x58482a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
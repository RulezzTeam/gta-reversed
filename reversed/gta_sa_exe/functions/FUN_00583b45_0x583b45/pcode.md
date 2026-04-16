# P-code Listing: `FUN_00583b45`

> **Function:** `FUN_00583b45` | **Entry:** `0x583b45` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583b45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x583b47` | **CBRANCH** | `` | `(ram, 0x583bbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x583b4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x583b4b` | **INDIRECT** | `(ram, 0xba678d, 1)` | `(ram, 0xba678d, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x583b4b` | **INDIRECT** | `(ram, 0xba678e, 1)` | `(ram, 0xba678e, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x583b4b` | **INDIRECT** | `(ram, 0xba6790, 1)` | `(ram, 0xba6790, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x583b50` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 7 | `0x583b50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x583b50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x583b56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x583b58` | **CBRANCH** | `` | `(ram, 0x583bbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x583b6a` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 12 | `0x583b71` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x583b71` | **MULTIEQUAL** | `(ram, 0xba678d, 1)` | `(ram, 0xba678d, 1), (ram, 0xba678d, 1), (ram, 0xba678d, 1...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x583b71` | **MULTIEQUAL** | `(ram, 0xba678e, 1)` | `(ram, 0xba678e, 1), (ram, 0xba678e, 1), (ram, 0xba678e, 1...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x583b71` | **MULTIEQUAL** | `(ram, 0xba6790, 1)` | `(ram, 0xba6790, 1), (ram, 0xba6790, 1), (ram, 0xba6790, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x583b73` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x583b73` | **COPY** | `(ram, 0xba678d, 1)` | `(ram, 0xba678d, 1)` | Direct copy/assignment of a value |
| 18 | `0x583b73` | **COPY** | `(ram, 0xba678e, 1)` | `(ram, 0xba678e, 1)` | Direct copy/assignment of a value |
| 19 | `0x583b73` | **COPY** | `(ram, 0xba6790, 1)` | `(ram, 0xba6790, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x583b79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba678d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x583b7f` | **CBRANCH** | `` | `(ram, 0x583b85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x583b81` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (stack, 0x8, 1)` | Signed integer less-than (<) |
| | | | | | |
| 23 | `0x583b83` | **CBRANCH** | `` | `(ram, 0x583b71, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x583b85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x583b87` | **CBRANCH** | `` | `(ram, 0x583b71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x583b89` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x583b89` | **COPY** | `(ram, 0xba678d, 1)` | `(ram, 0xba678d, 1)` | Direct copy/assignment of a value |
| 28 | `0x583b89` | **COPY** | `(ram, 0xba678e, 1)` | `(ram, 0xba678e, 1)` | Direct copy/assignment of a value |
| 29 | `0x583b89` | **COPY** | `(ram, 0xba6790, 1)` | `(ram, 0xba6790, 1)` | Direct copy/assignment of a value |
| 30 | `0x583b89` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x583b89` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x583b89` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x583b8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x583b8b` | **COPY** | `(ram, 0xba678d, 1)` | `(ram, 0xba678d, 1)` | Direct copy/assignment of a value |
| 35 | `0x583b8b` | **COPY** | `(ram, 0xba678e, 1)` | `(ram, 0xba678e, 1)` | Direct copy/assignment of a value |
| 36 | `0x583b8b` | **COPY** | `(ram, 0xba6790, 1)` | `(ram, 0xba6790, 1)` | Direct copy/assignment of a value |
| 37 | `0x583b8b` | **COPY** | `(ram, 0xba678d, 1)` | `(ram, 0xba678d, 1)` | Direct copy/assignment of a value |
| 38 | `0x583b8b` | **COPY** | `(ram, 0xba678e, 1)` | `(ram, 0xba678e, 1)` | Direct copy/assignment of a value |
| 39 | `0x583b8b` | **COPY** | `(ram, 0xba6790, 1)` | `(ram, 0xba6790, 1)` | Direct copy/assignment of a value |
| 40 | `0x583b8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x583b8b` | **COPY** | `(ram, 0xba678d, 1)` | `(ram, 0xba678d, 1)` | Direct copy/assignment of a value |
| 42 | `0x583b8b` | **COPY** | `(ram, 0xba678e, 1)` | `(ram, 0xba678e, 1)` | Direct copy/assignment of a value |
| 43 | `0x583b8b` | **COPY** | `(ram, 0xba6790, 1)` | `(ram, 0xba6790, 1)` | Direct copy/assignment of a value |
| 44 | `0x583b8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x583b8b` | **COPY** | `(ram, 0xba678d, 1)` | `(ram, 0xba678d, 1)` | Direct copy/assignment of a value |
| 46 | `0x583b8b` | **COPY** | `(ram, 0xba678e, 1)` | `(ram, 0xba678e, 1)` | Direct copy/assignment of a value |
| 47 | `0x583b8b` | **COPY** | `(ram, 0xba6790, 1)` | `(ram, 0xba6790, 1)` | Direct copy/assignment of a value |
| 48 | `0x583b8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x583b91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba678e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x583b97` | **CBRANCH** | `` | `(ram, 0x583b9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x583b99` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (stack, 0x8, 1)` | Signed integer less-than (<) |
| | | | | | |
| 52 | `0x583b9b` | **CBRANCH** | `` | `(ram, 0x583b71, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x583b9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x583b9f` | **CBRANCH** | `` | `(ram, 0x583b89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x583ba1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x583ba3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x583ba3` | **COPY** | `(ram, 0xba678d, 1)` | `(ram, 0xba678d, 1)` | Direct copy/assignment of a value |
| 58 | `0x583ba3` | **COPY** | `(ram, 0xba678e, 1)` | `(ram, 0xba678e, 1)` | Direct copy/assignment of a value |
| 59 | `0x583ba3` | **COPY** | `(ram, 0xba6790, 1)` | `(ram, 0xba6790, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x583ba9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6790, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x583baf` | **CBRANCH** | `` | `(ram, 0x583bb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x583bb1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (stack, 0x8, 1)` | Signed integer less-than (<) |
| | | | | | |
| 63 | `0x583bb3` | **CBRANCH** | `` | `(ram, 0x583b71, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x583bb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x583bb7` | **CBRANCH** | `` | `(ram, 0x583b89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x583bb9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x583bbb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x583bbb` | **COPY** | `(ram, 0xba678d, 1)` | `(ram, 0xba678d, 1)` | Direct copy/assignment of a value |
| 69 | `0x583bbb` | **COPY** | `(ram, 0xba678e, 1)` | `(ram, 0xba678e, 1)` | Direct copy/assignment of a value |
| 70 | `0x583bbb` | **COPY** | `(ram, 0xba6790, 1)` | `(ram, 0xba6790, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x583bbc` | **MULTIEQUAL** | `(ram, 0xba678d, 1)` | `(ram, 0xba678d, 1), (ram, 0xba678d, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x583bbc` | **MULTIEQUAL** | `(ram, 0xba678e, 1)` | `(ram, 0xba678e, 1), (ram, 0xba678e, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x583bbc` | **MULTIEQUAL** | `(ram, 0xba6790, 1)` | `(ram, 0xba6790, 1), (ram, 0xba6790, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x583bcc` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
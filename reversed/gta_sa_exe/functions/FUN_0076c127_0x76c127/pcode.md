# P-code Listing: `FUN_0076c127`

> **Function:** `FUN_0076c127` | **Entry:** `0x76c127` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0076b519` | `0x76b519` | — | [method.md](../FUN_0076b519_0x76b519/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c12c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x10, 4)` | Direct function call |
| | | | | | |
| 1 | `0x76c131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x76c134` | **CBRANCH** | `` | `(ram, 0x76c146, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x76c136` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 4 | `0x76c136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x76c136` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x76c13f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76b519, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 7 | `0x76c144` | **BRANCH** | `` | `(ram, 0x76c148, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x76c146` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x76c148` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x76c148` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x76c14a` | **CBRANCH** | `` | `(ram, 0x76c153, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x76c14c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x76c151` | **BRANCH** | `` | `(ram, 0x76c17b, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x76c153` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 15 | `0x76c153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x76c153` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x76c156` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 18 | `0x76c156` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x76c156` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x76c159` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 21 | `0x76c159` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 22 | `0x76c159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x76c15c` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 24 | `0x76c15c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x76c15c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x76c15f` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 27 | `0x76c15f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x76c15f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x76c162` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 30 | `0x76c162` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x76c162` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x76c162` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x76c166` | **CBRANCH** | `` | `(ram, 0x76c174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x76c168` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x76c16d` | **CBRANCH** | `` | `(ram, 0x76c174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x76c171` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x76c172` | **BRANCH** | `` | `(ram, 0x76c176, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x76c174` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x76c176` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 40 | `0x76c176` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 41 | `0x76c176` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x76c176` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x76c179` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x76c17b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x76c17c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
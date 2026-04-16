# P-code Listing: `FUN_0115fb7c`

> **Function:** `FUN_0115fb7c` | **Entry:** `0x115fb7c` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `terminate` | `0x115fad3` | — | [method.md](../terminate_0x115fad3/method.md) | No |
| `_ValidateExecute` | `0x116328b` | — | [method.md](../ValidateExecute_0x116328b/method.md) | No |
| `?` | `(ram, 0x1422894, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115fb81` | **LOAD** | `(unique, 0x10000047, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x115fb81` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x115fb83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 3 | `0x115fb83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe06d7363, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x115fb89` | **CBRANCH** | `` | `(ram, 0x115fba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x115fb8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x115fb8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 7 | `0x115fb8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x115fb8f` | **CBRANCH** | `` | `(ram, 0x115fba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x115fb91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x115fb91` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x115fb94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930520, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x115fb99` | **CBRANCH** | `` | `(ram, 0x115fba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x115fb9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x19930521, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x115fba0` | **CBRANCH** | `` | `(ram, 0x115fba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x115fba2` | **CALL** | `` | `(ram, 0x115fad3, 8)` | Direct function call |
| 16 | `0x115fba2` | **INDIRECT** | `(ram, 0x1422894, 4)` | `(ram, 0x1422894, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x115fba7` | **MULTIEQUAL** | `(ram, 0x1422894, 4)` | `(ram, 0x1422894, 4), (ram, 0x1422894, 4), (ram, 0x1422894...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x115fbac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422894, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x115fbae` | **CBRANCH** | `` | `(ram, 0x115fbc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x115fbb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116328b, 8), (ram, 0x1422894, 4)` | Direct function call |
| 21 | `0x115fbb1` | **INDIRECT** | `(ram, 0x1422894, 4)` | `(ram, 0x1422894, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x115fbb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x115fbb9` | **CBRANCH** | `` | `(ram, 0x115fbc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x115fbbc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1422894, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x115fbbc` | **INDIRECT** | `(ram, 0x1422894, 4)` | `(ram, 0x1422894, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x115fbc4` | **MULTIEQUAL** | `(ram, 0x1422894, 4)` | `(ram, 0x1422894, 4), (ram, 0x1422894, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x115fbc6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x115fbc6` | **COPY** | `(ram, 0x1422894, 4)` | `(ram, 0x1422894, 4)` | Direct copy/assignment of a value |
| 29 | `0x115fbc6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x115fbc7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x115fbc7` | **COPY** | `(ram, 0x1422894, 4)` | `(ram, 0x1422894, 4)` | Direct copy/assignment of a value |
| 32 | `0x115fbc7` | **COPY** | `(ram, 0x1422894, 4)` | `(ram, 0x1422894, 4)` | Direct copy/assignment of a value |
| 33 | `0x115fbc7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
# P-code Listing: `thunk_FUN_014653b4`

> **Function:** `thunk_FUN_014653b4` | **Entry:** `0x146539c` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x718d2b75, 4)` | — | — | Yes |
| `?` | `(const, 0x90909090, 4)` | — | — | Yes |
| `FUN_01472c0c` | `0x1472c0c` | — | [method.md](../FUN_01472c0c_0x1472c0c/method.md) | No |
| `?` | `(ram, 0x4275fc, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14653b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4275fc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14653bb` | **CBRANCH** | `` | `(ram, 0x146542f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14653da` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x718d2b75, 4), (const, 0x41f744, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x14653da` | **INDIRECT** | `(ram, 0x4275fc, 4)` | `(ram, 0x4275fc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14653e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x14653e2` | **CBRANCH** | `` | `(ram, 0x146542f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14653fc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x41f754, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1465406` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (const, 0x41f760, 4), (const, 0x4...` | Indirect (virtual/computed) function call |
| 8 | `0x1465406` | **INDIRECT** | `(ram, 0x4275fc, 4)` | `(ram, 0x4275fc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1465406` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x146540d` | **CALL** | `(unique, 0x1000003b, 4)` | `(ram, 0x1472c0c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 11 | `0x146540d` | **INDIRECT** | `(ram, 0x4275fc, 4)` | `(ram, 0x4275fc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x146540d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1465426` | **BRANCH** | `` | `(ram, 0x146542f, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x146542f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x4275fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x146542f` | **MULTIEQUAL** | `(ram, 0x4275fc, 4)` | `(ram, 0x4275fc, 4), (ram, 0x4275fc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1465436` | **CBRANCH** | `` | `(ram, 0x1465458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1465450` | **CALLIND** | `` | `(ram, 0x4275fc, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x1465450` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 19 | `0x1465450` | **INDIRECT** | `(ram, 0x4275fc, 4)` | `(ram, 0x4275fc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1465450` | **COPY** | `(ram, 0x4275fc, 4)` | `(ram, 0x4275fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x146545e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x146545e` | **COPY** | `(ram, 0x4275fc, 4)` | `(ram, 0x4275fc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
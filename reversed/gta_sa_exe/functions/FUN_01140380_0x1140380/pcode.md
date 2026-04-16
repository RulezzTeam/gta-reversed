# P-code Listing: `FUN_01140380`

> **Function:** `FUN_01140380` | **Entry:** `0x1140380` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1140384` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1140388` | **CBRANCH** | `` | `(ram, 0x1140390, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x114038e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 3 | `0x114038e` | **CBRANCH** | `` | `(ram, 0x1140395, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1140395` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x114039c` | **BRANCH** | `` | `(ram, 0x11403a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x11403a1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 7 | `0x11403a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x11403ad` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 9 | `0x11403ad` | **CBRANCH** | `` | `(ram, 0x1140415, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x11403b5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x11403b5` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000067, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x11403b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x11403b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x11403b5` | **CAST** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 15 | `0x11403b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x11403b9` | **CBRANCH** | `` | `(ram, 0x1140413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x11403c1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 18 | `0x11403c1` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4), (unique, 0x6a00, 4)` | Integer addition |
| 19 | `0x11403c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x11403c1` | **CAST** | `(unique, 0x1000006f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 21 | `0x11403c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x11403c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 23 | `0x11403c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x11403c7` | **CBRANCH** | `` | `(ram, 0x11403dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x11403cf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 26 | `0x11403cf` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (unique, 0x6a00, 4)` | Integer addition |
| 27 | `0x11403cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x11403cf` | **CAST** | `(unique, 0x10000077, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 29 | `0x11403cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x11403d2` | **LOAD** | `(unique, 0x1000007f, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 31 | `0x11403d2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x11403d5` | **CALL** | `` | `(ram, 0x115b39d, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 33 | `0x11403e3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x11403e3` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4), (unique, 0x6a00, 4)` | Integer addition |
| 35 | `0x11403e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 36 | `0x11403e3` | **CAST** | `(unique, 0x10000083, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 37 | `0x11403e3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x11403e6` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 39 | `0x11403e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x11403e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x11403e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x11403ea` | **CBRANCH** | `` | `(ram, 0x1140401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x11403f2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x11403f2` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x1000008f, 4), (unique, 0x6a00, 4)` | Integer addition |
| 45 | `0x11403f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 46 | `0x11403f2` | **CAST** | `(unique, 0x1000008f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x11403f2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x11403f5` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 49 | `0x11403f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x11403f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x11403f9` | **CALL** | `` | `(ram, 0x115b39d, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 52 | `0x1140407` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x1140407` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (unique, 0x6a00, 4)` | Integer addition |
| 54 | `0x1140407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 55 | `0x1140407` | **CAST** | `(unique, 0x1000009b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x1140407` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x114040b` | **CALL** | `` | `(ram, 0x115b39d, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 58 | `0x1140419` | **CALL** | `` | `(ram, 0x115b39d, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 59 | `0x1140424` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_011d33c0`

> **Function:** `FUN_011d33c0` | **Entry:** `0x11d33c0` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d33c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x11d33ca` | **CBRANCH** | `` | `(ram, 0x11d33d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11d33cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x11d33d0` | **CBRANCH** | `` | `(ram, 0x11d33d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x11d33d2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11d33d4` | **BRANCH** | `` | `(ram, 0x11d3418, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x11d33da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x11d33e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 8 | `0x11d33f7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 9 | `0x11d33fd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000046, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 10 | `0x11d33fd` | **CBRANCH** | `` | `(ram, 0x11d3416, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 11 | `0x11d33fd` | **CAST** | `(unique, 0x10000046, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x11d3407` | **CALL** | `` | `(ram, 0x115b470, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 13 | `0x11d340f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x11d3414` | **BRANCH** | `` | `(ram, 0x11d3418, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x11d3416` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x11d3418` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x11d341b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_0108ada0`

> **Function:** `FUN_0108ada0` | **Entry:** `0x108ada0` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108adab` | **INT_REM** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x14, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 1 | `0x108adb1` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 2 | `0x108adb9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x108adbc` | **CBRANCH** | `` | `(ram, 0x108adc4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x108adc1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x108adc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x108adc7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 7 | `0x108add2` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 8 | `0x108add5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x108add7` | **CBRANCH** | `` | `(ram, 0x108ade9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x108adde` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Unsigned integer division |
| | | | | | |
| 11 | `0x108ade1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x108ade7` | **BRANCH** | `` | `(ram, 0x108adf4, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x108adee` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Unsigned integer division |
| | | | | | |
| 14 | `0x108adf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x108adf7` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x108adfe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x108ae03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x108ae05` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 19 | `0x108ae0e` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 20 | `0x108ae14` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x108ae16` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 22 | `0x108ae16` | **CBRANCH** | `` | `(ram, 0x108ae1f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x108ae18` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x108ae1d` | **BRANCH** | `` | `(ram, 0x108ae65, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x108ae2b` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0xc, 4), (stack, 0x4, 4), (s...` | Direct function call |
| | | | | | |
| 26 | `0x108ae3c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x108ae43` | **BRANCH** | `` | `(ram, 0x108ae4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x108ae48` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x108ae4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x108ae51` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 31 | `0x108ae54` | **CBRANCH** | `` | `(ram, 0x108ae63, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x108ae59` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4), (unique, 0x10000066, 4)` | Integer addition |
| 33 | `0x108ae59` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0x8, 4)` | Integer addition |
| 34 | `0x108ae59` | **CAST** | `(unique, 0x1000006a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 35 | `0x108ae59` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x108ae5c` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 37 | `0x108ae5f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 38 | `0x108ae63` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x108ae65` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x108ae68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_DIV** | Unsigned integer division |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |